# HANDOFF — SwOS 2.20 CSS326 research

Ten plik jest skróconym stanem pracy dla nowej sesji. Pełne szczegóły są w `RESEARCH.md`,
a narzędzia w `tools/` i `artifacts/`.

## Repo / stan

- Katalog: `/Users/mmichalczyk/swos`
- Firmware: `swos-css326-2.20.bin` (73 232 B, `0x11e10`)
- Repo git na branchu `main`; ostatnie commity:
  - `f4d81fc` — initial repo + tooling + artifacts
  - `bf01fa3` — `RESEARCH.md`
- Ważne pliki:
  - `RESEARCH.md` — pełne notatki (czytaj to pierwsze)
  - `tools/README.md` — komendy Ghidry/r2 i tabela helperów
  - `tools/ghidra_scripts/` — `DumpAll.java`, `DecompileAt.java`, `ForceFunc.java`
  - `artifacts/swos_decomp.c`, `artifacts/swos_decomp_extra.c`, `artifacts/swos_decomp_force.c`
  - `artifacts/swos_funcs.txt`, `artifacts/swos_strings.txt`
  - `artifacts/index.decompressed.html` — zdekompresowany statyczny UI/JS

Uwaga: projekt Ghidry w `/tmp/swos_proj` i pliki w `/tmp` są tymczasowe — mogą zniknąć.
Wszystko potrzebne do odtworzenia jest w repo (`tools/README.md`). Jeśli `/tmp/swos_proj`
istnieje, można używać dalej; jeśli nie, odtwórz komendą z `tools/README.md`.

## Mapowanie firmware

- Architektura: ARM Thumb-2 / Cortex-M, little-endian.
- Raw image ładowany pod **`base = 0x40020000`**:
  - `addr = 0x40020000 + file_offset`
- Nagłówek:
  - `0x00` magic `0x5705f17c`
  - `0x04` size `0x11e10`
  - `0x08` SP `0x4007ff00`
  - `0x0c` reset `0x4002b4bf`
  - `0x10` `"2.20"`
- Ghidra: `ARM:LE:32:Cortex`, `BinaryLoader`, base `0x40020000`.
- Ghidra autoanaliza pominęła m.in.:
  - HTTP parser/auth `0x40022d3c` (ma `tbh` @ `0x40022dfc`)
  - duży dispatcher sieciowy `0x40024c70` (TCP/HTTP/SNMP/MNDP itd.)
  - main/init `0x4002b4be`
- `tbh` @ `0x40022dfc` — targets:
  - state 0 → `0x40022eae`
  - state 1/5 → `0x40022e40`
  - state 2 → `0x40023044`
  - state 3 → `0x40022e0e`
  - state 4 → `0x400233c0`
  - state 6 → `0x400234f4`
- Inne `tbh`: `0x4002183e` (POST/body parser), `0x40025e4a` (SNMP value dispatch).

## Najważniejsze adresy / struktury

- Global state/HTTP conn array: `0x40058180`, stride `0x94`.
  - Parser używa bazy `0x40058180+idx*0x94`, a realne pola conn zaczynają się od `+0x0c`:
    - parser `+0x0c` = actual `+0x00`: `response[16]`
    - parser `+0x1c` = actual `+0x10`: `nc[4]`
    - parser `+0x20` = actual `+0x14`: `cnonce` (max `0x2c`)
    - parser `+0x50` = actual `+0x44`: leftover len; `+0x51` = leftover buf (max `0x46` copy → actual `+0x45..+0x8a`)
    - parser `+0x9c` = actual `+0x90`: flags (low3 = parser state; bit3 auth fail; bit4 authenticated; bit5 response flag)
    - parser `+0x9d` = actual `+0x91`: path code
- Static web table pointers: `0x40058180+0x5d8` / `+0x5dc`:
  - start `0x4002dd74` (`redirect.html`), end `0x40031dc1`
  - pliki statyczne bez auth: `redirect.html`, `ok.html`, `error.html`, `notfound.html`, `pwderror.html`, `index.html` (gzip)
- Hasło: plaintext admina w `0x4005a964`; blob `/!pwd.b` w `0x4005a974`.
- Global settings/state: `0x4005a370`.
- Network/TX context: `0x40059278`; kontekst pakietu `0x40059848` (`+0x0` raw buf, `+0xc` current write ptr).
- Bufory pakietów:
  - RX: `0x4005e900`, 8 × `0x600`, deskryptory `0x40066420`
  - TX: `0x40061900`, 8 × `0x600`, deskryptory `0x400664a0`
  - TX pool kończy się na `0x40064900` (dalej bufory/globalne dane; sprawdzić)
  - SNMP `raw = 0x40061908 + slot*0x600`, payload start `raw+0x2a`; do końca slotu `0x5ce` B.

## HTTP / auth — status

- Parser: `0x40022d3c`; response/auth enforcement: `0x400224ac`.
- Digest MD5: realm `CSS326-24G-2S+`, user `admin`, qop `auth`.
- Nonce = `*(u32*)(0x4005a370+0x5ec) ^ *(u32*)(0x40059278+idx*0x28+0x604)`.
- Auth flag `0x10` w conn flags; sprawdzane w response: `(flags & 0x18) == 0x10`.
- Static route (bit `0x40` clear) serwowane bez auth; deskryptory/akcje/upgrade/backup mają bit `0x40` i wymagają auth.
- **Nie znaleziono prostego auth bypassu.**
- Podejrzana rzecz do dalszej analizy: stale leftover length `actual+0x44` nie jest czyszczone w `LAB_4002306c` (return 0) — może powodować replay/desync żądań na tym samym TCP conn, ale brak potwierdzonego wpływu na auth.

## Główny kandydat: pre-auth SNMP buffer overflow

- Handler SNMP: UDP/161 w funkcji `0x40024c70`, gałąź `0x40025a4c` i `0x40025cc0..0x40026250`.
- SNMP config: `0x4005ae2e` (byte enable) + community string `0x4005ae2f`; domyślnie w main `0x4002bef2..0x4002befe` wpisywane `"public"`.
- **Do potwierdzenia:** czy `enable` (`0x4005a370+0xabe` / `snmp.b`) jest domyślnie 1 i czy `Allow From` filtruje UDP/161.
- Bug:
  - odpowiedź SNMP ląduje w TX bufferze; payload start = `raw+0x2a`, koniec slotu = `raw+0x5f8` (dostępne `0x5ce = 1486` B).
  - pętla varbindów sprawdza `used <= 0x578` (1400) **przed** zapisem varbinda, ale pojedynczy varbind może dopisać >86 B.
  - ścieżka `0x400261e6`: SNMPv2c GetRequest z nieznanym OID kopiuje surowy OID (`memcpy` @ `0x400261fa`, długość `uxtb(oid_len)`, max 255 B) → varbind do 261 B.
  - Inna droga: GetRequest na istniejący OID z długą wartością (`sysDescr` budowany w `0x40021cec`, stringi deskryptorów do 64 B) — odpowiedź rośnie szybciej niż request, można dojść do `used ~1400` i przepełnić slot.
  - Overflow trafia w następny bufor TX (slot 0..6) albo za `0x40064900` (slot 7; trzeba zmapować, co tam jest).
- Status: **kandydat, wymaga walidacji** (najlepiej emulator / dokładne przeliczenie i sprawdzenie domyślnego SNMP enable).
- Potencjał: pre-auth memory corruption → minimum DoS; RCE dopiero jeśli uda się uderzyć w istotne dane/wskaźniki lub sterować slotem.

## Co robić w następnej sesji (kolejność)

1. Przeczytać `RESEARCH.md`.
2. Sprawdzić domyślny stan SNMP:
   - `enable` w `snmp.b` / `0x4005a370+0xabe`,
   - czy UDP/161 jest w ogóle odbierane i czy community default = `public`,
   - czy `Allow From` / VLAN / porty blokują SNMP.
3. Zweryfikować SNMP overflow:
   - znaleźć OID i długość wartości `sysDescr`/innych liści MIB (`0x4002c2f8`, `0x4002c5b2`, tabela MIB `0x4002c9e0`),
   - zbudować konkretny pakiet SNMPv2c GetRequest z wieloma varbindami,
   - sprawdzić `FUN_40020df2` (`0x40020df2`) / `global 0x40059278+0x5e8`: jak wybierany/rotowany jest slot TX i czy da się trafić slot 7.
4. Zmapować co jest pod `0x40064900` i dalej (`0x40065900+`, deskryptory `0x40066420`/`0x400664a0`) — ocena, czy overflow może dać RCE czy tylko DoS.
5. Audyt `0x4002820c` (MIB lookup) i pętli `0x40025dd6..0x40025e64` pod OOB/indeksy.
6. Audyt POST body parsera `0x40021810` (`tbh` @ `0x4002183e`) i limitów długości pól (post-auth RCE).
7. Audyt MNDP (`0x40025b88..0x40025ca8`) i innych gałęzi w `0x40024c70`.
8. Ewentualnie sprawdzić desync/stale leftover w HTTP (`actual+0x44`).

## Szybkie komendy

```bash
cd /Users/mmichalczyk/swos
r2 -q -a arm -b 16 -m 0x40020000 swos-css326-2.20.bin
```

Ghidra (jeśli trzeba odtworzyć projekt):

```bash
mkdir -p /tmp/swos_proj
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -import swos-css326-2.20.bin \
  -processor 'ARM:LE:32:Cortex' \
  -loader BinaryLoader -loader-baseAddr 0x40020000 -overwrite
```

Decompile parsera HTTP:

```bash
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -process swos-css326-2.20.bin -noanalysis \
  -scriptPath tools/ghidra_scripts \
  -postScript DecompileAt.java 0x40022d3c
```

Tak — sesję można wyczyścić; ten plik + `RESEARCH.md` + repo zawierają kompletny stan.
