
/* ==== FUNC 40020028 FUN_40020028 ==== */

void FUN_40020028(int param_1)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_1 == 10) {
    FUN_40020028(0xd);
  }
  puVar1 = DAT_40020064;
  uVar2 = *DAT_40020064;
  *(char *)(DAT_40020068 + uVar2) = (char)param_1;
  uVar2 = uVar2 + 1 & 0xfff;
  *puVar1 = uVar2;
  if (puVar1[1] == uVar2) {
    puVar1[1] = uVar2 + 1 & 0xfff;
  }
  if (puVar1[2] == uVar2) {
    puVar1[2] = uVar2 + 1 & 0xfff;
  }
  return;
}



/* ==== FUNC 4002006c FUN_4002006c ==== */

void FUN_4002006c(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    FUN_40020028();
  }
  return;
}



/* ==== FUNC 4002007e FUN_4002007e ==== */

void FUN_4002007e(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0xa0) {
    iVar1 = (param_1 >> 4) + 0x30;
  }
  else {
    iVar1 = (param_1 >> 4) + 0x37;
  }
  FUN_40020028(iVar1);
  param_1 = param_1 & 0xf;
  if (param_1 < 10) {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0x37;
  }
  FUN_40020028(iVar1);
  return;
}



/* ==== FUNC 400200a2 FUN_400200a2 ==== */

void FUN_400200a2(uint param_1)

{
  FUN_4002007e(param_1 >> 8);
  FUN_4002007e(param_1 & 0xff);
  return;
}



/* ==== FUNC 400200b4 FUN_400200b4 ==== */

void FUN_400200b4(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_400200e8[1];
  if (*DAT_400200e8 == iVar2) {
    uVar3 = 1;
  }
  else {
    puVar1 = (uint *)(DAT_400200e8 + 1);
    if ((int)(DAT_400200ec[5] << 0x1a) < 0) {
      *DAT_400200ec = (uint)*(byte *)(DAT_400200f0 + iVar2);
      *puVar1 = iVar2 + 1U & 0xfff;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  *param_1 = uVar3;
  return;
}



/* ==== FUNC 400200f4 FUN_400200f4 ==== */

undefined4 FUN_400200f4(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)(param_2 + -1);
  pbVar2 = param_1 + param_3;
  while( true ) {
    if (param_1 == pbVar2) {
      return 0;
    }
    pbVar1 = pbVar1 + 1;
    if (*param_1 != *pbVar1) break;
    param_1 = param_1 + 1;
  }
  if (*param_1 < *pbVar1) {
    return 0xffffffff;
  }
  return 1;
}



/* ==== FUNC 4002013a FUN_4002013a ==== */

undefined1 FUN_4002013a(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  puVar2 = (undefined1 *)*param_1;
  pbVar3 = puVar2 + 2;
  if (pbVar3 <= param_2) {
    uVar4 = (uint)(byte)puVar2[1];
    pbVar5 = pbVar3;
    if (0x7f < uVar4) {
      pbVar6 = (byte *)(uVar4 & 0x7f);
      pbVar5 = pbVar3 + (int)pbVar6;
      if (param_2 < pbVar5) {
        return 0xff;
      }
      uVar4 = 0;
      for (; pbVar3 + (-2 - (int)puVar2) < pbVar6; pbVar3 = pbVar3 + 1) {
        uVar4 = (uint)*pbVar3 | uVar4 << 8;
      }
    }
    if (pbVar5 + uVar4 <= param_2) {
      uVar1 = *puVar2;
      *param_3 = pbVar5;
      *param_4 = uVar4;
      *param_1 = pbVar5 + uVar4;
      return uVar1;
    }
  }
  return 0xff;
}



/* ==== FUNC 400201ac FUN_400201ac ==== */

undefined4 FUN_400201ac(int param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int local_10;
  byte *pbStack_c;
  
  local_10 = param_1;
  pbStack_c = param_2;
  iVar1 = FUN_4002013a(param_1,param_2,&pbStack_c,&local_10);
  if (iVar1 == 2) {
    pbVar3 = pbStack_c + local_10;
    uVar4 = 0;
    for (; pbStack_c != pbVar3; pbStack_c = pbStack_c + 1) {
      uVar4 = (uint)*pbStack_c | uVar4 << 8;
    }
    uVar2 = 1;
    *param_3 = uVar4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUNC 400202ae FUN_400202ae ==== */

int FUN_400202ae(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_400202d8 + 0x5d8);
  while( true ) {
    if (*(uint *)(DAT_400202d8 + 0x5dc) <= uVar1) {
      return 0;
    }
    param_1 = param_1 + -1;
    if (param_1 == 0) break;
    uVar1 = uVar1 + *(ushort *)(uVar1 + 0xe) + 0x10;
  }
  *param_2 = (uint)*(ushort *)(uVar1 + 0xe);
  return uVar1 + 0x10;
}



/* ==== FUNC 40020398 FUN_40020398 ==== */

int FUN_40020398(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(DAT_400203c4 + 0x5e4);
  pcVar1 = pcVar2;
  while( true ) {
    if (pcVar2 + *(int *)(DAT_400203c4 + 0x5e8) == pcVar1) {
      return 0;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == -1) {
      return 0;
    }
    pcVar1 = pcVar1 + 1;
  }
  *(int *)(DAT_400203c4 + 0x5ec) = (int)pcVar1 - (int)pcVar2;
  return (int)pcVar1 - (int)pcVar2;
}



/* ==== FUNC 400203c8 FUN_400203c8 ==== */

uint FUN_400203c8(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (param_1 - 0x41U < 6) {
      return param_1 - 0x37;
    }
    if (param_1 - 0x61U < 6) {
      return param_1 - 0x57;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUNC 400203f4 FUN_400203f4 ==== */

undefined4 FUN_400203f4(undefined4 *param_1,undefined1 *param_2,byte *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined1 *)*param_1;
  if (puVar2 != param_2) {
    uVar3 = FUN_400203c8(*puVar2);
    if ((((int)uVar3 != -1) &&
        (*param_1 = puVar2 + 1, puVar2 + 1 != (undefined1 *)((ulonglong)uVar3 >> 0x20))) &&
       (iVar1 = FUN_400203c8(puVar2[1]), iVar1 != -1)) {
      *param_1 = puVar2 + 2;
      *param_3 = (byte)iVar1 | (byte)((int)uVar3 << 4);
      return 1;
    }
  }
  return 0;
}



/* ==== FUNC 400204c4 FUN_400204c4 ==== */

void FUN_400204c4(undefined4 param_1,uint param_2)

{
  thunk_FUN_40022488();
  thunk_FUN_40022488(param_2 >> 0x10);
  thunk_FUN_40022488(param_2 >> 8);
  thunk_FUN_40022488(param_2);
  return;
}



/* ==== FUNC 400204e2 FUN_400204e2 ==== */

bool FUN_400204e2(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = DAT_4002051c;
  iVar3 = DAT_40020518;
  iVar2 = DAT_40020514;
  piVar1 = DAT_40020510;
  iVar5 = *DAT_40020510;
  while( true ) {
    if ((*(uint *)(iVar2 + 8) & 8) != 0) {
      return *(int *)(iVar2 + 0xc) == param_1;
    }
    if (*piVar1 == iVar5 + 2) break;
    *(undefined4 *)(iVar3 + 0x864) = uVar4;
  }
  return false;
}



/* ==== FUNC 40020520 FUN_40020520 ==== */

void FUN_40020520(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_4002057c;
  param_2 = param_2 & 0x3fffffff;
  bVar1 = false;
  *(uint *)(DAT_4002057c + 0x5f0) = param_2;
  *(undefined4 *)(iVar2 + 0x5f4) = 1;
  iVar3 = 1;
  for (; 0xf < param_2; param_2 = param_2 >> 1) {
    bVar1 = true;
    iVar3 = iVar3 + 1;
  }
  if (bVar1) {
    *(uint *)(iVar2 + 0x5f0) = param_2;
    *(int *)(iVar2 + 0x5f4) = iVar3;
  }
  iVar3 = DAT_40020580;
  *(uint *)(DAT_40020580 + 0x604) =
       (*(uint *)(iVar2 + 0x5f4) & 1) << 4 | param_2 | (*(uint *)(iVar2 + 0x5f4) & 6) << 5 | 0x1a00;
  DataSynchronizationBarrier(0xf);
  *(uint *)(iVar3 + 0x600) = param_1 << 2 | 1;
  return;
}



/* ==== FUNC 40020584 FUN_40020584 ==== */

void FUN_40020584(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_40020520(0,DAT_400205a0,param_3,param_4,param_4);
  thunk_FUN_40022488(6);
  *(undefined4 *)(DAT_400205a4 + 0x600) = 0;
  return;
}



/* ==== FUNC 400205a8 FUN_400205a8 ==== */

void FUN_400205a8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_400205e4;
  iVar2 = param_1 * 0xf + DAT_400205e4;
  *(byte *)(iVar2 + 0x606) = *(byte *)(iVar2 + 0x606) & 0xf7;
  iVar2 = iVar3 + param_1;
  bVar1 = *(byte *)(iVar2 + 0x77e);
  iVar3 = iVar3 + param_1 * 2;
  *(byte *)(iVar2 + 0x77e) = bVar1 | 0x80;
  *(undefined2 *)(iVar3 + 0x798) = 100;
  if ((bVar1 & 1) == 0) {
    *(ushort *)(iVar3 + 0x7cc) = bVar1 & 1;
  }
  return;
}



/* ==== FUNC 400205e8 FUN_400205e8 ==== */

undefined4 FUN_400205e8(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_40020620;
  while( true ) {
    if (*(int *)(DAT_4002061c + 0x800) == iVar3) {
      return 1;
    }
    puVar1 = (ushort *)(iVar2 + 0x14);
    iVar2 = iVar2 + 0x1c;
    if (*puVar1 == param_1) break;
    iVar3 = iVar3 + 1;
  }
  if (*(char *)(iVar3 * 0x1c + DAT_40020620 + 0x19) == '\0') {
    return 0;
  }
  return 1;
}



/* ==== FUNC 40020624 FUN_40020624 ==== */

int * FUN_40020624(uint param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar2 = DAT_4002069c;
  piVar5 = (int *)0x0;
  iVar6 = 0x80;
  piVar3 = DAT_4002069c;
  do {
    if ((*piVar3 == param_2) && (*(ushort *)(piVar3 + 1) == param_1)) {
      return piVar3;
    }
    if (((piVar5 == (int *)0x0) && (*piVar3 == 0)) && (piVar3[2] == 0)) {
      piVar5 = piVar3;
    }
    iVar6 = iVar6 + -1;
    piVar3 = piVar3 + 5;
  } while (iVar6 != 0);
  if (piVar5 == (int *)0x0) {
    iVar6 = 0x80;
    iVar4 = *(int *)(DAT_400206a0 + 0x10c);
    bVar1 = false;
    do {
      if (*(int *)(iVar4 * 0x14 + DAT_400206a4 + 0x80c) == 0) {
        if (bVar1) {
          *(int *)(DAT_400206a0 + 0x10c) = iVar4;
        }
        piVar5 = piVar2 + iVar4 * 5;
        goto LAB_40020692;
      }
      iVar4 = iVar4 + 1;
      bVar1 = true;
      if (iVar4 == 0x80) {
        iVar4 = 0;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(int *)(DAT_400206a0 + 0x10c) = iVar4;
    piVar5 = (int *)0x0;
  }
  else {
LAB_40020692:
    *piVar5 = param_2;
    *(short *)(piVar5 + 1) = (short)param_1;
  }
  return piVar5;
}



/* ==== FUNC 400206f0 FUN_400206f0 ==== */

undefined4
FUN_400206f0(int *param_1,undefined4 param_2,byte *param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_4 + 4);
  uVar4 = **(uint **)(param_4 + 0x10);
  if (((*param_3 == 0) && (param_3[1] == 0)) && (param_3[2] == 0)) {
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar2 + 1);
    *puVar2 = 0x5b;
  }
  iVar3 = (uint)*param_3 * (uint)*(ushort *)(param_4 + 0xc) + iVar3;
  while( true ) {
    if (uVar4 <= *param_3) {
      if (*param_3 == uVar4) {
        if (uVar4 != 0) {
          *param_1 = *param_1 + -1;
        }
        puVar2 = (undefined1 *)*param_1;
        *param_1 = (int)(puVar2 + 1);
        *puVar2 = 0x5d;
        *param_3 = *param_3 + 1;
      }
      return 1;
    }
    iVar1 = FUN_4002ab9c(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x14),iVar3,param_5);
    if (iVar1 == 2) break;
    param_3[1] = 0;
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar2 + 1);
    *puVar2 = 0x2c;
    *param_3 = *param_3 + 1;
    iVar3 = iVar3 + (uint)*(ushort *)(param_4 + 0xc);
  }
  return 2;
}



/* ==== FUNC 4002078a FUN_4002078a ==== */

bool FUN_4002078a(uint param_1,uint *param_2)

{
  bool bVar1;
  
  bVar1 = (1 << (param_1 & 0xff) & *param_2) == 0;
  if (bVar1) {
    FUN_40028e88(param_2,param_1);
  }
  return bVar1;
}



/* ==== FUNC 400207aa FUN_400207aa ==== */

void FUN_400207aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  
  iVar1 = FUN_4002078a(param_1,DAT_400207c8);
  if (iVar1 == 0) {
    return;
  }
  FUN_40028e88(param_2,param_1,extraout_r2,param_4);
  return;
}



/* ==== FUNC 400207cc FUN_400207cc ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_400207cc(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint local_24 [4];
  
  if (*(char *)(DAT_40020878 + 0x98) == '\0') {
    iVar1 = 0x80;
    uVar3 = 0;
    puVar2 = DAT_4002087c;
    do {
      if (param_3 == *puVar2) {
        uVar3 = uVar3 | puVar2[2];
      }
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 5;
    } while (iVar1 != 0);
LAB_400207f8:
    param_4 = param_4 | uVar3;
  }
  else {
    if (param_2 != 0) goto LAB_400207fc;
    iVar1 = FUN_40020624(1,param_3);
    if (iVar1 != 0) {
      uVar3 = *(uint *)(iVar1 + 8);
      goto LAB_400207f8;
    }
  }
  param_2 = 1;
LAB_400207fc:
  local_24[1] = 0;
  local_24[2] = 0x1a;
  FUN_4002ad6c(local_24,local_24 + 1);
  _DAT_b1000048 = param_2 | param_1 << 0x11 | (uint)(local_24[0] == param_4) * 0x1000;
  *(uint *)((param_1 + 0xb190000) * 0x10) = param_4 << 1;
  _DAT_b1000040 = ((param_3 >> 0x10 & 0xff) << 8 | param_3 >> 0x18) << 0x10;
  _DAT_b1000044 = (param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10) >> 0x10;
  _DAT_b0000000 = 0xb00;
  _DAT_b100004c = 0x80000;
  FUN_400280bc();
  return;
}



/* ==== FUNC 40020880 FUN_40020880 ==== */

void FUN_40020880(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  puVar2 = DAT_400208d4;
  do {
    if (*(ushort *)(puVar2 + 1) == param_1) {
      uVar4 = puVar2[3];
      uVar1 = (puVar2[2] ^ uVar4) & param_2;
      puVar2[2] = puVar2[2] ^ uVar1;
      puVar2[3] = (puVar2[4] ^ uVar4) & param_2 ^ uVar4;
      puVar2[4] = puVar2[4] & ~param_2;
      if (uVar1 != 0) {
        FUN_400207cc(iVar3,param_1,*puVar2);
      }
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 5;
  } while (iVar3 != 0x80);
  return;
}



/* ==== FUNC 400208d8 FUN_400208d8 ==== */

void FUN_400208d8(uint param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint local_34;
  uint local_30 [3];
  
  iVar2 = DAT_40020964;
  iVar7 = 0;
  puVar6 = DAT_40020960;
  do {
    if (((*(char *)(iVar2 + 0xe8) == '\0') || (puVar6[2] != 0)) &&
       ((param_2 != 0 || (*(ushort *)(puVar6 + 1) == param_1)))) {
      if (param_3 == 0) {
        uVar4 = *puVar6;
        uVar1 = *(undefined2 *)(puVar6 + 1);
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[2] = 0;
        local_30[1] = 0x1a;
        local_30[0] = param_3;
        FUN_4002ad6c(&local_34,local_30);
        uVar5 = local_34;
      }
      else {
        uVar3 = puVar6[2];
        puVar6[3] = puVar6[3] & ~param_3;
        uVar5 = uVar3 & ~param_3;
        puVar6[2] = uVar5;
        puVar6[4] = puVar6[4] & ~param_3;
        if (uVar3 == uVar5) goto LAB_4002092e;
        uVar4 = *puVar6;
        uVar1 = *(undefined2 *)(puVar6 + 1);
      }
      FUN_400207cc(iVar7,uVar1,uVar4,uVar5);
    }
LAB_4002092e:
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 5;
    if (iVar7 == 0x80) {
      return;
    }
  } while( true );
}



/* ==== FUNC 400209b0 FUN_400209b0 ==== */

void FUN_400209b0(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_2 + param_3 + -1);
  *(undefined1 *)(param_2 + param_3 + -1) = 0;
  do {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = (char)param_1 + '0' + (char)(param_1 / 10) * -10;
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
  return;
}



/* ==== FUNC 400209e0 FUN_400209e0 ==== */

void FUN_400209e0(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  uint auStack_c [3];
  
  uVar3 = DAT_40020b28;
  uVar2 = DAT_40020b24;
  auStack_c[2] = param_4;
  auStack_c[1] = param_3;
  auStack_c[0] = param_2;
  puVar6 = auStack_c;
LAB_400209f6:
  do {
    cVar4 = *param_1;
    if (cVar4 == '\0') {
      return;
    }
    param_1 = param_1 + 1;
    if (cVar4 == '%') {
      cVar4 = '\0';
LAB_40020a0c:
      cVar1 = *param_1;
      switch(cVar1) {
      case 'c':
        goto switchD_40020a1a_caseD_63;
      case 'd':
      case 'u':
        uVar5 = FUN_400209b0(*puVar6,auStack_3c,0xb);
        break;
      default:
        FUN_40020028(0x25);
        if (cVar4 == '\0') goto LAB_400209f6;
        if (cVar4 != 'H') goto LAB_40020b0a;
        FUN_4002006c(uVar2);
        goto LAB_400209f6;
      case 'h':
        if (cVar4 == 'h') {
          cVar1 = 'H';
        }
      case 'l':
        goto switchD_40020a1a_caseD_6c;
      case 'p':
        goto switchD_40020a1a_caseD_70;
      case 's':
        uVar5 = *puVar6;
        break;
      case 'x':
        uVar5 = *puVar6;
        if (cVar4 == 'H') {
          FUN_4002007e(uVar5 & 0xff);
        }
        else {
          if (cVar4 != 'h') {
            FUN_400200a2(uVar5 >> 0x10);
          }
          FUN_400200a2(uVar5 & 0xffff);
        }
        goto LAB_40020a3e;
      }
      FUN_4002006c(uVar5);
      goto LAB_40020a3e;
    }
LAB_40020b0a:
    FUN_40020028(cVar4);
  } while( true );
switchD_40020a1a_caseD_70:
  if (param_1[1] == 'H') {
    uVar5 = *puVar6;
    puVar8 = (undefined1 *)(uVar5 - 1);
    while( true ) {
      puVar8 = puVar8 + 1;
      FUN_4002007e(*puVar8);
      if ((undefined1 *)(uVar5 + 5) == puVar8) break;
      FUN_40020028(0x3a);
    }
  }
  else {
    if (param_1[1] != 'a') {
      param_1 = param_1 + 1;
      FUN_4002006c(uVar3);
      uVar5 = *puVar6;
      FUN_400200a2(uVar5 >> 0x10);
      FUN_400200a2(uVar5 & 0xffff);
      goto LAB_40020a94;
    }
    iVar7 = 0;
    local_40 = *(undefined4 *)*puVar6;
    puVar9 = &local_40;
    while( true ) {
      iVar7 = iVar7 + 1;
      FUN_400209b0(*(undefined1 *)puVar9,auStack_3c,0xb);
      FUN_4002006c();
      if (iVar7 == 4) break;
      FUN_40020028(0x2e);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
  }
  param_1 = param_1 + 2;
LAB_40020a94:
  puVar6 = puVar6 + 1;
  goto LAB_400209f6;
switchD_40020a1a_caseD_6c:
  cVar4 = cVar1;
  param_1 = param_1 + 1;
  goto LAB_40020a0c;
switchD_40020a1a_caseD_63:
  FUN_40020028(*puVar6 & 0xff);
LAB_40020a3e:
  param_1 = param_1 + 1;
  puVar6 = puVar6 + 1;
  goto LAB_400209f6;
}



/* ==== FUNC 40020b2c FUN_40020b2c ==== */

uint FUN_40020b2c(uint param_1)

{
  return (param_1 & 0xffff) >> 8 | (param_1 & 0xff) << 8;
}



/* ==== FUNC 40020b38 FUN_40020b38 ==== */

void FUN_40020b38(uint param_1,undefined4 param_2)

{
  char extraout_var;
  int iVar1;
  int extraout_r2;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_40020ba0;
  iVar3 = DAT_40020ba0 + param_1;
  if (*(char *)(iVar3 + 0x114) == '\0') {
    *(undefined4 *)(DAT_40020ba0 + 0x130) = *DAT_40020ba4;
    iVar2 = param_1 * 0x1e + iVar1;
    if ((1 << (param_1 & 0xff) & *(uint *)(iVar1 + 0x208)) != 0) {
      FUN_40020b2c(*(undefined2 *)(iVar2 + 0x252),param_1);
      *(char *)(iVar3 + 0x114) = extraout_var + '\x01';
      FUN_40028e88(param_2);
      return;
    }
    uVar4 = FUN_40020b2c(*(undefined2 *)(iVar2 + 0x250),iVar2 + 0x248);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    iVar1 = FUN_40020b2c(*(undefined2 *)(iVar1 + 0xc),iVar1,(int)uVar4);
    *(char *)(iVar3 + 0x114) = (char)((uint)(extraout_r2 + iVar1) >> 8);
  }
  return;
}



/* ==== FUNC 40020ba8 FUN_40020ba8 ==== */

uint FUN_40020ba8(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < (param_2 & 0xfffffffe); uVar2 = uVar2 + 2) {
    param_3 = param_3 + *(ushort *)(param_1 + uVar2);
  }
  if ((int)(param_2 << 0x1f) < 0) {
    iVar1 = FUN_40020b2c((uint)*(byte *)(param_1 + param_2 + -1) << 8);
    param_3 = extraout_r2 + iVar1;
  }
  for (; 0xffff < param_3; param_3 = (param_3 & 0xffff) + (param_3 >> 0x10)) {
  }
  return param_3 ^ 0xffff;
}



/* ==== FUNC 40020be6 FUN_40020be6 ==== */

void FUN_40020be6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar3 = *(int *)(param_1 + 4);
  local_14 = *(undefined4 *)(iVar3 + 0xc);
  local_10 = *(undefined4 *)(iVar3 + 0x10);
  local_c = (uint)CONCAT21((short)((uint)param_4 >> 0x10),*(undefined1 *)(iVar3 + 9)) << 8;
  uVar1 = FUN_40020b2c(param_2);
  local_c = CONCAT22(uVar1,(undefined2)local_c);
  uVar2 = FUN_40020ba8(*(undefined4 *)(param_1 + 8));
  FUN_40020ba8(&local_14,0xc,uVar2 ^ 0xffff);
  return;
}



/* ==== FUNC 40020c24 FUN_40020c24 ==== */

int FUN_40020c24(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    return 0x1a;
  }
  bVar2 = (byte)iVar5;
  bVar3 = (byte)((uint)iVar5 >> 8);
  bVar4 = (byte)((uint)iVar5 >> 0x10);
  bVar1 = (byte)((uint)iVar5 >> 0x18);
  return LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                 bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                              | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                 (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                                 bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1
                              | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
}



/* ==== FUNC 40020c36 FUN_40020c36 ==== */

undefined1 * FUN_40020c36(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = param_2 + param_3;
  puVar1 = param_1;
  for (; param_2 != puVar2; param_2 = param_2 + 1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  return param_1 + param_3;
}



/* ==== FUNC 40020c4e FUN_40020c4e ==== */

void FUN_40020c4e(uint param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r2;
  byte *pbVar1;
  uint uVar2;
  
  FUN_40020c36(param_2,DAT_40020c74,6,param_4,param_4);
  pbVar1 = param_2 + extraout_r2;
  do {
    pbVar1 = pbVar1 + -1;
    uVar2 = *pbVar1 + param_1;
    param_1 = uVar2 >> 8;
    *pbVar1 = (byte)uVar2;
    if (param_1 == 0) {
      return;
    }
  } while (param_2 != pbVar1);
  return;
}



/* ==== FUNC 40020c78 FUN_40020c78 ==== */

void FUN_40020c78(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 extraout_r2;
  
  uVar1 = FUN_40020b2c(param_2,param_3,param_4);
  *param_1 = uVar1;
  uVar1 = FUN_40020b2c(extraout_r2);
  param_1[1] = uVar1;
  FUN_40020c36(param_1 + 2);
  return;
}



/* ==== FUNC 40020d98 FUN_40020d98 ==== */

void FUN_40020d98(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  
  *param_2 = 0x80;
  param_2[1] = 0;
  FUN_40020c36(param_2 + 2,DAT_40020dd8,6,0,param_4);
  uVar2 = FUN_40020b2c(*(undefined4 *)(DAT_40020ddc + param_1 * 4 + 0x564));
  *(undefined2 *)(param_2 + 8) = uVar2;
  iVar1 = DAT_40020de0;
  uVar3 = param_1 + 1;
  *(uint *)(param_2 + 10) =
       uVar3 * 0x1000000 | ((uVar3 & 0xff00) >> 8) << 0x10 | ((uVar3 & 0xff0000) >> 0x10) << 8 |
       (uVar3 | 0x80000000) >> 0x18;
  param_2[0xe] = *(undefined1 *)(param_1 + iVar1 + 0x77e);
  return;
}



/* ==== FUNC 40020de4 FUN_40020de4 ==== */

void FUN_40020de4(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_3;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = param_2;
  }
  return;
}



/* ==== FUNC 40020df2 FUN_40020df2 ==== */

undefined4 FUN_40020df2(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  
  iVar1 = DAT_40020ea4;
  if (param_1 != (int *)0x0) {
    param_3 = param_1[4];
  }
  iVar2 = *(int *)(DAT_40020ea4 + 0x5e8);
  if ((*(uint *)(DAT_40020ea4 + 0x5cc) & 1) == 0) {
    *(undefined4 *)(DAT_40020ea4 + 0x5e0) = 0;
    *(undefined4 *)(iVar1 + 0x5cc) = 1;
  }
  do {
  } while (*(int *)(*(int *)(iVar1 + 0x5ec) + iVar2 * 0x10) < 0);
  iVar2 = iVar2 * 0x600 + DAT_40020ea8;
  *(undefined4 *)(iVar1 + 0x5d4) = 0;
  *(int *)(iVar1 + 0x5d0) = iVar2;
  *(undefined4 *)(iVar1 + 0x5d8) = 0;
  *(int *)(iVar1 + 0x5dc) = iVar2 + 0xe;
  *(undefined1 *)(iVar1 + 0x5e7) = 0;
  *(undefined2 *)(iVar2 + 0xc) = param_2;
  if (param_1 == (int *)0x0) {
    FUN_40020c36(iVar2 + 6,DAT_40020eac,6,0,param_4);
    FUN_40020de4(*(undefined4 *)(iVar1 + 0x5d0),0xff);
    *(short *)(iVar1 + 0x5e4) = (short)param_4;
    *(int *)(iVar1 + 0x5e0) = param_3;
    *(bool *)(iVar1 + 0x5e6) = param_4 != 0;
  }
  else {
    FUN_40020c36(iVar2,*param_1 + 6,6,0,param_4);
    FUN_40020c36(*(int *)(iVar1 + 0x5d0) + extraout_r2,DAT_40020eac);
    *(short *)(iVar1 + 0x5e4) = (short)param_1[5];
    *(undefined1 *)(iVar1 + 0x5e6) = *(undefined1 *)((int)param_1 + 0x16);
    *(int *)(iVar1 + 0x5e0) = param_1[4];
  }
  return DAT_40020eb0;
}



/* ==== FUNC 40020eb4 FUN_40020eb4 ==== */

void FUN_40020eb4(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined1 *puVar5;
  
  iVar2 = FUN_40020df2(param_1,8);
  iVar1 = DAT_40020f10;
  puVar5 = *(undefined1 **)(iVar2 + 0xc);
  *(undefined1 **)(iVar2 + 4) = puVar5;
  *(undefined1 **)(iVar2 + 0xc) = puVar5 + 0x14;
  *puVar5 = 0x45;
  sVar4 = *(short *)(iVar1 + 0x5f0);
  puVar5[1] = 0;
  puVar5[6] = 0;
  sVar4 = sVar4 + 1;
  puVar5[7] = 0;
  puVar5[9] = param_2;
  puVar5[10] = 0;
  *(short *)(iVar1 + 0x5f0) = sVar4;
  *(short *)(puVar5 + 4) = sVar4;
  puVar5[8] = 0xff;
  puVar5[0xb] = 0;
  iVar1 = DAT_40020f14;
  if (param_1 == 0) {
    puVar5[0x10] = 0xff;
    puVar5[0x11] = 0xff;
    uVar3 = *(undefined4 *)(iVar1 + 4);
    puVar5[0x12] = 0xff;
    puVar5[0x13] = 0xff;
    *(undefined4 *)(puVar5 + 0xc) = uVar3;
  }
  else {
    *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  }
  return;
}



/* ==== FUNC 40020f18 FUN_40020f18 ==== */

void FUN_40020f18(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = FUN_40020eb4(param_1,0x11,param_2,param_3);
  puVar2 = *(undefined2 **)(iVar1 + 0xc);
  *(undefined2 **)(iVar1 + 8) = puVar2;
  *(undefined2 **)(iVar1 + 0xc) = puVar2 + 4;
  if (param_1 != 0) {
    *puVar2 = *(undefined2 *)(*(int *)(param_1 + 8) + 2);
    *(undefined2 *)(*(int *)(iVar1 + 8) + 2) = **(undefined2 **)(param_1 + 8);
  }
  iVar1 = *(int *)(iVar1 + 8);
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)(iVar1 + 7) = 0;
  return;
}



/* ==== FUNC 40020f4a FUN_40020f4a ==== */

void FUN_40020f4a(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x28 + DAT_40020fd8;
  uVar1 = (uint)*(byte *)(param_1 * 0x28 + DAT_40020fd8 + 0x5f7);
  if (uVar1 < 0x1a) {
    iVar2 = 1 << uVar1;
  }
  else {
    iVar2 = 0;
  }
  iVar2 = FUN_40020eb4(param_2,6,iVar2,(*(uint *)(iVar5 + 0x5f4) & 0x3fffff) >> 10);
  *(char *)(iVar2 + 0x16) = (char)((*(byte *)(iVar5 + 0x5f5) & 3) >> 1);
  iVar3 = *(int *)(iVar2 + 0xc);
  *(int *)(iVar2 + 8) = iVar3;
  *(int *)(iVar2 + 0xc) = iVar3 + 0x14;
  if (param_1 != -1) {
    *(uint *)(iVar3 + 4) =
         param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
         param_3 >> 0x18;
    uVar1 = *(uint *)(iVar5 + 0x600);
    *(uint *)(iVar3 + 8) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  }
  *(undefined1 *)(iVar3 + 0xd) = 0x10;
  *(undefined1 *)(iVar3 + 0xe) = 0xb;
  *(undefined1 *)(iVar3 + 0xc) = 0x50;
  *(undefined1 *)(iVar3 + 0xf) = 0x58;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(undefined1 *)(iVar3 + 0x11) = 0;
  *(undefined1 *)(iVar3 + 0x12) = 0;
  *(undefined1 *)(iVar3 + 0x13) = 0;
  puVar4 = *(undefined2 **)(iVar2 + 8);
  if (param_2 == 0) {
    *(undefined1 *)puVar4 = 0;
    *(undefined1 *)((int)puVar4 + 1) = 0x50;
  }
  else {
    *puVar4 = *(undefined2 *)(*(int *)(param_2 + 8) + 2);
    *(undefined2 *)(*(int *)(iVar2 + 8) + 2) = **(undefined2 **)(param_2 + 8);
  }
  return;
}



/* ==== FUNC 4002119c FUN_4002119c ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4002119c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_34 [4];
  
  iVar5 = DAT_40021300;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar10 = param_2 + 0xe;
    iVar8 = *(int *)(DAT_40021300 + 0x5e8) * 0x600 + DAT_40021304;
    if (uVar10 < 0x3c) {
      iVar6 = 0x3c - uVar10;
      uVar10 = 0x3c;
      FUN_40020de4(param_2 + 0x16 + iVar8,0,iVar6);
    }
    uVar9 = (uint)*(ushort *)(param_1 + 0x14);
    uVar12 = 0xfff;
    iVar6 = *(int *)(param_1 + 0x10);
    if (uVar9 == 0) {
      uVar9 = 0xfff;
    }
    FUN_40020c36(iVar8,iVar8 + 8,0xc);
    bVar2 = (byte)iVar6;
    bVar3 = (byte)((uint)iVar6 >> 8);
    bVar4 = (byte)((uint)iVar6 >> 0x10);
    bVar1 = (byte)((uint)iVar6 >> 0x18);
    uVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    *(uint *)(iVar8 + 0xc) = uVar9 << 0x18 | ((uVar9 | 0xc0001000) >> 8) << 0x10 | 0xf8c1;
    *(undefined4 *)(iVar8 + 0x10) = 0x20;
    if (iVar6 == 1 << uVar11) {
      if (*(char *)(param_1 + 0x17) == '\0') {
        uVar9 = (uVar11 << 5 & 0xff | 1) << 0x18 | (uVar11 >> 3) << 0x10 | 0x20;
      }
      else {
        *(uint *)(iVar8 + 0xc) =
             uVar9 << 0x18 | ((uVar9 | 0x40001000) >> 8) << 0x10 | 0x40 | (uVar11 & 0x1f) << 0xb | 1
        ;
        uVar9 = ((uVar11 << 5 & 0xc00 | 0x8000) >> 8) << 0x10;
      }
    }
    else {
      local_34[1] = 0;
      local_34[2] = 0x1a;
      FUN_4002ad6c(local_34,local_34 + 1);
      if (local_34[0] != *(int *)(param_1 + 0x10)) {
        _DAT_b0000000 = 0x300;
        uVar12 = *(ushort *)(iVar5 + 0x788) + 0x300;
        *(int *)((DAT_40021310 + (uint)*(ushort *)(iVar5 + 0x788)) * 0x10) = iVar6 << 1;
        sVar7 = *(short *)(iVar5 + 0x788) + 1;
        if (sVar7 == 0xff) {
          *(undefined2 *)(iVar5 + 0x788) = 0;
        }
        else {
          *(short *)(iVar5 + 0x788) = sVar7;
        }
      }
      uVar9 = *(uint *)(iVar8 + 0x10) |
              uVar12 << 0x18 | ((uVar12 & 0xff00 | 0x1000) >> 8) << 0x10 | (uVar12 >> 0x10) << 8;
    }
    *(uint *)(iVar8 + 0x10) = uVar9;
    if (*(char *)(param_1 + 0x16) != '\0') {
      *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) | 0x20;
    }
    iVar6 = *(int *)(iVar5 + 0x5e8);
    iVar8 = *(int *)(iVar5 + 0x5ec);
    *(uint *)(iVar8 + iVar6 * 0x10 + 4) = (uVar10 + 0xc) * 0x10000;
    *(undefined4 *)(iVar8 + iVar6 * 0x10) = DAT_40021308;
    *(undefined4 *)(DAT_4002130c + 0x868) = 1;
    *(uint *)(iVar5 + 0x5e8) = iVar6 + 1U & 7;
  }
  return;
}



/* ==== FUNC 40021314 FUN_40021314 ==== */

void FUN_40021314(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 extraout_r1;
  int extraout_r2;
  int iVar2;
  
  iVar2 = (**(byte **)(param_1 + 4) & 0xf) * 4;
  param_2 = iVar2 + param_2;
  uVar1 = FUN_40020b2c(param_2,iVar2);
  *(undefined2 *)(extraout_r2 + 2) = uVar1;
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = FUN_40020ba8(iVar2,extraout_r1,0);
  *(undefined2 *)(iVar2 + 10) = uVar1;
  FUN_4002119c(param_1,param_2);
  return;
}



/* ==== FUNC 40021344 FUN_40021344 ==== */

void FUN_40021344(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 extraout_r2;
  
  param_2 = param_2 + 8;
  uVar1 = FUN_40020b2c(param_2,param_2);
  *(undefined2 *)(*(int *)(param_1 + 8) + 4) = uVar1;
  uVar1 = FUN_40020be6(param_1);
  *(undefined2 *)(*(int *)(param_1 + 8) + 6) = uVar1;
  FUN_40021314(param_1,param_2,extraout_r2,param_4);
  return;
}



/* ==== FUNC 4002136c FUN_4002136c ==== */

void FUN_4002136c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 extraout_r2;
  
  uVar1 = FUN_40020be6(param_1,param_2 + 0x14);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x10) = uVar1;
  FUN_40021314(param_1,param_2 + 0x14,extraout_r2,param_4);
  return;
}



/* ==== FUNC 40021408 FUN_40021408 ==== */

void FUN_40021408(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int extraout_r1;
  undefined4 uVar8;
  undefined1 extraout_r2;
  int iVar9;
  undefined4 uVar10;
  
  cVar1 = *(char *)(DAT_400214e0 + 0xf0);
  if (cVar1 == '\0') {
    uVar10 = 0x20;
  }
  else {
    uVar10 = 0x24;
  }
  puVar6 = (undefined4 *)FUN_40020eb4(0,2,param_2,param_1);
  puVar7 = (undefined1 *)*puVar6;
  uVar2 = DAT_400214e4 >> 8;
  uVar3 = DAT_400214e4 >> 0x10;
  uVar4 = DAT_400214e4 >> 0x18;
  *puVar7 = 1;
  puVar7[1] = 0;
  *(ushort *)(puVar7 + 2) = (ushort)((uVar2 & 0x7f) << 8) | 0x5e;
  uVar5 = FUN_40020b2c((uVar3 & 0xff) << 8 | uVar4);
  *(undefined2 *)(extraout_r1 + 4) = uVar5;
  *(undefined1 *)(puVar6[1] + 8) = extraout_r2;
  iVar9 = puVar6[1];
  *(undefined1 *)(iVar9 + 0xc) = 0;
  *(undefined1 *)(iVar9 + 0xd) = 0;
  *(undefined1 *)(iVar9 + 0xe) = 0;
  *(undefined1 *)(iVar9 + 0xf) = 0;
  iVar9 = puVar6[1];
  *(undefined1 *)(iVar9 + 0x10) = 0xe0;
  *(undefined1 *)(iVar9 + 0x13) = extraout_r2;
  *(undefined1 *)(iVar9 + 0x11) = 0;
  *(undefined1 *)(iVar9 + 0x12) = 0;
  *(undefined1 *)puVar6[1] = 0x46;
  puVar7 = (undefined1 *)puVar6[3];
  *puVar7 = 0x94;
  puVar7[1] = 4;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar6[3] = puVar6[3] + 4;
  uVar5 = FUN_40020b2c(uVar10,0x18,0);
  *(undefined2 *)(puVar6[1] + 2) = uVar5;
  iVar9 = puVar6[1];
  uVar5 = FUN_40020ba8(iVar9);
  *(undefined2 *)(iVar9 + 10) = uVar5;
  puVar7 = (undefined1 *)puVar6[3];
  *puVar7 = 0x11;
  puVar7[1] = param_3;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  if (cVar1 == '\0') {
    uVar8 = 8;
  }
  else {
    uVar8 = 0xc;
    puVar7[8] = 2;
    puVar7[10] = 0;
    puVar7[9] = 0x3c;
    puVar7[0xb] = 0;
  }
  uVar5 = FUN_40020ba8(puVar6[3],uVar8,0);
  *(undefined2 *)(puVar7 + 2) = uVar5;
  FUN_4002119c(puVar6,uVar10);
  return;
}



/* ==== FUNC 400214e8 FUN_400214e8 ==== */

undefined4 * FUN_400214e8(undefined4 *param_1)

{
  byte bVar1;
  uint *puVar2;
  short *psVar3;
  short sVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  undefined4 local_34;
  uint local_30 [3];
  
  psVar3 = DAT_40021654;
  puVar2 = DAT_40021650;
  if (*DAT_40021650 < 300) {
    uVar8 = 300;
  }
  else {
    iVar11 = 0;
    psVar10 = DAT_40021654;
    do {
      bVar1 = *(byte *)((int)psVar3 + iVar11 * 0x14 + 5);
      if ((bVar1 & 3) != 0) {
        sVar4 = *psVar10;
        if ((sVar4 == 0) || (iVar5 = FUN_400205e8(sVar4), iVar5 != 0)) {
          if ((bVar1 & 0x3c) != 0) {
            bVar1 = *(byte *)((int)psVar3 + iVar11 * 0x14 + 5);
            uVar9 = ((bVar1 & 0x3f) >> 2) + 0xf & 0xf;
            *(byte *)((int)psVar3 + iVar11 * 0x14 + 5) = bVar1 & 0xc3 | (byte)(uVar9 << 2);
            if (uVar9 == 0) {
              local_30[1] = 0x1a;
              local_30[0] = uVar9;
              FUN_4002ad6c(&local_34,local_30);
              FUN_40020880(sVar4,local_34);
            }
          }
          if ((char)psVar10[1] != -1) {
            *(char *)(psVar10 + 1) = (char)psVar10[1] + '\x01';
          }
          if (*(char *)((int)puVar2 + 0xe9) != '\0') {
            cVar7 = *(char *)((int)psVar10 + 3) + '\x01';
            *(char *)((int)psVar10 + 3) = cVar7;
            if (cVar7 == -0x7e) {
              *(undefined1 *)((int)psVar10 + 3) = 0;
              local_30[0] = 0;
              local_30[1] = 0x1a;
              sVar4 = *psVar10;
              FUN_4002ad6c(&local_34,local_30);
              uVar8 = local_34;
              FUN_40020880(sVar4,local_34);
              FUN_40021408(sVar4,uVar8,10);
              bVar1 = *(byte *)((int)psVar3 + iVar11 * 0x14 + 5);
              bVar6 = bVar1 + 3 & 3;
              *(byte *)((int)psVar3 + iVar11 * 0x14 + 5) = bVar1 & 0xfc | bVar6;
              if (bVar6 == 0) {
                sVar4 = *psVar10;
                goto LAB_4002154e;
              }
            }
            else {
              iVar5 = *(int *)(psVar10 + 4);
              if (iVar5 != 0) {
                sVar4 = *psVar10;
                if (*(int *)(psVar10 + 6) == 0) {
                  FUN_40020880(sVar4);
                }
                else {
                  FUN_40020880(sVar4);
                  FUN_40021408(sVar4,iVar5,1);
                }
                iVar5 = *(int *)(psVar10 + 6);
                *(undefined4 *)(psVar10 + 6) = *(undefined4 *)(psVar10 + 8);
                *(int *)(psVar10 + 4) = iVar5;
                psVar10[8] = 0;
                psVar10[9] = 0;
                if ((iVar5 == 0) && (*psVar10 == 0)) {
                  *(byte *)((int)psVar3 + iVar11 * 0x14 + 5) =
                       *(byte *)((int)psVar3 + iVar11 * 0x14 + 5) & 0xfc;
                }
              }
            }
          }
        }
        else {
          *(byte *)((int)psVar3 + iVar11 * 0x14 + 5) = bVar1 & 0xfc;
LAB_4002154e:
          FUN_400208d8(sVar4,0,0);
        }
      }
      iVar11 = iVar11 + 1;
      psVar10 = psVar10 + 10;
    } while (iVar11 != 0x80);
    uVar8 = 100;
  }
  *param_1 = uVar8;
  return param_1;
}



/* ==== FUNC 40021658 FUN_40021658 ==== */

void FUN_40021658(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_40021694;
  iVar2 = DAT_40021694 + 0x5f8 + param_1 * 0xf;
  *(byte *)(DAT_40021694 + param_1 + 0x77e) =
       *(byte *)(DAT_40021694 + param_1 + 0x77e) & 0x7f | 0x40;
  FUN_40020d98(param_1,iVar2);
  *(undefined1 *)(iVar1 + param_1 * 0xf + 0x606) = 8;
  FUN_40020de4(iVar2 + 2,0,6);
  return;
}



/* ==== FUNC 40021698 FUN_40021698 ==== */

void FUN_40021698(uint param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;
  undefined1 *puVar4;
  
  if ((1 << (param_1 & 0xff) & *(uint *)(DAT_40021744 + 0x94)) != 0) {
    bVar1 = *(byte *)(DAT_40021744 + param_1 + 0x98);
    if (1 < bVar1) {
      *(byte *)(DAT_40021744 + param_1 + 0x98) = bVar1 - 2;
      piVar3 = (int *)FUN_40020df2(0,0x988);
      *(undefined1 *)((int)piVar3 + 0x17) = 1;
      FUN_40020c36(*piVar3,DAT_40021748,6);
      FUN_40020c4e(param_1,*piVar3 + extraout_r2);
      FUN_40020de4(piVar3[3],0,0x6e);
      puVar4 = (undefined1 *)piVar3[3];
      *puVar4 = 1;
      puVar4[1] = 1;
      puVar4[2] = 1;
      puVar4[3] = 0x14;
      FUN_40020d98(param_1,puVar4 + 4);
      iVar2 = DAT_4002174c;
      puVar4[0x16] = 2;
      puVar4[0x17] = 0x14;
      FUN_40020c36(puVar4 + 0x18,iVar2 + param_1 * 0xf,0xf);
      puVar4[0x2a] = 3;
      puVar4[0x2b] = 0x10;
      puVar4[0x2c] = 0;
      puVar4[0x2d] = 0;
      puVar4[0x3a] = 0;
      puVar4[0x3b] = 0;
      FUN_4002119c(piVar3,puVar4 + (0x6e - piVar3[3]));
      return;
    }
  }
  return;
}



/* ==== FUNC 40021750 FUN_40021750 ==== */

bool FUN_40021750(void)

{
  int iVar1;
  
  iVar1 = FUN_400200f4();
  return iVar1 == 0;
}



/* ==== FUNC 4002175e FUN_4002175e ==== */

void FUN_4002175e(char *param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_2 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    *param_1 = *pcVar1;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return;
}



/* ==== FUNC 40021770 FUN_40021770 ==== */

void FUN_40021770(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
  }
  return;
}



/* ==== FUNC 4002177e FUN_4002177e ==== */

void FUN_4002177e(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  iVar1 = FUN_40021770(DAT_400217d4);
  if (iVar1 != 0) {
    FUN_400209e0(PTR_s_board_name___s_400217d8,DAT_400217d4);
  }
  FUN_400209e0(PTR_s_model___s_400217dc,DAT_400217e0);
  iVar1 = FUN_40021770(DAT_400217e4);
  if (iVar1 != 0) {
    FUN_400209e0(DAT_400217e8,DAT_400217e4);
  }
  FUN_400209e0(DAT_400217f0,DAT_400217ec);
  FUN_400209e0(DAT_400217f8,DAT_400217f4);
  FUN_400209e0(PTR_s_mac_address___pH_40021800,DAT_400217fc);
  FUN_400209e0(PTR_s_ip_address___pa_40021804,DAT_40021808);
  FUN_400209e0(DAT_4002180c,extraout_r1,extraout_r2,in_r3);
  return;
}



/* ==== FUNC 40021b76 FUN_40021b76 ==== */

void FUN_40021b76(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = 0; (iVar1 != param_2 && (*(char *)(param_1 + iVar1) != '\0')); iVar1 = iVar1 + 1) {
  }
  return;
}



/* ==== FUNC 40021b88 FUN_40021b88 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_40021b88(int param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char extraout_r2;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 *local_14;
  undefined4 uStack_10;
  
  puVar2 = param_2;
  local_14 = param_2;
  uStack_10 = (undefined1 *)param_3;
  switch(param_1) {
  case 0:
    while( true ) {
      uVar6 = (uint)*(byte *)((int)param_4 + 1);
      if (param_3 == 0) break;
      param_3 = param_3 - 1;
      param_4 = (uint *)((int)param_4 + uVar6 + 2);
    }
    puVar7 = (uint *)((int)param_4 + 2);
    uVar8 = *param_4;
    param_2[1] = *(byte *)((int)param_4 + 1);
    *param_2 = (char)uVar8;
    goto LAB_40021be6;
  case 1:
    uVar6 = (int)param_4 + param_3;
LAB_40021bf4:
    uVar6 = uVar6 + 1;
    break;
  case 2:
    uVar6 = (uint)*(byte *)((int)param_4 + param_3);
    break;
  case 3:
  case 4:
    uVar6 = (uint)*(ushort *)((int)param_4 + param_3 * 2);
    goto LAB_40021c06;
  case 5:
  case 8:
  case 9:
  case 0x11:
    uVar6 = param_4[param_3];
LAB_40021c06:
    uVar4 = *(undefined1 *)(param_1 + DAT_40021dc4 + 0x18c);
    goto LAB_40021c0a;
  case 6:
    uVar6 = param_4[param_3];
    if (0xfffe < uVar6) {
      uVar6 = 0xffff;
    }
    break;
  case 7:
    uVar6 = param_4[param_3];
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    break;
  case 10:
    uVar6 = param_4[param_3];
    if (uVar6 < 0x1a) goto LAB_40021bf4;
    uVar6 = 0;
    break;
  case 0xb:
  case 0xc:
    if (param_1 == 0xb) {
      uVar6 = 2;
    }
    else {
      uVar6 = 8;
    }
    puVar7 = (uint *)(param_3 * uVar6 + (int)param_4);
    *param_2 = 4;
    param_2[1] = (char)uVar6;
    goto LAB_40021be6;
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_1 == 0xd) {
      iVar5 = 0x10;
    }
    else if (param_1 == 0xe) {
      iVar5 = 0x20;
    }
    else {
      iVar5 = 0x40;
    }
    puVar7 = (uint *)(param_3 * iVar5 + (int)param_4);
    bVar1 = FUN_40021b76(puVar7,iVar5);
    uVar6 = (uint)bVar1;
    *param_2 = 4;
    param_2[1] = bVar1;
LAB_40021be6:
    puVar2 = (undefined1 *)FUN_40020c36(param_2 + 2,puVar7,uVar6);
    return puVar2;
  case 0x10:
    uVar6 = 1 << (param_3 & 0xff);
    bVar9 = (uVar6 & *param_4) == 0;
    if (!bVar9) {
      uVar6 = 0;
    }
LAB_40021c8e:
    if (bVar9) {
      uVar6 = 0;
    }
    break;
  case 0x12:
    *param_2 = 4;
    param_2[1] = 0;
    if (param_4 == (uint *)0x0) {
      FUN_40020c4e(param_3,param_2 + 2);
    }
    else {
      FUN_40020c36(param_2 + 2,param_4,6);
    }
    param_2[1] = 6;
    return param_2 + 8;
  case 0x13:
    uVar6 = *(uint *)(DAT_40021dc4 + (uint)*(byte *)((int)param_4 + param_3) * 4 + 0x1a8);
    goto LAB_40021ccc;
  case 0x14:
    uVar6 = *(uint *)(DAT_40021dc4 + (uint)*(byte *)((int)param_4 + param_3) * 4 + 0x1c8);
LAB_40021ccc:
    uVar4 = 0x42;
    goto LAB_40021c0a;
  case 0x15:
    uVar6 = *DAT_40021dc8;
    if (param_4 != (uint *)0x0) {
      uVar6 = uVar6 - *param_4;
    }
    uVar4 = 0x43;
    goto LAB_40021c0a;
  case 0x16:
    *param_2 = 4;
    param_2[1] = 0;
    uVar3 = FUN_4002175e(param_2 + 2,DAT_40021dcc,param_2 + 2,0,param_1);
    uVar3 = FUN_4002175e(uVar3,DAT_40021dd0);
    puVar2 = (undefined1 *)FUN_4002175e(uVar3,DAT_40021dd4);
    param_2[1] = (char)puVar2 - extraout_r2;
  default:
switchD_40021b96_default:
    return puVar2;
  case 0x17:
    uVar8 = *(uint *)(param_4[1] + param_3 * 4);
    uVar6 = *(uint *)(*param_4 + param_3 * 4);
    if (uVar8 == 0) {
      if (-1 < (int)uVar6) {
        uVar4 = 0x46;
        goto LAB_40021c0a;
      }
LAB_40021d32:
      if (uVar8 >> 7 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
      }
    }
    else if (uVar8 >> 0x17 == 0) {
      if (uVar8 >> 0xf == 0) goto LAB_40021d32;
      iVar5 = 3;
    }
    else {
      iVar5 = 4;
    }
    *param_2 = 0x46;
    local_14 = (undefined1 *)
               (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18);
    param_2[1] = (char)(iVar5 + 4);
    puVar2 = (undefined1 *)
             FUN_40020c36(param_2 + 2,(int)&local_14 - iVar5,iVar5 + 4,&uStack_10,
                          uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18);
    goto switchD_40021b96_default;
  case 0x18:
    uVar6 = (uint)(ushort)*param_4 * 100 + 0xff >> 8;
    break;
  case 0x19:
    uVar6 = 0;
    uVar8 = 1 << (param_3 & 0xff);
    if ((uVar8 & *(uint *)(DAT_40021dd8 + 0xbc)) != 0) {
      uVar6 = *(uint *)(DAT_40021ddc + 0x218);
      if ((uVar8 & uVar6) == 0) {
        bVar9 = (uVar8 & *(uint *)(DAT_40021ddc + 0x214)) == 0;
        if (!bVar9) {
          uVar6 = 0;
        }
        goto LAB_40021c8e;
      }
      uVar6 = 0;
    }
    break;
  case 0x1a:
    _DAT_b0000000 = 0xb00;
    uVar6 = _DAT_b1000030 + *(int *)(DAT_40021dd8 + 0x418);
    uVar4 = 0x41;
    *(uint *)(DAT_40021dd8 + 0x418) = uVar6;
    goto LAB_40021c0a;
  case 0x1b:
    uVar6 = param_4[param_3] * 10;
  }
  uVar4 = 2;
LAB_40021c0a:
  if (uVar6 >> 0x17 == 0) {
    if (uVar6 >> 0xf == 0) {
      if ((uVar6 & 0xffff) >> 7 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
      }
    }
    else {
      iVar5 = 3;
    }
  }
  else {
    iVar5 = 4;
  }
  *param_2 = uVar4;
  param_2[1] = (char)iVar5;
  uStack_10 = param_2;
  puVar2 = (undefined1 *)FUN_40020c36(param_2 + 2,(int)register0x00000054 + (-8 - iVar5));
  return puVar2;
}



/* ==== FUNC 40021de0 FUN_40021de0 ==== */

void FUN_40021de0(void)

{
  undefined *puVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  int *piVar3;
  
  puVar1 = PTR_s__s_40021e08;
  piVar3 = (int *)PTR_PTR_40021e04;
  FUN_400209e0(PTR_s_What_do_you_want_to_do__40021e0c);
  uVar2 = extraout_r2;
  while( true ) {
    if (*piVar3 == 0) break;
    FUN_400209e0(puVar1);
    piVar3 = piVar3 + 4;
    uVar2 = extraout_r2_00;
  }
  FUN_400209e0(PTR_s_your_choice__40021e10,0,uVar2,in_r3);
  return;
}



/* ==== FUNC 40021e14 FUN_40021e14 ==== */

undefined4 * FUN_40021e14(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  
  puVar8 = PTR_DAT_400220c8;
  piVar2 = DAT_400220ac;
  iVar1 = DAT_400220a8;
  iVar13 = *(int *)(DAT_400220a8 + 0x41c);
  if ((int)(DAT_400220a4[5] << 0x1f) < 0) {
    uVar10 = *DAT_400220a4 & 0xff;
  }
  else {
    uVar10 = 0xffffffff;
  }
  if ((iVar13 == 0) || (*(int *)(iVar13 + 8) == 0)) {
    if (uVar10 != 0xffffffff) {
      if (uVar10 - 0x41 < 0x1a) {
        uVar10 = uVar10 + 0x20;
      }
      if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) != '\0')) {
        FUN_400209e0(PTR_DAT_400220c4,uVar10);
        if (uVar10 == 0x79) {
          (**(code **)(iVar13 + 4))();
        }
        goto LAB_40021e7a;
      }
      iVar13 = 0;
      while( true ) {
        iVar11 = iVar13 * 0x10;
        if (*(byte **)(PTR_DAT_400220c8 + iVar11 + 0x1e8) == (byte *)0x0) break;
        if (**(byte **)(PTR_DAT_400220c8 + iVar11 + 0x1e8) == uVar10) {
          FUN_400209e0(DAT_400220cc);
          puVar4 = PTR_s_xmodem_receiver_ready__waiting_f_400220d4;
          puVar3 = PTR_s_Are_you_sure___y_n__400220d0;
          if (puVar8[iVar11 + 500] != '\0') {
            *(undefined **)(iVar1 + 0x41c) = puVar8 + iVar11 + 0x1e8;
            FUN_400209e0(puVar3);
            goto LAB_40021ffa;
          }
          if (*(int *)(puVar8 + iVar11 + 0x1f0) != 0) {
            *(undefined **)(iVar1 + 0x41c) = puVar8 + iVar11 + 0x1e8;
            piVar2 = DAT_400220ac;
            *(undefined4 *)(iVar1 + 0x424) = 0;
            *(undefined4 *)(iVar1 + 0x430) = 0;
            iVar13 = *piVar2;
            *(undefined4 *)(iVar1 + 0x434) = 0;
            *(undefined1 *)(iVar1 + 0x428) = 0;
            *(int *)(iVar1 + 0x420) = iVar13;
            FUN_400209e0(puVar4);
            FUN_400209e0(PTR_s_press_<Ctrl>_X_several_times_to_c_400220d8);
            goto LAB_40021eac;
          }
          (**(code **)(puVar8 + iVar11 + 0x1ec))();
          goto LAB_40021e80;
        }
        iVar13 = iVar13 + 1;
      }
      FUN_400209e0(PTR_DAT_400220dc);
LAB_40021e80:
      FUN_40021de0();
    }
LAB_40021ffa:
    uVar9 = 1;
  }
  else {
    if (uVar10 == 0xffffffff) {
      if (*(int *)(DAT_400220a8 + 0x420) - *DAT_400220ac < 0) {
        iVar11 = *(int *)(DAT_400220a8 + 0x424);
        if (*(char *)(DAT_400220a8 + 0x428) == '\0') {
          if (iVar11 == 0) {
            if (*(int *)(DAT_400220a8 + 0x430) == 0) {
              uVar10 = *(int *)(DAT_400220a8 + 0x434) + 1;
              *(uint *)(DAT_400220a8 + 0x434) = uVar10;
              if (uVar10 < 0x5a) {
                FUN_40020028(0x15);
                *(int *)(iVar1 + 0x420) = *piVar2 + 100;
              }
              goto LAB_40021eac;
            }
          }
          else if (*(int *)(DAT_400220a8 + 0x430) == 0) goto LAB_40021e7a;
          iVar13 = *(int *)(DAT_400220a8 + 0x434) + 1;
          *(int *)(DAT_400220a8 + 0x434) = iVar13;
          if (iVar13 != 4) {
            FUN_40020028(0x15);
            *(int *)(iVar1 + 0x420) = *piVar2 + 10;
LAB_40021eda:
            *(undefined4 *)(iVar1 + 0x430) = 0;
            goto LAB_40021eac;
          }
        }
        else {
          FUN_400209e0(PTR_s_file_transfer__s_400220b0,*(undefined4 *)(DAT_400220a8 + 0x42c));
          if (iVar11 != -1) {
            iVar11 = iVar11 << 7;
          }
          (**(code **)(iVar13 + 8))(iVar11,0);
        }
LAB_40021e7a:
        *(undefined4 *)(iVar1 + 0x41c) = 0;
        goto LAB_40021e80;
      }
    }
    else {
      *(int *)(DAT_400220a8 + 0x420) = *DAT_400220ac + 10;
      if (*(char *)(iVar1 + 0x428) == '\0') {
        iVar7 = *(int *)(iVar1 + 0x430);
        iVar11 = *(int *)(iVar1 + 0x424);
        if (iVar11 == 0 && iVar7 == 0) {
          *(undefined4 *)(iVar1 + 0x434) = 0;
        }
        iVar5 = iVar7 + 1;
        *(int *)(iVar1 + 0x430) = iVar5;
        *(char *)(iVar7 + iVar1 + 0x438) = (char)uVar10;
        cVar6 = *(char *)(iVar1 + 0x438);
        if (cVar6 == '\x04') {
          FUN_40020028(6);
          puVar8 = PTR_DAT_400220b4;
LAB_40021f22:
          *(undefined **)(iVar1 + 0x42c) = puVar8;
          *(undefined1 *)(iVar1 + 0x428) = 1;
        }
        else if (iVar5 == 3) {
          if (((cVar6 == '\x18') && (*(char *)(iVar1 + 0x439) == '\x18')) &&
             (*(char *)(iVar1 + 0x43a) == '\x18')) {
            *(undefined4 *)(iVar1 + 0x424) = 0xffffffff;
            puVar8 = PTR_s_canceled_400220b8;
            goto LAB_40021f22;
          }
        }
        else if (iVar5 == 0x84) {
          if (((cVar6 == '\x01') && ((uint)*(byte *)(iVar1 + 0x439) == (iVar11 + 1U & 0xff))) &&
             ((uint)*(byte *)(iVar1 + 0x439) == (uint)(byte)~*(byte *)(iVar1 + 0x43a))) {
            cVar6 = '\0';
            iVar7 = 0;
            pcVar12 = DAT_400220c0;
            do {
              iVar7 = iVar7 + 1;
              cVar6 = cVar6 + *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (iVar7 != 0x80);
            if ((*(char *)(iVar1 + 0x4bb) == cVar6) &&
               (iVar13 = (**(code **)(iVar13 + 8))(iVar11 << 7,DAT_400220c0), iVar13 != 0)) {
              FUN_40020028(6);
              *(int *)(iVar1 + 0x424) = *(int *)(iVar1 + 0x424) + 1;
              *(undefined4 *)(iVar1 + 0x430) = 0;
              *(undefined4 *)(iVar1 + 0x434) = 0;
              goto LAB_40021eac;
            }
          }
          iVar13 = *(int *)(iVar1 + 0x434) + 1;
          *(int *)(iVar1 + 0x434) = iVar13;
          if (iVar13 == 4) {
            FUN_40020028(0x18);
            FUN_40020028(0x18);
            FUN_40020028(0x18);
            FUN_40020028(0x18);
            FUN_40020028(0x18);
            *(undefined4 *)(iVar1 + 0x424) = 0xffffffff;
            puVar8 = PTR_s_failed_400220bc;
            goto LAB_40021f22;
          }
          FUN_40020028(0x15);
          goto LAB_40021eda;
        }
      }
    }
LAB_40021eac:
    uVar9 = 0xffffffff;
  }
  *param_1 = uVar9;
  return param_1;
}



/* ==== FUNC 40022154 FUN_40022154 ==== */

void FUN_40022154(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_400209e0(DAT_40022168,DAT_4002216c);
  FUN_4002b01e(0,extraout_r1,extraout_r2,in_r3);
  return;
}



/* ==== FUNC 400222f8 FUN_400222f8 ==== */

int FUN_400222f8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  
  for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
    bVar1 = *(byte *)(param_2 + iVar3);
    bVar2 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar4 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar4 = (bVar1 >> 4) + 0x57;
    }
    *(char *)(param_1 + iVar3 * 2) = cVar4;
    if (bVar2 < 10) {
      cVar4 = bVar2 + 0x30;
    }
    else {
      cVar4 = bVar2 + 0x57;
    }
    *(char *)(param_1 + 1 + iVar3 * 2) = cVar4;
  }
  return param_1 + iVar3 * 2;
}



/* ==== FUNC 4002232e FUN_4002232e ==== */

void FUN_4002232e(uint param_1,int param_2)

{
  byte bVar1;
  
  if (param_1 < 8) {
    bVar1 = (byte)(1 << (param_1 & 0xff));
    if (param_2 == 0) {
      bVar1 = *(byte *)(DAT_40022354 + 0x5eb) | bVar1;
    }
    else {
      bVar1 = *(byte *)(DAT_40022354 + 0x5eb) & ~bVar1;
    }
    *(byte *)(DAT_40022354 + 0x5eb) = bVar1;
  }
  return;
}



/* ==== FUNC 40022358 FUN_40022358 ==== */

void FUN_40022358(void)

{
  int iVar1;
  
  iVar1 = DAT_40022364;
  *(undefined4 *)(DAT_40022364 + 0xc) = 0x3c;
  *(undefined4 *)(iVar1 + 8) = 0x50;
  return;
}



/* ==== FUNC 40022368 FUN_40022368 ==== */

int FUN_40022368(uint param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  
  uVar2 = DAT_40022480;
  iVar4 = DAT_4002247c;
  iVar1 = DAT_40022478;
  if (*(int *)(DAT_40022478 + 0xc) != 0xf8) {
    if (-1 < *(int *)(DAT_40022478 + 8) << 0x1b) {
      *(undefined4 *)(DAT_40022478 + 8) = 0x54;
    }
    piVar3 = DAT_40022484;
    iVar5 = *DAT_40022484;
    while (*(int *)(iVar1 + 8) << 0x1b < 0) {
      if (*piVar3 == iVar5 + 2) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        FUN_40028a1c(1);
        FUN_40022358();
        break;
      }
      *(undefined4 *)(iVar4 + 0x864) = uVar2;
    }
  }
  iVar1 = DAT_40022478;
  *(undefined4 *)(DAT_40022478 + 8) = 100;
  iVar4 = FUN_400204e2(8);
  if (iVar4 != 0) {
    *(uint *)(iVar1 + 4) = param_1;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff7;
    iVar4 = FUN_400204e2(0x18);
    if (iVar4 != 0) {
      pbVar7 = param_2;
      do {
        pbVar6 = pbVar7 + 1;
        *(uint *)(iVar1 + 4) = (uint)*pbVar7;
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff7;
        iVar4 = FUN_400204e2(0x28);
        if (iVar4 == 0) goto LAB_40022468;
        pbVar7 = pbVar6;
      } while (pbVar6 != param_2 + param_3);
      if (param_5 == 0) {
LAB_4002245c:
        *(undefined4 *)(DAT_40022478 + 8) = 0x54;
        return iVar4;
      }
      *(undefined4 *)(iVar1 + 8) = 100;
      iVar5 = FUN_400204e2(0x10);
      if (iVar5 != 0) {
        *(uint *)(iVar1 + 4) = param_1 | 1;
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff7;
        iVar5 = FUN_400204e2(0x40);
        iVar1 = DAT_40022478;
        if (iVar5 != 0) {
          for (uVar8 = 0; uVar8 < param_5 - 1U; uVar8 = uVar8 + 1) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff7;
            iVar5 = FUN_400204e2(0x50);
            if (iVar5 == 0) goto LAB_40022468;
            *(char *)(param_4 + uVar8) = (char)*(undefined4 *)(iVar1 + 4);
          }
          *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffff3;
          iVar5 = FUN_400204e2(0x58);
          if (iVar5 != 0) {
            *(char *)(param_4 + (param_5 - 1U)) = (char)*(undefined4 *)(iVar1 + 4);
            goto LAB_4002245c;
          }
        }
      }
    }
  }
LAB_40022468:
  if (*(int *)(DAT_40022478 + 0xc) != 0xf8) {
    *(undefined4 *)(DAT_40022478 + 8) = 0x54;
  }
  return 0;
}



/* ==== FUNC 40022488 FUN_40022488 ==== */

uint FUN_40022488(byte param_1)

{
  int iVar1;
  
  iVar1 = DAT_400224a8;
  *(undefined4 *)(DAT_400224a8 + 0x610) = 0;
  *(uint *)(iVar1 + 0x608) = (uint)param_1;
  do {
  } while (*(int *)(iVar1 + 0x610) == 0);
  return *(uint *)(iVar1 + 0x60c) & 0xff;
}



/* ==== FUNC 400224ac FUN_400224ac ==== */

void FUN_400224ac(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined1 *extraout_r1;
  undefined4 extraout_r1_00;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  int local_48;
  undefined1 *local_2c [2];
  
  iVar21 = DAT_400227b8;
  iVar11 = param_1 * 0x28 + DAT_400227b8;
  if ((*(byte *)(iVar11 + 0x5f4) & 0xf) == 0) {
    iVar22 = 1;
    *(undefined4 *)(iVar11 + 0x614) = *(undefined4 *)(iVar11 + 0x60c);
  }
  else {
    iVar22 = 2;
  }
  iVar12 = param_1 * 0x28;
  iVar21 = iVar21 + iVar12;
  uVar25 = *(uint *)(iVar21 + 0x614);
  uVar13 = *(int *)(iVar21 + 0x610) - uVar25;
  iVar14 = DAT_400227bc + iVar12 + 4;
  iVar15 = param_1 * 0x94;
  iVar11 = DAT_400227c0 + iVar15 + 3;
  iVar7 = DAT_400227c0 + iVar15;
  iVar8 = DAT_400227c0 + iVar15 + 0x20;
  iVar15 = DAT_400227c0 + iVar15 + 0x41;
  bVar2 = false;
  local_48 = 10;
  iVar16 = DAT_400227bc + -0x5f4;
  if (param_2 != (undefined4 *)0x0) goto LAB_40022530;
  do {
    param_2 = (undefined4 *)FUN_40020f4a(param_1,0,uVar25);
LAB_40022530:
    puVar24 = (undefined1 *)(uVar25 - 1);
    FUN_40020c36(*param_2,iVar14,6);
    *(undefined4 *)(param_2[1] + 0x10) = *(undefined4 *)(iVar21 + 0x604);
    *(undefined2 *)(param_2[2] + 2) = *(undefined2 *)(iVar21 + 0x608);
    *(uint *)(param_2[2] + 4) =
         uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
         uVar25 >> 0x18;
    *(undefined4 *)(DAT_400227c4 + 0x864) = DAT_400227c8;
    iVar18 = DAT_400227d4;
    puVar3 = DAT_400227d0;
    uVar17 = *(uint *)(iVar21 + 0x618);
    puVar20 = (undefined1 *)param_2[3];
    iVar10 = param_1 * 0x94 + DAT_400227cc;
    uVar5 = (uint)*(byte *)(iVar10 + 0x9d);
    if ((int)(uVar5 << 0x19) < 0) {
      if ((*(byte *)(iVar10 + 0x9c) & 0x18) == 0x10) {
        if (uVar5 != 0x7e) {
          local_2c[0] = puVar20;
          if (puVar24 == (undefined1 *)0x0) {
            local_2c[0] = (undefined1 *)
                          FUN_4002175e(puVar20,PTR_s_HTTP_1_0_200_OK_Content_Type__ap_400227f4);
          }
          iVar18 = param_1 * 0x94 + DAT_400227cc;
          uVar5 = *(byte *)(iVar18 + 0x9d) & 0xffffffbf;
          if (uVar5 < 0x3e) {
            if (iVar22 == 2) {
              uVar4 = *(undefined1 *)(iVar18 + 0xe);
              puVar19 = (undefined2 *)(iVar18 + 0xf);
              *puVar19 = *(undefined2 *)(iVar18 + 0xc);
LAB_40022716:
              *(undefined1 *)(puVar19 + 1) = uVar4;
            }
            else if (iVar22 == 1) {
              uVar4 = *(undefined1 *)(iVar18 + 0x11);
              puVar19 = (undefined2 *)(iVar18 + 0xc);
              *puVar19 = *(undefined2 *)(iVar18 + 0xf);
              goto LAB_40022716;
            }
            iVar18 = *(int *)(PTR_PTR_400227f8 + uVar5 * 4);
            if (*(int *)(iVar18 + 0x14) != 0) {
              if (*(int *)(iVar18 + 4) == 0) {
                if (iVar22 == 2) {
                  iVar22 = iVar7;
                  iVar10 = iVar8;
LAB_4002273c:
                  FUN_40020c36(iVar22,iVar10,0x20);
                }
                else if (iVar22 == 1) {
                  iVar22 = iVar8;
                  iVar10 = iVar7;
                  goto LAB_4002273c;
                }
                iVar22 = DAT_400227cc;
                if (puVar24 == (undefined1 *)0x0) {
                  *local_2c[0] = 0x5b;
                  *(undefined1 *)(param_1 * 0x94 + iVar22 + 0x4c) = 0;
                  local_2c[0] = local_2c[0] + 1;
                }
                else if (*(char *)(param_1 * 0x94 + DAT_400227cc + 0x4c) != '\0') goto LAB_40022700;
                bVar1 = puVar24 == (undefined1 *)0x0;
                while (0x1ff < (int)(puVar20 + uVar17) - (int)local_2c[0]) {
                  iVar22 = (**(code **)(iVar18 + 8))(iVar7);
                  if (iVar22 == 0) {
                    *local_2c[0] = 0x5d;
                    *(undefined1 *)(param_1 * 0x94 + DAT_400227cc + 0x4c) = 1;
                    local_2c[0] = local_2c[0] + 1;
                    break;
                  }
                  if (!bVar1) {
                    *local_2c[0] = 0x2c;
                    local_2c[0] = local_2c[0] + 1;
                  }
                  FUN_40020de4(iVar15,0,3);
                  FUN_4002ab9c(local_2c,puVar20 + uVar17,iVar15,*(undefined4 *)(iVar18 + 0x14),iVar7
                               ,extraout_r1_00);
                  bVar1 = false;
                }
              }
              else if (*(short *)(iVar18 + 0xe) == 0) {
                FUN_4002ab9c(local_2c,puVar20 + uVar17,iVar11,*(int *)(iVar18 + 0x14),
                             *(int *)(iVar18 + 4),0);
              }
              else {
                FUN_400206f0(local_2c,puVar20 + (uVar17 - 0x80),iVar11,iVar18,0);
              }
            }
          }
LAB_40022700:
          puVar24 = local_2c[0];
          goto LAB_400225f0;
        }
        if (puVar24 != (undefined1 *)0x0) {
          uVar5 = *(uint *)(DAT_400227cc + 0x5ec);
          uVar23 = uVar25 - 0x48;
          if (uVar5 == 0) {
            uVar5 = FUN_40020398();
          }
          if (uVar23 < uVar5) {
            if (uVar5 - uVar23 <= uVar17) {
              uVar17 = uVar5 - uVar23;
            }
            iVar22 = *(int *)(DAT_400227cc + 0x5e4);
            FUN_40020520(0,DAT_400227ec);
            FUN_400204c4(3,uVar23 + iVar22);
            puVar24 = puVar20 + uVar17;
            for (; puVar20 != puVar24; puVar20 = puVar20 + 1) {
              uVar4 = FUN_40022488(0xffffffff);
              *puVar20 = uVar4;
              puVar24 = extraout_r1;
            }
            *(undefined4 *)(DAT_400227f0 + 0x600) = 0;
            goto LAB_400226a4;
          }
          goto LAB_400226aa;
        }
        uVar17 = 0x47;
        FUN_4002175e(puVar20,PTR_s_HTTP_1_0_200_OK_Content_Type__ap_400227e8);
      }
      else {
        if (puVar24 != (undefined1 *)0x0) goto LAB_400226aa;
        if (*(char *)(DAT_400227cc + 0x5e0) != '\0') {
          *(undefined1 *)(DAT_400227cc + 0x5e0) = 0;
          *(uint *)(iVar18 + 0x5ec) = *(uint *)(iVar18 + 0x5ec) ^ *puVar3 >> 8;
        }
        local_2c[0] = (undefined1 *)(*(uint *)(DAT_400227d4 + 0x5ec) ^ *(uint *)(iVar21 + 0x604));
        uVar6 = FUN_4002175e(puVar20,PTR_s_HTTP_1_0_401_Unauthorized_WWW_Au_400227d8,4);
        puVar24 = (undefined1 *)FUN_400222f8(uVar6,local_2c);
        *puVar24 = 0x22;
        puVar9 = PTR_s___stale_TRUE_400227dc;
        if ((*(byte *)(param_1 * 0x94 + DAT_400227cc + 0x9c) & 0x1f) >> 3 != 1) {
          puVar9 = PTR_s___stale_FALSE_400227e0;
        }
        uVar6 = FUN_4002175e(puVar24 + 1,puVar9);
        puVar24 = (undefined1 *)FUN_4002175e(uVar6,PTR_s_Content_Type__text_html_<h1>401_U_400227e4)
        ;
LAB_400225f0:
        uVar17 = (int)puVar24 - (int)puVar20;
LAB_400226a4:
        if (uVar17 == 0) goto LAB_400226aa;
      }
      bVar2 = true;
    }
    else {
      iVar22 = FUN_400202ae(uVar5,local_2c);
      if ((iVar22 != 0) && (puVar24 < local_2c[0])) {
        if ((uint)((int)local_2c[0] - (int)puVar24) <= uVar17) {
          uVar17 = (int)local_2c[0] - (int)puVar24;
        }
        FUN_40020c36(puVar20,puVar24 + iVar22,uVar17);
        goto LAB_400226a4;
      }
LAB_400226aa:
      if ((1 - *(int *)(iVar21 + 0x614)) + uVar25 < uVar13) {
        *(undefined1 *)(param_2[2] + 0xd) = 0x14;
      }
      else {
        *(undefined1 *)(param_2[2] + 0xd) = 0x11;
        if ((bVar2) || (-1 < (int)((uint)*(byte *)(iVar21 + 0x5f4) << 0x1b))) {
          *(int *)(iVar16 + iVar12 + 0x610) = *(int *)(iVar16 + iVar12 + 0x610) + 1;
        }
      }
      uVar17 = 0;
      *(byte *)(iVar16 + iVar12 + 0x5f4) = *(byte *)(iVar16 + iVar12 + 0x5f4) | 0x10;
    }
    if (*(uint *)(iVar21 + 0x60c) <= uVar25) {
      FUN_4002136c(param_2,uVar17);
    }
    if (uVar17 == 0) break;
    uVar25 = uVar25 + uVar17;
    iVar22 = 0;
    *(uint *)(iVar16 + iVar12 + 0x610) = uVar25;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  iVar16 = param_1 * 0x28 + iVar16;
  *(short *)(iVar16 + 0x60a) =
       (short)(5 << ((*(byte *)(iVar16 + 0x5f4) & 0xf) << 1)) + (short)*DAT_400227d0;
  return;
}



/* ==== FUNC 400228ea FUN_400228ea ==== */

undefined4 *
FUN_400228ea(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = DAT_40022968;
  iVar5 = 0;
  iVar7 = DAT_40022964 + -0x5f4;
  iVar6 = DAT_40022964;
  do {
    iVar4 = iVar5 * 0x28 + iVar7;
    if (((*(ushort *)(iVar4 + 0x5f4) & 0x180) == 0x180) &&
       ((*piVar1 - (uint)*(ushort *)(iVar6 + 0x16) & 0xfff) < 0x801)) {
      bVar2 = *(byte *)(iVar4 + 0x5f4) + 1 & 0xf;
      bVar3 = *(byte *)(iVar4 + 0x5f4) & 0xf0 | bVar2;
      *(byte *)(iVar4 + 0x5f4) = bVar3;
      if (bVar2 == 6) {
        *(ushort *)(iVar4 + 0x5f4) = *(ushort *)(iVar4 + 0x5f4) & 0xfe7f;
      }
      else {
        FUN_400224ac(iVar5,0,bVar3,iVar4,param_4);
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x28;
  } while (iVar5 != 10);
  *param_1 = 1;
  return param_1;
}



/* ==== FUNC 4002296c FUN_4002296c ==== */

void FUN_4002296c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = DAT_400229a4;
  uVar1 = DAT_400229a0;
  do {
    FUN_40020520(0,uVar1);
    thunk_FUN_40022488(5);
    iVar4 = FUN_40022488(0xffffffff);
    iVar3 = DAT_400229a8;
    *(undefined4 *)(DAT_400229a8 + 0x600) = 0;
    *(undefined4 *)(iVar3 + 0x11864) = uVar2;
  } while (iVar4 << 0x1f < 0);
  return;
}



/* ==== FUNC 400229ac FUN_400229ac ==== */

int FUN_400229ac(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = DAT_40022a48;
  uVar1 = DAT_40022a44;
  puVar5 = param_1 + param_3;
  for (; param_1 < puVar5; param_1 = param_1 + iVar3) {
    if (((uint)param_1 & 0xfff) == 0) {
      FUN_40020584();
      FUN_40020520(0,uVar1);
      FUN_400204c4(0x20,param_1);
      *(undefined4 *)(iVar2 + 0x600) = 0;
      FUN_4002296c();
    }
    puVar4 = (undefined1 *)(((uint)param_1 & 0xffffff00) + 0x100);
    if (puVar5 <= puVar4) {
      puVar4 = puVar5;
    }
    FUN_40020584();
    FUN_40020520(0,uVar1);
    FUN_400204c4(2,param_1);
    puVar6 = param_2;
    while( true ) {
      if (puVar4 <= puVar6 + ((int)param_1 - (int)param_2)) break;
      thunk_FUN_40022488(*puVar6);
      puVar6 = puVar6 + 1;
    }
    iVar3 = (int)puVar4 - (int)param_1;
    if (puVar4 < param_1) {
      iVar3 = 0;
    }
    param_2 = param_2 + iVar3;
    *(undefined4 *)(iVar2 + 0x600) = 0;
    FUN_4002296c();
  }
  return param_3;
}



/* ==== FUNC 40023652 FUN_40023652 ==== */

void FUN_40023652(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int extraout_r1;
  
  uVar2 = DAT_4002368c;
  iVar1 = DAT_40023688;
  *(undefined4 *)(DAT_40023688 + 0x134) = 0x100;
  FUN_40020520(5,uVar2,param_3,param_4,param_4);
  uVar4 = FUN_40022488(~*(byte *)(DAT_40023690 + 0x5eb));
  iVar3 = DAT_40023694;
  *(undefined1 *)(extraout_r1 + 0x62a) = uVar4;
  *(undefined4 *)(iVar1 + 0x130) = 0x100;
  *(undefined4 *)(iVar3 + 0x600) = 0;
  return;
}



/* ==== FUNC 40023698 FUN_40023698 ==== */

void FUN_40023698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStackY_a8 [128];
  
  iVar1 = DAT_400236e4;
  if (param_1 != *(int *)(DAT_400236e4 + 0x62c)) {
    FUN_4002232e(6,param_1 != 0,param_3,*(int *)(DAT_400236e4 + 0x62c),param_1,param_2,param_3,
                 param_4);
    FUN_40023652();
    *(int *)(iVar1 + 0x62c) = param_1;
  }
  FUN_40022368(param_2,auStackY_a8 + 0x8f,1,param_4,param_5);
  return;
}



/* ==== FUNC 400236e8 FUN_400236e8 ==== */

void FUN_400236e8(uint *param_1)

{
  *param_1 = *param_1 & *param_1 - 1;
  return;
}



/* ==== FUNC 400236f4 FUN_400236f4 ==== */

void FUN_400236f4(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int local_18;
  uint local_14;
  
  local_18 = 0;
  local_14 = *(uint *)(DAT_4002374c + 0x630) & *(uint *)(DAT_4002374c + 0x634) &
             ~*(uint *)(DAT_40023750 + 0x210);
  while (local_14 != 0) {
    bVar2 = (byte)local_14;
    bVar3 = (byte)(local_14 >> 8);
    bVar4 = (byte)(local_14 >> 0x10);
    bVar1 = (byte)(local_14 >> 0x18);
    iVar5 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                    (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                     1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                  bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    if (param_1 != iVar5) {
      FUN_40028e88(&local_18,iVar5);
      FUN_40020b38(iVar5,param_2);
    }
    FUN_400236e8(&local_14);
  }
  if (local_18 != 0) {
    FUN_4002afd0();
  }
  return;
}



/* ==== FUNC 4002378c FUN_4002378c ==== */

int FUN_4002378c(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int local_28;
  uint local_24;
  undefined4 uStack_20;
  
  iVar5 = DAT_40023848;
  iVar4 = DAT_40023844;
  iVar10 = DAT_40023844 + 0x634;
  local_28 = 0;
  *(undefined1 *)(DAT_40023844 + param_2 + 0x638) = 0xff;
  local_24 = param_1;
  uStack_20 = param_3;
  while (local_24 != 0) {
    bVar1 = (byte)local_24;
    bVar2 = (byte)(local_24 >> 8);
    bVar3 = (byte)(local_24 >> 0x10);
    bVar6 = (byte)(local_24 >> 0x18);
    iVar7 = LZCOUNT((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                     1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                  bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                    (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) <<
                                     1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                  bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7));
    if (*(char *)(iVar4 + param_2 + 0x638) == -1) {
      *(char *)(iVar4 + param_2 + 0x638) = (char)iVar7;
      FUN_40028e88(iVar10,iVar7);
    }
    if (*(byte *)(iVar4 + iVar7 + 0x662) != param_2) {
      bVar6 = *(byte *)(iVar5 + iVar7 + 0x77e);
      if (param_2 == 0) {
        bVar6 = bVar6 & 0xcf;
      }
      else {
        bVar6 = bVar6 | 0x38;
      }
      *(byte *)(iVar5 + iVar7 + 0x77e) = bVar6;
      *(char *)(iVar4 + iVar7 + 0x662) = (char)param_2;
      FUN_40028e88(&local_28,iVar7);
    }
    FUN_400236e8(&local_24);
  }
  uVar8 = 0;
  pbVar9 = DAT_4002384c;
  do {
    if ((*pbVar9 == param_2) && ((1 << (uVar8 & 0xff) & param_1) == 0)) {
      FUN_40028e88(&local_28,uVar8);
    }
    uVar8 = uVar8 + 1;
    pbVar9 = pbVar9 + 1;
  } while (uVar8 != 0x1a);
  if (local_28 != 0) {
    FUN_40027ec0(param_1,param_2);
  }
  return local_28;
}



/* ==== FUNC 40023850 FUN_40023850 ==== */

uint FUN_40023850(void)

{
  return *(uint *)(DAT_40023860 + 0x218) & *(uint *)(DAT_40023864 + 0xd4);
}



/* ==== FUNC 40023868 FUN_40023868 ==== */

void FUN_40023868(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r2;
  int iVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  uint local_14;
  
  iVar6 = DAT_40023940;
  puVar1 = DAT_4002393c;
  uVar7 = 0;
  local_14 = param_2;
  if (param_2 != 0) {
    uVar10 = FUN_40023850(param_1,param_2,DAT_4002393c[0x24],param_4,param_1);
    uVar7 = (uint)((ulonglong)uVar10 >> 0x20) & extraout_r2 & (uint)uVar10 &
            *(uint *)(iVar6 + 0x634);
    if (uVar7 == 0) {
      return;
    }
  }
  iVar2 = FUN_40020f18(param_1,uVar7,*(undefined2 *)((int)puVar1 + 0xa2));
  *(uint *)(*(int *)(iVar2 + 4) + 0xc) = puVar1[1];
  iVar8 = *(int *)(iVar2 + 8);
  *(undefined1 *)(iVar8 + 2) = 0x16;
  *(undefined1 *)(iVar8 + 3) = 0x2e;
  puVar9 = *(undefined1 **)(iVar2 + 8);
  *puVar9 = 0x16;
  puVar9[1] = 0x2e;
  piVar3 = *(int **)(iVar2 + 0xc);
  if (*(int *)(iVar6 + 0x734) == 0) {
    *(undefined4 *)(iVar6 + 0x734) = 1;
  }
  iVar8 = *(int *)(iVar6 + 0x734);
  *piVar3 = iVar8;
  *(int *)(iVar6 + 0x734) = iVar8 + 1;
  uVar4 = FUN_40020c78(piVar3 + 1,1,DAT_40023944,6);
  uVar5 = FUN_40021b76(DAT_40023948,0x10);
  uVar4 = FUN_40020c78(uVar4,5,DAT_40023948,uVar5);
  uVar4 = FUN_40020c78(uVar4,7,PTR_DAT_4002394c,4);
  uVar4 = FUN_40020c78(uVar4,8,PTR_s_MikroTik_40023950);
  local_14 = (uint)((ulonglong)*puVar1 * (ulonglong)DAT_40023954 >> 0x25);
  uVar4 = FUN_40020c78(uVar4,10,&local_14);
  uVar5 = FUN_40021770(DAT_40023958);
  uVar4 = FUN_40020c78(uVar4,0xc,DAT_40023958,uVar5);
  iVar6 = FUN_40020c78(uVar4,0xd,0);
  FUN_40021344(iVar2,iVar6 - *(int *)(iVar2 + 0xc));
  return;
}



/* ==== FUNC 4002395c FUN_4002395c ==== */

undefined4 * FUN_4002395c(undefined4 *param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = 0;
  uStack_14 = 0x1a;
  FUN_4002ad6c(&local_1c,&local_18);
  FUN_40023868(0,local_1c);
  FUN_40023868(0,0);
  *param_1 = 6000;
  return param_1;
}



/* ==== FUNC 4002398e FUN_4002398e ==== */

ushort * FUN_4002398e(uint param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *extraout_r2;
  int iVar5;
  
  puVar4 = DAT_40023a00;
  iVar5 = 0;
  puVar3 = (ushort *)0x0;
  puVar2 = DAT_40023a00;
  do {
    if (*puVar2 == param_1) {
      *(byte *)((int)DAT_40023a00 + iVar5 * 0x14 + 5) =
           *(byte *)((int)DAT_40023a00 + iVar5 * 0x14 + 5) | 3;
      return puVar4 + iVar5 * 10;
    }
    if ((puVar3 == (ushort *)0x0) && ((*(byte *)((int)DAT_40023a00 + iVar5 * 0x14 + 5) & 3) == 0)) {
      puVar3 = puVar2;
    }
    iVar5 = iVar5 + 1;
    puVar2 = puVar2 + 10;
  } while (iVar5 != 0x80);
  puVar4 = (ushort *)0x0;
  if (puVar3 != (ushort *)0x0) {
    *puVar3 = (ushort)param_1;
    *(undefined1 *)((int)puVar3 + 3) = 0;
    puVar3[2] = puVar3[2] & 0xc000 | 0x33f;
    uVar1 = FUN_40023850();
    *(undefined4 *)(extraout_r2 + 6) = uVar1;
    *(undefined4 *)(extraout_r2 + 8) = uVar1;
    *(undefined4 *)(extraout_r2 + 4) = uVar1;
    puVar4 = extraout_r2;
  }
  return puVar4;
}



/* ==== FUNC 40023a04 FUN_40023a04 ==== */

undefined4 FUN_40023a04(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x1a) {
switchD_40023a12_default:
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_40027ea4();
    switch(uVar1) {
    case 0:
      uVar1 = DAT_40023aa0;
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 100;
      }
      break;
    case 1:
      uVar1 = DAT_40023aa4;
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 0x13;
      }
      break;
    case 2:
      uVar1 = 20000;
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 4;
      }
      break;
    case 3:
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 2;
      }
      else {
        uVar1 = 2000;
      }
      break;
    case 4:
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 3;
      }
      else {
        uVar1 = 4000;
      }
      break;
    case 5:
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 3;
      }
      else {
        uVar1 = 8000;
      }
      break;
    case 6:
      if (*(char *)(DAT_40023a9c + 0x738) == '\0') {
        uVar1 = 1;
      }
      else {
        uVar1 = 500;
      }
      break;
    default:
      goto switchD_40023a12_default;
    }
  }
  return uVar1;
}



/* ==== FUNC 40023aa8 FUN_40023aa8 ==== */

void FUN_40023aa8(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int extraout_r2;
  byte bVar12;
  undefined1 *puVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  uint local_2c [2];
  
  iVar5 = DAT_40023cb8;
  iVar4 = DAT_40023cb4;
  if (*(char *)(DAT_40023cb0 + 0xdf) == '\0') {
    local_2c[0] = *(uint *)(DAT_40023cb4 + 0x204) & param_1;
    while (local_2c[0] != 0) {
      bVar1 = (byte)local_2c[0];
      bVar2 = (byte)(local_2c[0] >> 8);
      bVar3 = (byte)(local_2c[0] >> 0x10);
      bVar12 = (byte)(local_2c[0] >> 0x18);
      iVar14 = LZCOUNT((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                        << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                     bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                               bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                             bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8
                       | (uint)(byte)((((((((bVar12 & 1) << 1 | bVar12 >> 1 & 1) << 1 |
                                          bVar12 >> 2 & 1) << 1 | bVar12 >> 3 & 1) << 1 |
                                        bVar12 >> 4 & 1) << 1 | bVar12 >> 5 & 1) << 1 |
                                      bVar12 >> 6 & 1) << 1 | bVar12 >> 7));
      uVar18 = FUN_40023a04(iVar14);
      if ((int)uVar18 != 0) {
        iVar11 = iVar5 + iVar14;
        cVar16 = *(char *)(iVar11 + 0x739) + -1;
        *(char *)(iVar11 + 0x739) = cVar16;
        if (cVar16 < '\0') {
          *(undefined1 *)(iVar11 + 0x739) = 0xff;
        }
        else {
          uVar15 = 1 << iVar14;
          if ((*(uint *)(iVar4 + 0x208) & uVar15) == 0) {
            if (iVar14 == *(int *)(iVar5 + 0x754)) {
              cVar16 = -0x80;
              uVar17 = 7;
            }
            else {
              if (*(char *)(iVar4 + iVar14 + 0x21c) != '\x03') goto LAB_40023afe;
              uVar17 = 0x26;
              cVar16 = '\0';
            }
          }
          else {
            cVar16 = '\x02';
            uVar17 = 0x27;
          }
          if (*(char *)(iVar5 + iVar14 + 0x758) != '\0') {
            *(undefined1 *)(iVar5 + iVar14 + 0x758) = 2;
          }
          uVar8 = FUN_40020b2c(uVar17,(int)((ulonglong)uVar18 >> 0x20),uVar15);
          piVar9 = (int *)FUN_40020df2(0,uVar8);
          *(undefined2 *)((int)piVar9 + 0x16) = 0x100;
          FUN_40020c36(*piVar9,DAT_40023cbc,6);
          FUN_40020c4e(iVar14,*piVar9 + extraout_r2);
          puVar13 = (undefined1 *)piVar9[3];
          piVar9[3] = (int)(puVar13 + 3);
          puVar13[1] = 0x42;
          *puVar13 = 0x42;
          puVar13[2] = 3;
          puVar13 = (undefined1 *)piVar9[3];
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = cVar16;
          if (cVar16 != -0x80) {
            iVar11 = *(int *)(iVar5 + 0x754);
            puVar13[4] = 0;
            FUN_40020c36(puVar13 + 5,iVar11 * 0x1e + DAT_40023cc0,0x16);
            FUN_40020c36(puVar13 + 0x11,DAT_40023cc0 + 0x318,8);
            uVar6 = FUN_40020b2c(iVar14 + 1);
            iVar11 = DAT_40023cc0;
            iVar10 = *(int *)(iVar5 + 0x754);
            *(ushort *)(puVar13 + 0x19) = uVar6 | 0x80;
            FUN_40020c36(puVar13 + 0x1b,iVar10 * 0x1e + iVar11 + 0x16);
            iVar11 = FUN_40020b2c(*(undefined2 *)(puVar13 + 0x1b));
            uVar7 = FUN_40020b2c(iVar11 + 0x100);
            *(undefined2 *)(puVar13 + 0x1b) = uVar7;
            if (cVar16 == '\x02') {
              puVar13[2] = 2;
              puVar13[0x23] = 0;
              if ((uVar15 & *(uint *)(iVar4 + 0x110)) != 0) {
                puVar13[4] = puVar13[4] | 2;
              }
              if ((uVar15 & *(uint *)(iVar4 + 0x214)) != 0) {
                puVar13[4] = puVar13[4] | 0x10;
              }
              if ((uVar15 & *(uint *)(iVar4 + 0x218)) != 0) {
                puVar13[4] = puVar13[4] | 0x20;
              }
              if ((*(uint *)(iVar5 + 0x774) & param_2 & uVar15) != 0) {
                puVar13[4] = puVar13[4] | 0x40;
              }
              bVar12 = *(byte *)(iVar4 + iVar14 + 0x21c);
              bVar1 = puVar13[4];
              if (bVar12 != 4) {
                bVar12 = bVar12 << 2;
              }
              cVar16 = *(char *)(iVar4 + iVar14 + 0x114);
              puVar13[4] = bVar12 | bVar1;
              if (cVar16 != '\0') {
                bVar12 = bVar12 | bVar1 | 1;
LAB_40023c72:
                puVar13[4] = bVar12;
              }
            }
            else if ((cVar16 == '\0') && ((uVar15 & *(uint *)(iVar5 + 0x778)) != 0)) {
              bVar12 = puVar13[4] | 0x80;
              goto LAB_40023c72;
            }
          }
          FUN_400290e4(DAT_40023cc4,iVar14);
          FUN_4002119c(piVar9,uVar17);
        }
      }
LAB_40023afe:
      FUN_400236e8(local_2c);
    }
  }
  return;
}



/* ==== FUNC 40023cc8 FUN_40023cc8 ==== */

int FUN_40023cc8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 extraout_r2;
  int iVar2;
  char *pcVar3;
  int local_14;
  
  cVar1 = *(char *)(DAT_40023d00 + param_1 + 0x662);
  if (cVar1 == '\0') {
    local_14 = 1 << (param_1 & 0xff);
  }
  else {
    iVar2 = 0;
    local_14 = 0;
    pcVar3 = (char *)(DAT_40023d00 + 0x662);
    do {
      if (*pcVar3 == cVar1) {
        FUN_40028e88(&local_14,iVar2,param_3,*pcVar3,param_1);
        param_3 = extraout_r2;
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar2 != 0x1a);
  }
  return local_14;
}



/* ==== FUNC 40023d04 FUN_40023d04 ==== */

int * FUN_40023d04(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int extraout_r2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar6 = DAT_40023d84;
  iVar2 = FUN_40020c24();
  uVar5 = param_1[4];
  uVar7 = *(uint *)(iVar6 + iVar2 * 4 + 0x77c);
  uVar3 = FUN_40023cc8();
  uVar8 = FUN_40023850(uVar3,~uVar3);
  uVar7 = param_3 & (uint)uVar8 & *(uint *)(iVar6 + 0x634) & (uint)((ulonglong)uVar8 >> 0x20) &
          ~uVar5 & uVar7;
  if (uVar7 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    iVar6 = *param_1;
    sVar1 = *(short *)(iVar6 + 0xc);
    if (sVar1 == 0x81) {
      sVar1 = *(short *)(iVar6 + 0x10);
      iVar6 = iVar6 + 0x12;
    }
    else {
      iVar6 = iVar6 + 0xe;
    }
    piVar4 = (int *)FUN_40020df2(0,sVar1,uVar7,(short)param_1[5],param_4);
    *(undefined1 *)((int)piVar4 + 0x16) = *(undefined1 *)((int)param_1 + 0x16);
    FUN_40020c36(*piVar4,*param_1,6);
    FUN_40020c36(*piVar4 + extraout_r2,*param_1 + extraout_r2);
    FUN_40020c36(piVar4[3],iVar6,param_2);
  }
  return piVar4;
}



/* ==== FUNC 40023d88 FUN_40023d88 ==== */

void FUN_40023d88(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (**(byte **)(param_1 + 4) & 0xf) * 4;
  iVar1 = FUN_40023d04(param_1,param_2 + iVar3);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    *(int *)(iVar1 + 4) = iVar2;
    *(undefined1 *)(iVar2 + 10) = 0;
    *(undefined1 *)(iVar2 + 0xb) = 0;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar3;
  }
  return;
}



/* ==== FUNC 40023dca FUN_40023dca ==== */

void FUN_40023dca(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int extraout_r1;
  int local_c;
  
  if (*(char *)(DAT_40023e0c + param_1 + 0x662) == '\0') {
    *(char *)(param_1 + DAT_40023e10 + 0x21c) = (char)param_2;
  }
  else {
    local_c = param_2;
    local_c = FUN_40023cc8();
    iVar5 = DAT_40023e10;
    while (local_c != 0) {
      bVar2 = (byte)local_c;
      bVar3 = (byte)((uint)local_c >> 8);
      bVar4 = (byte)((uint)local_c >> 0x10);
      bVar1 = (byte)((uint)local_c >> 0x18);
      *(char *)(LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + iVar5 + 0x21c) =
           (char)param_2;
      FUN_400236e8(&local_c);
      iVar5 = extraout_r1;
    }
  }
  return;
}



/* ==== FUNC 40023e14 FUN_40023e14 ==== */

void FUN_40023e14(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int extraout_r1;
  int local_c;
  
  if (*(char *)(DAT_40023e58 + param_1 + 0x662) == '\0') {
    *(int *)(DAT_40023e5c + param_1 * 4 + 0x134) = param_2;
  }
  else {
    local_c = param_2;
    local_c = FUN_40023cc8();
    iVar5 = DAT_40023e5c;
    while (local_c != 0) {
      bVar2 = (byte)local_c;
      bVar3 = (byte)((uint)local_c >> 8);
      bVar4 = (byte)((uint)local_c >> 0x10);
      bVar1 = (byte)((uint)local_c >> 0x18);
      *(int *)(iVar5 + LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                              bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                            bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                               (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                                bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                              bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                            bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) * 4 + 0x134) =
           param_2;
      FUN_400236e8(&local_c);
      iVar5 = extraout_r1;
    }
  }
  return;
}



/* ==== FUNC 40023e60 FUN_40023e60 ==== */

void FUN_40023e60(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  if (*(char *)(DAT_40023ea0 + param_1 + 0x662) == '\0') {
    FUN_40028074();
    return;
  }
  local_14 = FUN_40023cc8();
  while (local_14 != 0) {
    bVar2 = (byte)local_14;
    bVar3 = (byte)((uint)local_14 >> 8);
    bVar4 = (byte)((uint)local_14 >> 0x10);
    bVar1 = (byte)((uint)local_14 >> 0x18);
    FUN_40028074(LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7)),param_2,param_3);
    FUN_400236e8(&local_14);
  }
  return;
}



/* ==== FUNC 40023ea4 FUN_40023ea4 ==== */

void FUN_40023ea4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = DAT_40023ee8;
  iVar1 = FUN_4002078a(param_1,DAT_40023ee8 + 0x214);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_40023cc8(param_1);
  *(uint *)(iVar3 + 0x214) = uVar2 | *(uint *)(iVar3 + 0x214);
  FUN_40023e60(param_1,1,0);
  iVar3 = DAT_40023eec + 0x630;
  *(undefined1 *)(DAT_40023eec + param_1 + 0x8f4) = 0xf;
  FUN_400290e4(iVar3,param_1,0xf,param_4);
  return;
}



/* ==== FUNC 40023ef0 FUN_40023ef0 ==== */

void FUN_40023ef0(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = DAT_40023f7c;
  uVar4 = 1 << (param_1 & 0xff);
  iVar5 = DAT_40023f78 + param_1;
  iVar2 = DAT_40023f78 + 0x928;
  *(undefined1 *)(iVar5 + 0x90e) = 0;
  FUN_400290e4(iVar2,param_1);
  if ((*(uint *)(iVar1 + 0x218) & *(uint *)(iVar1 + 0x214) & uVar4) != 0) {
    uVar3 = FUN_40023cc8(param_1);
    *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) & ~uVar3;
    uVar3 = FUN_40023cc8(param_1);
    *(uint *)(iVar1 + 0x218) = *(uint *)(iVar1 + 0x218) & ~uVar3;
    FUN_40023e60(param_1,0,0);
    if ((*(char *)(iVar1 + param_1 + 0x21c) == '\x03') &&
       (*(undefined1 *)(iVar5 + 0x8f4) = 0xf, (uVar4 & *(uint *)(iVar1 + 0x20c)) != 0)) {
      FUN_400207aa(param_1,param_2);
      return;
    }
  }
  return;
}



/* ==== FUNC 40023f80 FUN_40023f80 ==== */

void FUN_40023f80(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_20;
  uint local_1c;
  
  iVar5 = DAT_40024044;
  local_20 = param_1;
  local_1c = param_2;
  uVar6 = FUN_40023cc8();
  uVar10 = ~uVar6;
  FUN_40023dca(param_1,0);
  local_20 = 0;
  *(uint *)(iVar5 + 0x92c) = *(uint *)(iVar5 + 0x92c) & ~uVar6;
  *(uint *)(iVar5 + 0x930) = *(uint *)(iVar5 + 0x930) | uVar6;
  FUN_40023ef0(param_1,&local_20);
  iVar7 = DAT_40024048;
  *(uint *)(DAT_40024048 + 0x210) = *(uint *)(DAT_40024048 + 0x210) & uVar10;
  *(uint *)(iVar5 + 0x934) = *(uint *)(iVar5 + 0x934) & uVar10;
  *(uint *)(iVar7 + 0x110) = *(uint *)(iVar7 + 0x110) & uVar10;
  *(uint *)(iVar5 + 0x938) = *(uint *)(iVar5 + 0x938) & uVar10;
  *(uint *)(iVar5 + 0x928) = *(uint *)(iVar5 + 0x928) | uVar6;
  *(uint *)(iVar5 + 0x778) = *(uint *)(iVar5 + 0x778) & uVar10;
  *(uint *)(iVar5 + 0x630) = *(uint *)(iVar5 + 0x630) & uVar10;
  local_1c = uVar6;
  while (local_1c != 0) {
    bVar2 = (byte)local_1c;
    bVar3 = (byte)(local_1c >> 8);
    bVar4 = (byte)(local_1c >> 0x10);
    bVar1 = (byte)(local_1c >> 0x18);
    iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                    (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                     1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                  bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    *(undefined4 *)(iVar7 + iVar9 * 4 + 0x134) = 0;
    iVar8 = iVar5 + iVar9;
    *(undefined1 *)(iVar8 + 0x758) = 0;
    *(undefined1 *)(iVar8 + 0x93c) = 0;
    *(undefined1 *)(iVar8 + 0x8f4) = 0;
    *(undefined1 *)(iVar8 + 0x90e) = 0;
    *(undefined1 *)(iVar9 + iVar7 + 0x114) = 0;
    *(undefined1 *)(iVar8 + 0x956) = 0;
    FUN_400236e8(&local_1c);
    iVar7 = extraout_r1;
  }
  return;
}



/* ==== FUNC 400241b8 FUN_400241b8 ==== */

void FUN_400241b8(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int extraout_r3;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int local_2c [2];
  
  iVar6 = DAT_40024364;
  iVar5 = DAT_40024360;
  bVar4 = false;
  iVar16 = DAT_40024360 + 0x970;
  local_2c[0] = param_1;
  do {
    if (local_2c[0] == 0) {
      if (bVar4) {
        FUN_40024aac();
        return;
      }
      return;
    }
    bVar1 = (byte)local_2c[0];
    bVar2 = (byte)((uint)local_2c[0] >> 8);
    bVar3 = (byte)((uint)local_2c[0] >> 0x10);
    bVar11 = (byte)((uint)local_2c[0] >> 0x18);
    iVar13 = LZCOUNT((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                        << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                     bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                               bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                             bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                     (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 | bVar11 >> 2 & 1)
                                      << 1 | bVar11 >> 3 & 1) << 1 | bVar11 >> 4 & 1) << 1 |
                                   bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1) << 1 | bVar11 >> 7));
    iVar15 = iVar5 + iVar13;
    uVar8 = 1 << iVar13;
    uVar14 = *(uint *)(iVar5 + 0xd8) & *(uint *)(iVar5 + 0xd4) & uVar8;
    if (*(char *)(iVar15 + 0x648) == '\x02') {
      FUN_400290e4(DAT_40024368,iVar13);
      iVar9 = iVar6 + iVar13 * 2;
      *(undefined2 *)(iVar9 + 0x7cc) = 0;
      *(undefined2 *)(iVar9 + 0x798) = 0;
      iVar10 = DAT_4002436c + iVar13 * 4;
      uVar12 = *(uint *)(iVar10 + 0x564);
      uVar8 = FUN_40027ea4(iVar13);
      iVar9 = DAT_40024370;
      uVar8 = uVar8 | (uint)*(byte *)(iVar15 + 0x67c) << 8;
      *(uint *)(iVar10 + 0x564) = uVar8;
      FUN_40020d98(iVar13,iVar9 + iVar13 * 0xf);
      iVar15 = DAT_40024374;
      *(undefined1 *)(iVar13 * 0xf + iVar6 + 0x606) = 0xc;
      FUN_40020de4(iVar13 * 6 + iVar15 + 0x4e,0,6,iVar6 + iVar13);
      if (uVar14 == 0) {
        if (*(char *)(extraout_r3 + 0x77e) != -0x80) {
          *(undefined1 *)(extraout_r3 + 0x77e) = 0x80;
          goto LAB_40024274;
        }
      }
      else if ((*(char *)(extraout_r3 + 0x77e) != '\0') || (uVar8 != uVar12)) {
        *(undefined1 *)(iVar13 + iVar6 + 0x77e) = 0;
LAB_40024274:
        bVar4 = true;
      }
    }
    else {
      uVar12 = *(uint *)(iVar5 + 0x94);
      iVar9 = iVar6 + iVar13;
      bVar11 = *(byte *)(iVar9 + 0x77e);
      if (((uVar14 ^ uVar12) & uVar8) != 0) {
        *(byte *)(iVar9 + 0x77e) = bVar11 | 0xc;
        *(undefined1 *)(iVar15 + 0x98) = 100;
        *(uint *)(iVar5 + 0x94) = uVar8 ^ uVar12;
        uVar7 = FUN_40027ea4(iVar13);
        *(undefined4 *)(DAT_4002436c + iVar13 * 4 + 0x564) = uVar7;
        FUN_40021658(iVar13);
        FUN_400205a8(iVar13);
        bVar11 = *(byte *)(iVar9 + 0x77e) & 0xfe;
        *(byte *)(iVar9 + 0x77e) = bVar11;
        if (uVar14 == 0) {
          FUN_40020de4(iVar13 * 6 + DAT_40024374 + 0x4e,0);
        }
        else {
          if (*(char *)(iVar15 + 0x648) == '\x01') {
            *(byte *)(iVar9 + 0x77e) = bVar11 | 1;
            *(undefined2 *)(iVar6 + iVar13 * 2 + 0x7cc) = 10;
          }
          FUN_40028e88(iVar16,iVar13);
        }
        goto LAB_40024274;
      }
      if (*(char *)(iVar15 + 0x648) == '\x01') {
        if (-1 < (int)((uint)bVar11 << 0x1f)) {
          *(byte *)(iVar9 + 0x77e) = bVar11 | 1;
          *(undefined2 *)(iVar6 + iVar13 * 2 + 0x7cc) = 10;
          FUN_40028e88(iVar16,iVar13);
        }
      }
      else {
        *(byte *)(iVar9 + 0x77e) = bVar11 & 0xfe;
      }
    }
    FUN_400236e8(local_2c);
  } while( true );
}



/* ==== FUNC 40024378 FUN_40024378 ==== */

void FUN_40024378(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_400241b8();
  iVar1 = DAT_400243f8;
  if (*(char *)(DAT_400243f4 + 0xe8) != '\0') {
    FUN_400208d8(0,1,param_1,*(char *)(DAT_400243f4 + 0xe8),param_4);
    iVar2 = DAT_400243fc;
    iVar3 = 0;
    uVar4 = *(uint *)(iVar1 + 0xd4) & param_1;
    iVar5 = DAT_400243fc;
    do {
      if ((*(byte *)(iVar3 * 0x14 + iVar2 + 5) & 3) != 0) {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | uVar4;
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | uVar4;
        *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | uVar4;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 != 0x80);
    FUN_4002398e(0);
  }
  if ((*(int *)(iVar1 + 0x974) != 0) &&
     ((uVar4 = (uint)*(byte *)(iVar1 + 0x978), uVar4 == 0x3f ||
      ((uVar4 < 0x1a && ((1 << uVar4 & param_1) != 0)))))) {
    *(undefined4 *)(iVar1 + 0x974) = 1;
  }
  return;
}



/* ==== FUNC 40024400 FUN_40024400 ==== */

void FUN_40024400(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = DAT_400244c4;
  iVar3 = FUN_4002078a(param_1,DAT_400244c4 + 0x218);
  iVar2 = DAT_400244c8;
  if (iVar3 == 0) {
    return;
  }
  uVar4 = FUN_40023cc8(param_1);
  uVar6 = 1 << (param_1 & 0xff);
  iVar3 = iVar2 + param_1 * 4;
  iVar5 = *(int *)(iVar3 + 0x97c);
  *(uint *)(iVar1 + 0x218) = uVar4 | *(uint *)(iVar1 + 0x218);
  *(int *)(iVar3 + 0x97c) = iVar5 + 1;
  FUN_40023e60(param_1,1);
  *(undefined1 *)(iVar2 + param_1 + 0x8f4) = 0;
  if (((uVar6 & *(uint *)(iVar1 + 0x214)) != 0) && ((uVar6 & *(uint *)(iVar1 + 0x210)) == 0)) {
    FUN_40028e88(iVar2 + 0x630,param_1);
    FUN_40020b38(param_1,param_2);
    FUN_400236f4(param_1,param_2);
    FUN_40028e88(param_2,param_1);
  }
  if (*(char *)(iVar1 + param_1 + 0x21c) == '\x03') {
    if ((uVar6 & *(uint *)(iVar1 + 0x208)) == 0) {
      FUN_400290e4(DAT_400244cc,param_1);
    }
    else {
      FUN_40028e88();
      FUN_40028e88(DAT_400244d0,param_1);
    }
    FUN_400290e4(DAT_400244d4,param_1);
  }
  FUN_40023cc8(param_1);
  FUN_40024378();
  return;
}



/* ==== FUNC 400244d8 FUN_400244d8 ==== */

void FUN_400244d8(int param_1,undefined4 param_2)

{
  *(undefined1 *)(DAT_400244f8 + param_1 + 0x90e) = 0;
  FUN_40023ea4();
  FUN_40024400(param_1,param_2);
  return;
}



/* ==== FUNC 400244fc FUN_400244fc ==== */

void FUN_400244fc(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  int extraout_r2;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  uint uVar18;
  uint uVar19;
  int local_60;
  uint local_5c [3];
  undefined1 auStack_50 [8];
  ushort local_48;
  uint local_44 [8];
  
  iVar8 = DAT_400247e8;
  iVar7 = DAT_400247e4;
  uVar19 = 0x1a;
  iVar16 = DAT_400247e8 + 0x238;
  local_44[0] = *(uint *)(DAT_400247e4 + 0x634) &
                ~(*(uint *)(DAT_400247e4 + 0x92c) | *(uint *)(DAT_400247e4 + 0x930));
  while (puVar17 = (undefined2 *)(uVar19 * 0x1e + iVar16), local_44[0] != 0) {
    bVar4 = (byte)local_44[0];
    bVar5 = (byte)(local_44[0] >> 8);
    bVar6 = (byte)(local_44[0] >> 0x10);
    bVar3 = (byte)(local_44[0] >> 0x18);
    uVar18 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    iVar15 = uVar18 * 0x1e;
    iVar11 = FUN_40021750(iVar15 + 0xe + iVar16,DAT_400247ec,6);
    if (iVar11 == 0) {
      iVar11 = FUN_400200f4(iVar16 + iVar15,puVar17,0x16);
      uVar19 = uVar19 & ~(iVar11 >> 0x20);
      if (iVar11 < 0) {
        uVar19 = uVar18;
      }
    }
    FUN_400236e8(local_44);
  }
  *(uint *)(iVar7 + 0x754) = uVar19;
  uVar10 = FUN_40020b2c(*puVar17,puVar17 + 1,6);
  uVar9 = DAT_400247f4;
  iVar11 = DAT_400247f0;
  *(undefined2 *)(DAT_400247f0 + 0xdc) = uVar10;
  FUN_40020c36(iVar11 + 0xe0);
  FUN_40020c36(local_44,iVar8 + 0x21c,0x1a);
  local_60 = *(int *)(iVar7 + 0x634);
  while (uVar14 = DAT_40024804, local_60 != 0) {
    bVar4 = (byte)local_60;
    bVar5 = (byte)((uint)local_60 >> 8);
    bVar6 = (byte)((uint)local_60 >> 0x10);
    bVar3 = (byte)((uint)local_60 >> 0x18);
    iVar11 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    uVar19 = 1 << iVar11;
    FUN_40020c36(local_5c,*(int *)(iVar7 + 0x754) * 0x1e + iVar16,0x16);
    FUN_40020c36(auStack_50,DAT_400247f8,8);
    FUN_4002ab2c(local_5c,iVar11);
    local_48 = FUN_40020b2c(iVar11 + 1);
    local_48 = local_48 | 0x80;
    if ((uVar19 & *(uint *)(iVar7 + 0x92c)) == 0) {
      if ((uVar19 & *(uint *)(iVar7 + 0x930)) != 0) goto LAB_400245fc;
      iVar15 = iVar11 * 0x1e;
      uVar18 = *(uint *)(iVar8 + iVar15 + 0x240);
      FUN_40023e14(iVar11,uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18);
      if (iVar11 == *(int *)(iVar7 + 0x754)) {
        uVar14 = 2;
      }
      else {
        iVar12 = FUN_400200f4(local_5c,iVar16 + iVar15,0x16);
        if (iVar12 < 0) {
          if ((uVar19 & *(uint *)(iVar7 + 0x92c)) != 0) goto LAB_400246da;
          goto LAB_400245fc;
        }
        iVar15 = FUN_40021750(iVar16 + iVar15 + 0xe,DAT_400247ec,6);
        if (iVar15 == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 4;
        }
      }
      FUN_40023dca(iVar11,uVar14);
    }
    else {
      if (*(char *)(iVar8 + iVar11 + 0x21c) == '\x03') {
        iVar15 = FUN_40021750(iVar16 + iVar11 * 0x1e,local_5c,0x16);
        if ((iVar15 != 0) &&
           (iVar15 = FUN_40021750(iVar11 * 0x1e + 0x16 + iVar16,
                                  *(int *)(iVar7 + 0x754) * 0x1e + iVar16 + 0x16,8), iVar15 != 0))
        goto LAB_4002469e;
      }
LAB_400246da:
      iVar15 = FUN_400200f4(iVar11 * 0x1e + iVar16,local_5c,0x16);
      if (0 < iVar15) {
LAB_400245fc:
        FUN_400290e4(DAT_400247fc,iVar11);
      }
      uVar14 = 0;
      if ((uVar19 & *(uint *)(iVar8 + 0x204)) != 0) {
        uVar14 = 3;
      }
      FUN_40023dca(iVar11,uVar14);
      FUN_40023e14(iVar11,0);
      if ((*(uint *)(iVar8 + 0x214) & ~(*(uint *)(iVar7 + 0x938) | *(uint *)(iVar8 + 0x210)) &
          uVar19) != 0) {
        FUN_400290e4(DAT_40024800,iVar11);
      }
      FUN_40020c36(iVar16 + iVar11 * 0x1e,local_5c,0x16);
      FUN_40020c36(iVar11 * 0x1e + extraout_r2 + iVar16,
                   *(int *)(iVar7 + 0x754) * 0x1e + iVar16 + 0x16,8);
      FUN_40028e88(param_1,iVar11);
      FUN_40028e88(uVar9,iVar11);
    }
LAB_4002469e:
    FUN_400236e8(&local_60);
  }
  uVar19 = *(uint *)(iVar7 + 0xd4) & *(uint *)(iVar7 + 0x634);
  local_5c[0] = uVar19;
  while (local_5c[0] != 0) {
    bVar4 = (byte)local_5c[0];
    bVar5 = (byte)(local_5c[0] >> 8);
    bVar6 = (byte)(local_5c[0] >> 0x10);
    bVar3 = (byte)(local_5c[0] >> 0x18);
    iVar16 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    cVar1 = *(char *)(iVar8 + iVar16 + 0x21c);
    cVar2 = *(char *)((int)local_44 + iVar16);
    if (cVar1 == cVar2) goto switchD_4002478a_default;
    *(undefined1 *)(iVar7 + iVar16 + 0x758) = 0;
    switch(cVar2) {
    case '\0':
      uVar13 = 0x14;
      goto LAB_40024776;
    case '\x02':
      *(undefined1 *)(iVar7 + iVar16 + 0x90e) = 0xf;
      break;
    case '\x04':
      *(undefined1 *)(iVar7 + iVar16 + 0x9e4) = 4;
    case '\x01':
      uVar13 = 0xf;
LAB_40024776:
      *(undefined1 *)(iVar7 + iVar16 + 0x8f4) = uVar13;
    }
    switch(cVar1) {
    case '\x01':
    case '\x04':
      FUN_40023ef0(iVar16,param_1);
      FUN_400290e4(uVar14,iVar16);
      *(undefined1 *)(iVar8 + iVar16 + 0x114) = 0;
      FUN_40028e88(&local_60,iVar16);
      break;
    case '\x02':
      *(undefined1 *)(iVar16 + iVar7 + 0x90e) = 0;
LAB_400247a6:
      *(undefined1 *)(iVar16 + iVar7 + 0x758) = 2;
      break;
    case '\x03':
      if ((1 << iVar16 & *(uint *)(iVar8 + 0x204)) != 0) goto LAB_400247a6;
    }
switchD_4002478a_default:
    FUN_400236e8(local_5c);
  }
  if (local_60 != 0) {
    FUN_4002afd0();
  }
  uVar18 = *(uint *)(iVar7 + 0x754);
  if (uVar18 == 0x1a) goto LAB_400248a4;
  if ((*(char *)(iVar8 + uVar18 + 0x21c) != *(char *)((int)local_44 + uVar18)) &&
     ((1 << (uVar18 & 0xff) & *(uint *)(iVar8 + 0x218)) == 0)) {
    local_5c[0] = uVar19;
    while (local_5c[0] != 0) {
      bVar4 = (byte)local_5c[0];
      bVar5 = (byte)(local_5c[0] >> 8);
      bVar6 = (byte)(local_5c[0] >> 0x10);
      bVar3 = (byte)(local_5c[0] >> 0x18);
      iVar16 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      if (((*(char *)(iVar8 + iVar16 + 0x21c) == '\x03') &&
          (*(char *)(iVar7 + iVar16 + 0x90e) != '\0')) &&
         ((1 << iVar16 & *(uint *)(iVar8 + 0x210)) == 0)) {
        FUN_40023ef0(iVar16,param_1);
      }
      FUN_400236e8(local_5c);
    }
  }
  uVar18 = *(uint *)(iVar7 + 0x754);
  if (*(char *)(iVar7 + uVar18 + 0x9e4) == '\0') {
    FUN_40023ea4();
    uVar18 = *(uint *)(iVar7 + 0x754);
  }
  else {
    if (*(char *)(iVar7 + uVar18 + 0x8f4) != '\0') goto LAB_400248a4;
    if ((1 << (uVar18 & 0xff) & *(uint *)(iVar8 + 0x214)) == 0) {
      FUN_40023ea4();
      goto LAB_400248a4;
    }
  }
  FUN_40024400(uVar18,param_1);
LAB_400248a4:
  local_5c[0] = uVar19;
  while (local_5c[0] != 0) {
    bVar4 = (byte)local_5c[0];
    bVar5 = (byte)(local_5c[0] >> 8);
    bVar6 = (byte)(local_5c[0] >> 0x10);
    bVar3 = (byte)(local_5c[0] >> 0x18);
    iVar16 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    if (*(char *)(iVar8 + iVar16 + 0x21c) == '\x03') {
      uVar19 = 1 << iVar16;
      if (((*(uint *)(iVar8 + 0x210) | *(uint *)(iVar7 + 0x938)) & uVar19) == 0) {
        if (*(char *)(iVar7 + iVar16 + 0x8f4) == '\0') {
          if ((uVar19 & *(uint *)(iVar8 + 0x214)) == 0) {
            FUN_40023ea4(iVar16);
          }
          else {
            FUN_40024400(iVar16,param_1);
          }
        }
      }
      else {
        FUN_400244d8(iVar16,param_1);
      }
      if (((uVar19 & *(uint *)(iVar8 + 0x218)) == 0) && ((uVar19 & *(uint *)(iVar8 + 0x20c)) != 0))
      {
        FUN_400207aa(iVar16,param_1);
      }
    }
    FUN_400236e8(local_5c);
  }
  return;
}



/* ==== FUNC 40024930 FUN_40024930 ==== */

void FUN_40024930(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint local_1c;
  
  local_1c = param_2;
  if (param_2 != 0) {
    iVar7 = param_1 * 0x1e + DAT_400249f8;
    FUN_40020c36(iVar7,param_2 + 5,0x1e,param_4,param_1);
    FUN_4002ab2c(iVar7,param_1);
    FUN_400290e4(DAT_400249fc,param_1);
    FUN_400244fc(param_4);
  }
  iVar7 = DAT_40024a00;
  *(undefined1 *)(DAT_40024a00 + param_1 + 0x93c) = 6;
  iVar5 = DAT_40024a04;
  if ((param_3 & 2) != 0) {
    uVar6 = 1 << (param_1 & 0xff);
    if (((uVar6 & *(uint *)(DAT_40024a04 + 0x20c)) != 0) &&
       (*(byte *)(DAT_40024a04 + param_1 + 0x21c) - 1 < 2)) {
      if ((uVar6 & *(uint *)(iVar7 + 0x774)) == 0) {
        local_1c = *(uint *)(iVar7 + 0x634) &
                   ~(*(uint *)(iVar7 + 0x928) | *(uint *)(DAT_40024a04 + 0x210));
        while (local_1c != 0) {
          bVar2 = (byte)local_1c;
          bVar3 = (byte)(local_1c >> 8);
          bVar4 = (byte)(local_1c >> 0x10);
          bVar1 = (byte)(local_1c >> 0x18);
          iVar7 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          if (*(char *)(iVar5 + iVar7 + 0x21c) == '\x03') {
            FUN_40023ef0(iVar7,param_4);
          }
          FUN_400236e8(&local_1c);
        }
        FUN_40028e88(DAT_40024a08,param_1);
      }
      FUN_40028e88(param_5,param_1);
      FUN_40028e88(param_4,param_1);
      return;
    }
  }
  return;
}



/* ==== FUNC 40024a0c FUN_40024a0c ==== */

void FUN_40024a0c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint local_24;
  undefined4 uStack_20;
  
  iVar6 = DAT_40024aa8;
  iVar5 = DAT_40024aa4;
  iVar10 = DAT_40024aa4 + 0x934;
  uVar9 = *(uint *)(DAT_40024aa4 + 0xd4);
  iVar11 = DAT_40024aa4 + 0x9fe;
  local_24 = param_1 & *(uint *)(DAT_40024aa4 + 0x634);
  uStack_20 = param_3;
  while (local_24 != 0) {
    bVar2 = (byte)local_24;
    bVar3 = (byte)(local_24 >> 8);
    bVar4 = (byte)(local_24 >> 0x10);
    bVar1 = (byte)(local_24 >> 0x18);
    iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                    (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                     1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                  bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    uVar7 = 1 << iVar8;
    if ((uVar7 & *(uint *)(iVar6 + 0x204)) == 0) {
      bVar12 = (uVar7 & uVar9) != 0;
      FUN_40028074(iVar8,bVar12,bVar12,uVar7,param_1);
    }
    else {
      FUN_40023f80(iVar8);
      uVar7 = FUN_40023cc8(iVar8);
      *(uint *)(iVar6 + 0x20c) = uVar7 | *(uint *)(iVar6 + 0x20c);
      *(undefined1 *)(iVar5 + iVar8 + 0x956) = 3;
      FUN_400290e4(iVar10,iVar8);
      FUN_40020de4(iVar8 * 6 + iVar11,0);
    }
    FUN_400236e8(&local_24);
  }
  FUN_400244fc(&local_24);
  if (local_24 != 0) {
    FUN_40023aa8(local_24,0);
  }
  return;
}



/* ==== FUNC 40024aac FUN_40024aac ==== */

uint FUN_40024aac(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  uint local_54;
  uint local_50;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [20];
  
  iVar5 = DAT_40024c5c;
  iVar13 = DAT_40024c58;
  uVar16 = 0x3ffffff;
  uVar15 = 1;
  uVar11 = 0;
  local_44 = 0;
  local_54 = 0;
  local_50 = 0;
  *(undefined4 *)(DAT_40024c5c + 0x634) = 0;
  do {
    if ((((1 << (uVar11 & 0xff) & local_50) == 0) && ((*(byte *)(iVar13 + 0xe) & 0xc) == 0xc)) &&
       (-1 < *(char *)(uVar11 + DAT_40024c60))) {
      iVar9 = *(int *)(DAT_40024c64 + uVar11 * 4);
      uVar12 = 0;
      local_40 = 0;
      iVar7 = DAT_40024c64;
      uVar14 = uVar11;
      iVar17 = iVar13;
      do {
        if ((((*(byte *)(iVar17 + 0xe) & 0xc) == 0xc) && (-1 < *(char *)(DAT_40024c60 + uVar14))) &&
           ((iVar9 == *(int *)(iVar7 + uVar14 * 4) &&
            (iVar6 = FUN_40021750(iVar17,iVar13,10), iVar7 = DAT_40024c64, iVar6 != 0)))) {
          FUN_40028e88(&local_40,uVar14);
          uVar12 = uVar12 + 1;
          iVar7 = DAT_40024c64;
        }
        uVar14 = uVar14 + 1;
        iVar17 = iVar17 + 0xf;
      } while (uVar14 != 0x1a);
      local_50 = local_50 | local_40;
      for (; uVar14 = local_40, 8 < uVar12; uVar12 = uVar12 - 1) {
        FUN_40020d98(0,auStack_38);
        iVar7 = FUN_400200f4(auStack_38,iVar13,8);
        if (iVar7 < 0) {
          uVar18 = 0x19;
          do {
            if ((1 << (uVar18 & 0xff) & uVar14) != 0) goto LAB_40024b7a;
            bVar19 = uVar18 != 0;
            uVar18 = uVar18 - 1;
          } while (bVar19);
          uVar18 = 0;
        }
        else {
          uVar8 = 0;
          local_3c = uVar14;
          uVar18 = 0;
          while (local_3c != 0) {
            bVar2 = (byte)local_3c;
            bVar3 = (byte)(local_3c >> 8);
            bVar4 = (byte)(local_3c >> 0x10);
            bVar1 = (byte)(local_3c >> 0x18);
            uVar10 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                             (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            uVar14 = *(uint *)(uVar10 * 0xf + DAT_40024c68 + 0x602);
            uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
            if (uVar8 < uVar14) {
              uVar18 = uVar10;
              uVar8 = uVar14;
            }
            FUN_400236e8(&local_3c,uVar8);
            uVar8 = extraout_r1;
          }
        }
LAB_40024b7a:
        FUN_400290e4(&local_40,uVar18);
        FUN_40028e88(&local_44,uVar18);
        *(byte *)(uVar18 + DAT_40024c68 + 0x77e) = *(byte *)(uVar18 + DAT_40024c68 + 0x77e) & 0xf7;
      }
      uVar12 = FUN_4002378c(local_40,uVar15);
      local_44 = local_44 | uVar12;
      if (uVar12 != 0) {
        local_54 = local_54 | local_40;
      }
      uVar16 = uVar16 & ~local_40;
      uVar15 = uVar15 + 1;
    }
    iVar7 = DAT_40024c6c;
    uVar11 = uVar11 + 1;
    iVar13 = iVar13 + 0xf;
    if (uVar11 == 0x1a) {
      *(uint *)(iVar5 + 0x634) = *(uint *)(iVar5 + 0x634) | uVar16;
      uVar11 = FUN_4002378c(uVar16,0);
      local_44 = local_44 | uVar11;
      for (uVar11 = uVar15; uVar11 < *(uint *)(iVar5 + 0xa9c); uVar11 = uVar11 + 1) {
        *(undefined1 *)(uVar11 + iVar7) = 0xff;
        FUN_40027ec0(0,uVar11);
      }
      *(uint *)(iVar5 + 0xa9c) = uVar15;
      if (local_44 != 0) {
        FUN_40028174(0);
        FUN_40024a0c(local_54 | local_44);
        FUN_4002b01e(0);
      }
      return local_44;
    }
  } while( true );
}



/* ==== FUNC 4002698e FUN_4002698e ==== */

void FUN_4002698e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  iVar2 = DAT_400269e4;
  iVar4 = 0;
  piVar5 = DAT_400269e0;
  local_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  do {
    iVar6 = *piVar5;
    if (iVar6 != 0) {
      iVar1 = piVar5[1];
      if ((*(char *)(iVar2 + 0xe8) == '\0') || (iVar3 = FUN_400205e8((short)iVar1), iVar3 == 0)) {
        local_28 = 0;
        uStack_24 = 0x1a;
        FUN_4002ad6c(&local_2c,&local_28);
      }
      else {
        local_2c = piVar5[2];
      }
      FUN_400207cc(iVar4,(short)iVar1,iVar6,local_2c,param_1);
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar4 != 0x80);
  return;
}



/* ==== FUNC 40026c40 FUN_40026c40 ==== */

uint FUN_40026c40(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x18) {
    return param_1 >> 2;
  }
  if (param_1 == 0x18) {
    uVar1 = 6;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}



/* ==== FUNC 40026c52 FUN_40026c52 ==== */

bool FUN_40026c52(uint param_1)

{
  int iVar1;
  
  if (param_1 - 0x18 < 2) {
    iVar1 = 1 << (param_1 & 0xff);
  }
  else {
    iVar1 = 0;
  }
  return iVar1 != 0;
}



/* ==== FUNC 40026c6a FUN_40026c6a ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_40026c6a(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_40026ce4;
  iVar3 = DAT_40026ce0;
  iVar1 = DAT_40026cdc;
  while (iVar2 = DAT_40026cdc, (*(uint *)(iVar1 + 0x54) & 0x10000000) != 0) {
    *(undefined4 *)(iVar3 + 0x864) = uVar4;
  }
  *(uint *)(DAT_40026cdc + 0x54) = (param_1 & 0xf) << 0x10 | param_2 << 0x15 | 0x4000000;
  do {
    if (param_1 < 0x10) {
      _DAT_b0000000 = 0x700;
    }
    else {
      _DAT_b0000000 = 0x900;
    }
  } while (-1 < (int)(*(uint *)(iVar2 + 0x54) << 4));
  return *(uint *)(iVar2 + 0x54) & 0xffff;
}



/* ==== FUNC 40026ce8 FUN_40026ce8 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40026ce8(uint param_1,int param_2,ushort param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_40026d48;
  iVar2 = DAT_40026d44;
  iVar1 = DAT_40026d40;
  while ((*(uint *)(iVar1 + 0x54) & 0x10000000) != 0) {
    *(undefined4 *)(iVar2 + 0x864) = uVar3;
  }
  if (param_1 < 0x10) {
    _DAT_b0000000 = 0x700;
  }
  else {
    _DAT_b0000000 = 0x900;
  }
  *(uint *)(DAT_40026d40 + 0x54) = (uint)param_3 | (param_1 & 0xf) << 0x10 | param_2 << 0x15;
  return;
}



/* ==== FUNC 40026d4c FUN_40026d4c ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40026d4c(int param_1,int param_2,int param_3,int param_4)

{
  param_1 = param_1 * 0x1000;
  *(uint *)(param_1 + -0x4efff7cc) = *(uint *)(param_1 + -0x4efff7cc) & 0xffffffc1 | param_2 << 1;
  *(uint *)(param_1 + -0x4efff70c) = param_3 + 0x10U | *(uint *)(param_1 + -0x4efff70c) & 0xffffffe0
  ;
  *(uint *)(param_1 + -0x4efff7cc) =
       *(uint *)(param_1 + -0x4efff7cc) & 0xfffff07f | (param_4 + 0x10) * 0x80;
  _DAT_b0000000 = 0x1300;
  *(uint *)(param_1 + -0x4efff4e4) = *(uint *)(param_1 + -0x4efff4e4) | 4;
  return;
}



/* ==== FUNC 40026da4 FUN_40026da4 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40026da4(int param_1)

{
  param_1 = param_1 * 0x1000;
  *(uint *)(&DAT_b1000004 + param_1) = *(uint *)(&DAT_b1000004 + param_1) & 0xffffffbf;
  *(uint *)(&DAT_b1000004 + param_1) = *(uint *)(&DAT_b1000004 + param_1) | 0x28;
  *(uint *)(param_1 + -0x4f000000) = *(uint *)(param_1 + -0x4f000000) & 0xffffe7fd;
  _DAT_b0000000 = 0x1300;
  *(uint *)(&DAT_b1000004 + param_1) = *(uint *)(&DAT_b1000004 + param_1) & 0xffffffd7;
  return;
}



/* ==== FUNC 40026de0 FUN_40026de0 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40026de0(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0x19) {
    param_1 = 0x1c;
  }
  else if (param_1 < 0x18) goto LAB_40026e24;
  iVar1 = param_1 * 0x1000;
  *(undefined4 *)(iVar1 + DAT_40026e5c) = 0x880;
  if (-1 < (int)(param_1 << 0x1f)) {
    *(uint *)(iVar1 + DAT_40026e60) = *(uint *)(iVar1 + DAT_40026e60) & 0xfffffffe;
  }
  *(uint *)(iVar1 + DAT_40026e64) = *(uint *)(iVar1 + DAT_40026e64) & 0xffff78ff;
LAB_40026e24:
  iVar1 = param_1 * 0x1000;
  _DAT_b0000000 = 0x1200;
  *(uint *)(iVar1 + -0x4efffff8) = *(uint *)(iVar1 + -0x4efffff8) | 0x40;
  if (0x17 < param_1) {
    *(uint *)(iVar1 + -0x4ef40000) = *(uint *)(iVar1 + -0x4ef40000) & 0xfffffffc;
    _DAT_b0000000 = 0x1200;
    *(undefined4 *)(iVar1 + DAT_40026e68) = 0;
  }
  return;
}



/* ==== FUNC 40026e6c FUN_40026e6c ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40026e6c(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  
  uVar10 = param_1;
  if (param_1 == 0x19) {
    uVar10 = 0x1c;
  }
  iVar5 = uVar10 * 0x1000;
  puVar6 = (uint *)(iVar5 + -0x4f000000);
  if (param_2 < 2) {
    *puVar6 = *puVar6 & 0xfffffffd;
    *(uint *)(iVar5 + -0x4efffff8) = *(uint *)(iVar5 + -0x4efffff8) | 1;
    if ((param_1 < 0x18) || (param_2 == 1)) {
LAB_40026ea2:
      *(uint *)(iVar5 + -0x4effff70) = *(uint *)(iVar5 + -0x4effff70) & 0xffffff7f;
      param_2 = 1;
      goto LAB_40026eba;
    }
LAB_40026f02:
    *(uint *)(iVar5 + -0x4effff70) = *(uint *)(iVar5 + -0x4effff70) | 0x80;
    if (param_2 != 7) goto LAB_40026eba;
    uVar1 = *(uint *)(iVar5 + -0x4effff70) | 0x20;
  }
  else {
    if ((param_2 == 2) || (param_2 - 7 < 2)) {
      *puVar6 = *puVar6 | 2;
      *(uint *)(iVar5 + -0x4efffff8) = *(uint *)(iVar5 + -0x4efffff8) & 0xfffffffe;
    }
    if (param_1 < 0x18) goto LAB_40026ea2;
    if ((param_2 == 2) || (param_2 == 7)) goto LAB_40026f02;
LAB_40026eba:
    uVar1 = *(uint *)(iVar5 + -0x4effff70) & 0xffffffdf;
  }
  iVar7 = 0;
  *(uint *)(iVar5 + -0x4effff70) = uVar1;
  *(uint *)(iVar5 + -0x4effff70) =
       *(uint *)(iVar5 + -0x4effff70) & 0xffffffbf | (uint)(param_2 != 1) << 6;
  *(uint *)(iVar5 + -0x4effff70) = *(uint *)(iVar5 + -0x4effff70) | 0x100;
  if (param_2 == 7) {
    iVar7 = 3;
  }
  if (param_2 != 7) {
    iVar7 = 0;
  }
  *(uint *)(iVar5 + -0x4effffd8) = *(uint *)(iVar5 + -0x4effffd8) & 0xffff3fff | iVar7 << 0xe;
  if (uVar10 < 0x18) goto LAB_40026fa0;
  if (param_2 == 7) {
    uVar2 = 0;
  }
  else if (param_2 == 8) {
LAB_40027038:
    uVar2 = 0x2000;
  }
  else if (param_2 == 4) {
    uVar2 = 0x6000;
  }
  else {
    if (param_2 == 3) goto LAB_40027038;
    if (param_2 == 6) {
      uVar2 = 0x2000;
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(iVar5 + -0x4ef3ffe4) = uVar2;
LAB_40026fa0:
  iVar7 = DAT_4002719c;
  if ((param_2 < 3) || ((param_2 & 0xfffffffd) == 5)) {
    *(uint *)(iVar5 + -0x4efffff8) = *(uint *)(iVar5 + -0x4efffff8) & 0xffffffbf;
    *puVar6 = *puVar6 & 0xffff8003 | 0x5000;
  }
  else {
    if (param_2 == 6) {
      *(uint *)(iVar5 + DAT_4002719c) = *(uint *)(iVar5 + DAT_4002719c) & 0xffffff87 | 0x40;
      *(uint *)(iVar5 + iVar7) = *(uint *)(iVar5 + iVar7) | 1;
    }
    else {
      if (param_2 == 4) {
        iVar7 = 4;
        uVar1 = 0xfffffbff;
        uVar12 = 0x810;
      }
      else {
        iVar7 = 1;
        uVar1 = 0xffff7bff;
        uVar12 = 0x880;
      }
      puVar6 = (uint *)(DAT_400271a0 + iVar5);
      iVar4 = 0;
      do {
        *puVar6 = *puVar6 & uVar1;
        if (iVar4 == 0) {
          if (param_2 == 4) {
            iVar11 = 2;
          }
          else {
            iVar11 = 0;
          }
        }
        else {
          iVar11 = 0;
        }
        *puVar6 = *puVar6 & 0xfffffcff | iVar11 << 8;
        uVar8 = puVar6[0x18] & 0xfffffcff;
        if (param_2 == 4) {
          uVar8 = uVar8 | 1;
        }
        uVar9 = 0;
        if (uVar8 != 0) {
          uVar9 = iVar4 << 8 | 0xa0;
        }
        iVar4 = iVar4 + 1;
        puVar6[0x18] = uVar9;
        puVar6[0x4e] = uVar12;
        puVar6 = puVar6 + 0x400;
      } while (iVar7 != iVar4);
      puVar3 = (uint *)(iVar5 + DAT_400271a4);
      puVar13 = (uint *)(DAT_400271a4 + (iVar7 + uVar10) * 0x1000);
      puVar6 = puVar3;
      do {
        *puVar6 = *puVar6 & 0xfffff7ff;
        puVar6 = puVar6 + 0x400;
      } while (puVar13 != puVar6);
      puVar6 = puVar3;
      do {
        *puVar6 = *puVar6 | 0x801;
        puVar6 = puVar6 + 0x400;
      } while (puVar13 != puVar6);
      do {
        *puVar3 = *puVar3 | 6;
        puVar3 = puVar3 + 0x400;
      } while (puVar13 != puVar3);
    }
    *(uint *)(iVar5 + -0x4ef40000) = *(uint *)(iVar5 + -0x4ef40000) | 2;
    *(uint *)(iVar5 + -0x4ef3fffc) = *(uint *)(iVar5 + -0x4ef3fffc) & 0xffffe000 | 0x1400;
  }
  iVar7 = DAT_40027198;
  *(uint *)(iVar5 + DAT_40027198) = *(uint *)(iVar5 + DAT_40027198) & 0xfffff7ff;
  if ((param_2 - 3 < 2) || (param_2 - 6 < 3)) {
    iVar4 = 1;
  }
  else if (uVar10 < 0x18) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  *(uint *)(iVar5 + iVar7) = *(uint *)(iVar5 + iVar7) & 0xffffff8f | iVar4 << 4;
  *(uint *)(&DAT_b1000014 + iVar5) = *(uint *)(&DAT_b1000014 + iVar5) | 8;
  _DAT_b0000000 = 0x1200;
  *(uint *)(&DAT_b1000014 + iVar5) = *(uint *)(&DAT_b1000014 + iVar5) & 0xfffff03f | 0x740;
  return;
}



/* ==== FUNC 400271a8 FUN_400271a8 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_400271a8(uint param_1)

{
  if (param_1 == 0x19) {
    param_1 = 0x1c;
  }
  else if (param_1 < 0x18) {
    return false;
  }
  _DAT_b0000000 = 0x1200;
  return (*(uint *)(param_1 * 0x1000 + -0x4ef3ffe4) & 0x6000) != 0;
}



/* ==== FUNC 4002720c FUN_4002720c ==== */

void FUN_4002720c(int param_1,uint param_2,uint param_3,int param_4)

{
  *(uint *)(param_1 + (param_2 >> 3)) =
       *(uint *)(param_1 + (param_2 >> 3)) & ~((1 << (param_3 & 0xff)) + -1 << (param_2 & 7)) |
       param_4 << (param_2 & 7);
  return;
}



/* ==== FUNC 4002722c FUN_4002722c ==== */

/* WARNING: Removing unreachable block (ram,0x40027256) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4002722c(undefined4 *param_1)

{
  if (*DAT_40027264 == 0) {
    *param_1 = 60000;
    return;
  }
  do {
  } while( true );
}



/* ==== FUNC 40027268 FUN_40027268 ==== */

/* WARNING: Removing unreachable block (ram,0x400272b0) */

void FUN_40027268(void)

{
  *DAT_400272c0 = *DAT_400272bc + -100;
  do {
  } while( true );
}



/* ==== FUNC 400272c4 FUN_400272c4 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_400272c4(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = _DAT_b1000034;
  iVar1 = DAT_400272f8;
  _DAT_b0000000 = 0xb00;
  *(int *)(DAT_400272f8 + 4) = _DAT_b1000034;
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 4;
    *(int *)(iVar1 + 8) = _DAT_b1000034;
    *(int *)(iVar1 + 0xc) = _DAT_b1000034;
    _DAT_b0000000 = 0xb00;
    *(int *)(iVar1 + 0x10) = _DAT_b1000034;
  }
  return iVar2;
}



/* ==== FUNC 40027344 FUN_40027344 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027344(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0x18) {
    iVar1 = 0;
    if (0xb < param_1) {
      param_1 = param_1 + 4;
    }
  }
  else {
    param_1 = param_1 - 0x18;
    iVar1 = 1;
  }
  _DAT_b0000000 = (iVar1 + 7) * 0x100;
  *(uint *)(DAT_40027380 + 0x108) =
       param_2 << (param_1 & 0xff) | *(uint *)(DAT_40027380 + 0x108) & ~(1 << (param_1 & 0xff));
  return;
}



/* ==== FUNC 40027400 FUN_40027400 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027400(int param_1,undefined4 *param_2,uint param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + -0x4efc0000);
  puVar3 = (undefined4 *)(DAT_40027438 + param_1);
  do {
    uVar1 = *(ushort *)(param_2 + 1);
    *puVar2 = *param_2;
    DataSynchronizationBarrier(0xf);
    _DAT_b0000000 = 0x1a00;
    puVar2[1] = uVar1 | param_3;
    DataSynchronizationBarrier(0xf);
    puVar2 = puVar2 + 2;
    param_2 = (undefined4 *)((int)param_2 + 6);
  } while (puVar3 != puVar2);
  return;
}



/* ==== FUNC 4002743c FUN_4002743c ==== */

void FUN_4002743c(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_48 [6];
  uint auStack_30 [7];
  
  puVar1 = (uint *)(param_2 + -4);
  iVar2 = 0;
  do {
    uVar4 = puVar1[1];
    iVar3 = iVar2 + 4;
    uVar5 = puVar1[7];
    *(uint *)((int)auStack_30 + iVar2) = uVar4 & uVar5;
    *(uint *)((int)auStack_48 + iVar2) = uVar4 ^ uVar5;
    puVar1 = puVar1 + 1;
    iVar2 = iVar3;
  } while (iVar3 != 0x18);
  FUN_40027400(param_1 * 0x40,auStack_30,param_3 << 0x12 | 0x10000);
  FUN_40027400(param_1 * 0x40 + 0x20,auStack_48,param_3 << 0x12 ^ 0xc0000);
  return;
}



/* ==== FUNC 40027486 FUN_40027486 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027486(int param_1)

{
  _DAT_b0000000 = 0x1a00;
  *(undefined4 *)((param_1 + 0x2c41000) * 0x40 + 0x3c) = 0xd0000;
  return;
}



/* ==== FUNC 400274a2 FUN_400274a2 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_400274a2(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(param_2 + -4);
  puVar2 = (undefined4 *)(DAT_400274cc + param_1 * 0x10);
  puVar3 = (undefined4 *)(param_1 * 0x10 + -0x4ef50000);
  do {
    puVar1 = puVar1 + 1;
    _DAT_b0000000 = 0x1a00;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar1;
    puVar3 = puVar4;
  } while (puVar4 != puVar2);
  return;
}



/* ==== FUNC 400274d0 FUN_400274d0 ==== */

uint FUN_400274d0(byte *param_1)

{
  return (uint)param_1[2] | (uint)*param_1 << 0x10 | (uint)param_1[1] << 8;
}



/* ==== FUNC 400274e0 FUN_400274e0 ==== */

void FUN_400274e0(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  *(uint *)((int)param_1 + 1) = *(uint *)((int)param_1 + 1) & 0xfffffe07 | param_4 << 6;
  *(uint *)((int)param_1 + 0x19) = *(uint *)((int)param_1 + 0x19) & 0xfffffe07 | 0xc0;
  uVar1 = param_1[6] & DAT_40027524;
  *param_1 = *param_1 & DAT_40027524 | param_2;
  param_1[6] = ~(param_3 >> ((param_4 & 0x1f) << 3)) & 0xff | uVar1 | 0x300;
  return;
}



/* ==== FUNC 40027528 FUN_40027528 ==== */

void FUN_40027528(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(uint *)(param_1 + 2) =
         *(uint *)(param_1 + 2) & 0xfffffffd | (uint)(*(char *)(param_2 + 0x20) == '\x01') * 2;
    *(uint *)(param_1 + 0x1a) = *(uint *)(param_1 + 0x1a) | 2;
  }
  if (*(ushort *)(param_2 + 0x1e) != 0) {
    *(uint *)(param_1 + 2) =
         *(uint *)(param_1 + 2) & 0xffffc003 | (uint)*(ushort *)(param_2 + 0x1e) << 2;
    *(uint *)(param_1 + 0x1a) = *(uint *)(param_1 + 0x1a) | 0x3ffc;
  }
  if (*(byte *)(param_2 + 0x21) != 8) {
    *(uint *)(param_1 + 3) =
         *(uint *)(param_1 + 3) & 0xfffffe3f | (uint)*(byte *)(param_2 + 0x21) << 6;
    *(uint *)(param_1 + 0x1b) = *(uint *)(param_1 + 0x1b) | 0x1c0;
  }
  return;
}



/* ==== FUNC 400275a4 FUN_400275a4 ==== */

void FUN_400275a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = param_1 + 8;
  param_1 = param_1 + 1;
  iVar3 = 0;
  iVar2 = param_4 + 0x30;
  uVar5 = param_3;
  do {
    FUN_40027486(param_1);
    iVar4 = iVar1 + iVar3;
    FUN_40027486(iVar4);
    FUN_400274a2(param_1 + -1,param_6);
    FUN_400274e0(param_4,param_2,param_3,iVar3,iVar1,iVar2,uVar5);
    FUN_4002743c(param_1 + -1,param_4,2);
    FUN_4002743c(param_1,iVar2,2);
    if (param_5 != 0) {
      FUN_400274a2(iVar4,param_6);
      FUN_400274e0(param_5,param_2,param_3,iVar3);
      FUN_4002743c(iVar4,param_5,1);
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 2;
  } while (iVar3 != 4);
  return;
}



/* ==== FUNC 400276b6 FUN_400276b6 ==== */

uint FUN_400276b6(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  uVar1 = 0xffffffff;
  iVar3 = 0;
  pbVar4 = DAT_400276e8;
  do {
    uVar1 = uVar1 ^ *pbVar4;
    iVar2 = 8;
    do {
      iVar2 = iVar2 + -1;
      uVar1 = (int)(uVar1 << 0x1f) >> 0x1f & DAT_400276ec ^ uVar1 >> 1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (iVar3 != 0x1000);
  return ~uVar1;
}



/* ==== FUNC 400276f0 FUN_400276f0 ==== */

void FUN_400276f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_40021770(param_2);
  FUN_40021750(param_1,param_2,uVar1,param_4);
  return;
}



/* ==== FUNC 40027740 FUN_40027740 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027740(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_1c;
  undefined4 uStack_18;
  
  iVar7 = DAT_40027820;
  uVar6 = DAT_4002781c;
  iVar5 = DAT_40027818;
  local_1c = param_1;
  uStack_18 = param_3;
  while (iVar12 = DAT_40027824, local_1c != 0) {
    bVar2 = (byte)local_1c;
    bVar3 = (byte)((uint)local_1c >> 8);
    bVar4 = (byte)((uint)local_1c >> 0x10);
    bVar1 = (byte)((uint)local_1c >> 0x18);
    uVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    uVar9 = (uint)*(byte *)(iVar7 + uVar11 + 0x1a);
    uVar10 = 0;
    if (uVar9 != 0) {
      uVar10 = uVar9 | 0x40;
    }
    puVar8 = (uint *)((uVar11 + 0xb100100) * 0x10);
    *puVar8 = uVar10 | uVar6 & (uint)*(ushort *)(iVar5 + uVar11 * 2 + 0xb4) << 0xf |
              (uint)((1 << uVar11 & *(uint *)(iVar5 + 0xe8)) != 0) << 0x1b |
              (uint)((1 << uVar11 & *(uint *)(iVar5 + 0x74)) != 0) << 7 | 0x400;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8 = (uint *)(((uVar11 >> 1) + 0x2c4000c4) * 4);
    iVar12 = (uVar11 & 1) * 0x10;
    *puVar8 = 0xff << iVar12 | *puVar8;
    _DAT_b0000000 = 0x1600;
    *puVar8 = *puVar8 & ~(0xff << iVar12 + 8);
    FUN_400236e8(&local_1c);
  }
  *(undefined4 *)(DAT_40027824 + 0x3f0) = 0x8100;
  *(undefined4 *)(iVar12 + 0x3f4) = 0;
  _DAT_b0000000 = 0x1600;
  *(undefined4 *)(iVar12 + 0x3f8) = 0;
  return;
}



/* ==== FUNC 40027888 FUN_40027888 ==== */

void FUN_40027888(int param_1,char *param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar7 = param_4;
  if (param_3 != 0) {
    pcVar6 = param_2 + -1;
    do {
      pcVar6 = pcVar6 + 1;
      uVar7 = (uint)(byte)(*pcVar6 - 1);
      if (uVar7 < 0xfe) goto LAB_400278b4;
    } while (param_2 + 0xd != pcVar6);
  }
  FUN_40020de4(param_2,0,0xe,uVar7,param_4);
  *param_2 = -0x80;
LAB_400278b4:
  puVar3 = PTR_s_MikroTik_40027934;
  iVar2 = DAT_40027930;
  cVar1 = *param_2;
  iVar5 = DAT_40027930 + param_1 * 0x10;
  *(int *)(DAT_40027930 + (param_1 + 0x32) * 4) = (int)cVar1;
  iVar5 = FUN_400276f0(iVar5,puVar3);
  if ((iVar5 != 0) &&
     (iVar5 = FUN_400276f0(param_1 * 0x10 + 0x20 + iVar2,PTR_s_S_RJ10_40027938), iVar5 != 0)) {
    *(int *)(iVar2 + (param_1 + 0x32) * 4) = cVar1 + -10;
  }
  iVar5 = FUN_40020b2c(*(undefined2 *)(param_2 + 2));
  *(short *)(iVar2 + (param_1 + 0x68) * 2) =
       (short)((ulonglong)(iVar5 + 5) * (ulonglong)DAT_4002793c >> 0x23);
  iVar5 = FUN_40020b2c(*(undefined2 *)(param_2 + 4));
  *(short *)(iVar2 + (param_1 + 0x68) * 2 + 4) =
       (short)((ulonglong)(iVar5 + 0xfa) * (ulonglong)DAT_40027940 >> 0x25);
  uVar4 = FUN_40020b2c(*(undefined2 *)(param_2 + 6));
  *(undefined2 *)(iVar2 + (param_1 + 0x6c) * 2) = uVar4;
  uVar4 = FUN_40020b2c(*(undefined2 *)(param_2 + 8));
  *(undefined2 *)(iVar2 + (param_1 + 0x6c) * 2 + 4) = uVar4;
  return;
}



/* ==== FUNC 40027944 FUN_40027944 ==== */

/* WARNING: Removing unreachable block (ram,0x40027a22) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027944(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_38 [3];
  undefined1 uStack_29;
  undefined2 uStack_28;
  undefined1 local_26;
  undefined1 uStack_25;
  undefined2 uStack_24;
  undefined2 local_22;
  undefined2 uStack_20;
  uint uStack_1e;
  undefined1 uStack_1a;
  
  uVar5 = 0x5000;
  iVar4 = 0;
  do {
    if (param_2 < 10000) break;
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 >> 3;
    param_2 = (uint)((ulonglong)param_2 * (ulonglong)DAT_40027a28 >> 0x23);
  } while (iVar4 != 6);
  FUN_40020de4(auStack_38,0,0x20);
  uVar2 = CONCAT13(uStack_1a,uStack_1e._1_3_) & 0xfffffffc;
  uStack_1a = (undefined1)(uVar2 >> 0x18);
  uVar1 = CONCAT22(uStack_20,local_22) & DAT_40027a2c | uVar5 << 2;
  local_22 = (undefined2)uVar1;
  uStack_20 = (undefined2)(uVar1 >> 0x10);
  uStack_1e = CONCAT31((int3)uVar2,(undefined1)uStack_1e) & 0xffffff3f | 0x140;
  uVar5 = CONCAT22(local_22,uStack_24) & DAT_40027a2c | uVar5 << 2;
  uStack_24 = (undefined2)uVar5;
  local_22 = (undefined2)(uVar5 >> 0x10);
  uVar5 = DAT_40027a30 & CONCAT22(uStack_24,CONCAT11(uStack_25,local_26)) | param_2 << 1;
  uStack_24 = (undefined2)(uVar5 >> 0x10);
  uVar5 = (uVar5 & 0xfffe) << 0x10 | param_2;
  uStack_28 = (undefined2)param_2;
  local_26 = (undefined1)(uVar5 >> 0x10);
  uStack_25 = (undefined1)(uVar5 >> 0x18);
  uVar5 = CONCAT13(local_26,CONCAT21(uStack_28,uStack_29)) & 0xffffff03 | iVar4 << 5 | iVar4 << 2;
  uStack_29 = (undefined1)uVar5;
  uStack_28 = (undefined2)(uVar5 >> 8);
  local_26 = (undefined1)(uVar5 >> 0x18);
  iVar4 = 0;
  do {
    iVar3 = iVar4 + 4;
    *(undefined4 *)(iVar4 + -0x4effff8c) = *(undefined4 *)((int)auStack_38 + iVar4);
    iVar4 = iVar3;
  } while (iVar3 != 0x20);
  do {
  } while( true );
}



/* ==== FUNC 40027a34 FUN_40027a34 ==== */

void FUN_40027a34(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar2;
  
  FUN_40020de4(param_1,0,0x10);
  if (*(char *)(param_2 + 0x32) != '\0') {
    uVar1 = FUN_4002720c(param_1,0xc,3,1);
    uVar1 = FUN_4002720c(uVar1,0x10,6,*(undefined1 *)(param_2 + 0x33));
    uVar1 = FUN_4002720c(uVar1,0x16,5,1);
    FUN_4002720c(uVar1,0x50,extraout_r3);
  }
  if (*(char *)(param_2 + 0x34) != '\0') {
    FUN_4002720c(param_1,0xb,1);
  }
  if (*(short *)(param_2 + 0x36) != 0) {
    uVar1 = FUN_4002720c(param_1,0x56,2,3);
    FUN_4002720c(uVar1,0x58,0xc,*(undefined2 *)(param_2 + 0x36));
  }
  if (*(char *)(param_2 + 0x38) != '\b') {
    uVar1 = FUN_4002720c(param_1,0x6f,2,1);
    uVar1 = FUN_4002720c(uVar1,100,extraout_r3_00);
    FUN_4002720c(uVar1,0x66,7,*(undefined1 *)(param_2 + 0x38));
  }
  if (param_3 != -1) {
    uVar1 = FUN_4002720c(param_1,0x2c,1);
    FUN_4002720c(uVar1,0x2d,0xe,param_3);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    iVar2 = *DAT_40027b24;
    *DAT_40027b24 = iVar2 + 1;
    FUN_40027944(iVar2);
    uVar1 = FUN_4002720c(param_1,0x3b,1);
    FUN_4002720c(uVar1,0x3d,0xc,iVar2);
  }
  if (*(char *)(param_2 + 0x35) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  FUN_4002720c(param_1,0,3,uVar1);
  return;
}



/* ==== FUNC 40027dec FUN_40027dec ==== */

void FUN_40027dec(void)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_40027e4c;
  FUN_400209e0(DAT_40027e50);
  iVar7 = DAT_40027e68;
  uVar6 = DAT_40027e64;
  iVar5 = DAT_40027e60;
  puVar4 = DAT_40027e5c;
  puVar3 = DAT_40027e58;
  puVar2 = DAT_40027e54;
  iVar8 = *piVar1;
  while (*puVar2 != *puVar3) {
    while (-1 < (int)(puVar4[5] << 0x1a)) {
      if (iVar8 + 100 == *piVar1) goto LAB_40027e36;
      *(undefined4 *)(iVar5 + 0x864) = uVar6;
    }
    *puVar4 = (uint)*(byte *)(iVar7 + *puVar3);
    *puVar3 = *puVar3 + 1 & 0xfff;
  }
LAB_40027e36:
  iVar5 = DAT_40027e60;
  *(uint *)(DAT_40027e60 + 0x840) = *(uint *)(DAT_40027e60 + 0x840) | 0x410;
  *(undefined4 *)(iVar5 + 0x864) = 1;
  return;
}



/* ==== FUNC 40027e6c FUN_40027e6c ==== */

void FUN_40027e6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = DAT_40027ea0;
  if (param_1 != *DAT_40027ea0) {
    FUN_4002232e(6,param_1 != 0,param_3,*DAT_40027ea0,param_1,param_2);
    FUN_40023652();
    *piVar1 = param_1;
  }
  FUN_40022368(0xa2,param_2,2,0,0);
  return;
}



/* ==== FUNC 40027ea4 FUN_40027ea4 ==== */

undefined1 FUN_40027ea4(uint param_1)

{
  undefined1 uVar1;
  
  if ((1 << (param_1 & 0xff) & *(uint *)(DAT_40027ebc + 0x10)) == 0) {
    uVar1 = *(undefined1 *)(param_1 + DAT_40027ebc + 0x4e);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + DAT_40027ebc + 0x34);
  }
  return uVar1;
}



/* ==== FUNC 40027ec0 FUN_40027ec0 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40027ec0(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint local_4c;
  uint local_48 [9];
  
  FUN_40027740();
  uVar12 = 0;
  if (param_2 != 0) {
    uVar12 = param_2 | 0x40;
  }
  iVar14 = 0;
  local_48[0] = param_1;
  while (local_48[0] != 0) {
    bVar2 = (byte)local_48[0];
    bVar3 = (byte)(local_48[0] >> 8);
    bVar4 = (byte)(local_48[0] >> 0x10);
    bVar1 = (byte)(local_48[0] >> 0x18);
    _DAT_b0000000 = 0x1c00;
    uVar11 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                        << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                     bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                     (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) <<
                                      1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                   bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
    uVar7 = uVar11 & 0xfffffffc;
    iVar6 = (uVar11 & 3) * 7;
    iVar14 = iVar14 + 1;
    *(uint *)(uVar7 + 0xb100002c) =
         uVar12 << iVar6 | *(uint *)(uVar7 + 0xb100002c) & ~(0x7f << iVar6);
    FUN_400236e8(local_48);
  }
  FUN_40020de4(local_48,0,0x20);
  puVar5 = DAT_40028068;
  puVar9 = local_48;
  puVar8 = DAT_40028068;
  do {
    if (uVar12 == 0) {
      uVar7 = *puVar8 | param_1;
    }
    else {
      uVar7 = ~param_1 & *puVar8;
    }
    puVar8 = puVar8 + 4;
    *puVar9 = uVar7;
    puVar9 = puVar9 + 1;
  } while (puVar8 != DAT_4002806c);
  if (uVar12 != 0) {
    iVar6 = (uVar12 - 1 & 7) << 2;
    puVar9 = (uint *)(((uVar12 - 1 >> 3) + 0x2c402400) * 4);
    *puVar9 = iVar14 << iVar6 | *puVar9 & ~(0xf << iVar6);
    *(uint *)((uVar12 + 0xb1a4000) * 0x10) = ~(param_1 ^ 0x70000000);
    puVar13 = (uint *)((uVar12 + 0x58a0000) * 0x20);
    iVar14 = 0;
    puVar9 = local_48;
    puVar8 = puVar13;
    local_4c = param_1;
    while (local_4c != 0) {
      bVar2 = (byte)local_4c;
      bVar3 = (byte)(local_4c >> 8);
      bVar4 = (byte)(local_4c >> 0x10);
      bVar1 = (byte)(local_4c >> 0x18);
      _DAT_b0000000 = 0x1400;
      uVar12 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                        << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                     bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                               bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                             bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                       | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1
                                          ) << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                       bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      iVar14 = iVar14 + 1;
      *puVar8 = uVar12 | 0x40;
      *puVar9 = *puVar9 | 1 << uVar12;
      FUN_400236e8(&local_4c);
      puVar9 = puVar9 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar9 = local_48 + iVar14;
    iVar6 = 0;
    for (iVar15 = iVar14; iVar15 != 8; iVar15 = iVar15 + 1) {
      uVar12 = *puVar9;
      iVar10 = iVar6 + 1;
      puVar13[iVar15] = 0x3e;
      if (iVar14 == iVar10) {
        iVar10 = 0;
      }
      *puVar9 = local_48[iVar6] & param_1 | uVar12;
      puVar9 = puVar9 + 1;
      iVar6 = iVar10;
    }
  }
  puVar9 = DAT_40028070;
  puVar8 = local_48;
  do {
    puVar13 = puVar9 + 4;
    *puVar9 = *puVar8;
    _DAT_b0000000 = 0x200;
    puVar9[0x20] = *puVar8;
    puVar9 = puVar13;
    puVar8 = puVar8 + 1;
  } while (puVar13 != puVar5);
  return;
}



/* ==== FUNC 40028074 FUN_40028074 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40028074(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = DAT_400280b8;
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  local_18 = *DAT_400280b8;
  if (param_3 != 0) {
    uVar2 = 3;
  }
  _DAT_b0000000 = 0x300;
  local_14 = DAT_400280b8[1];
  FUN_4002720c(&local_18,param_1 << 1,2,uVar2);
  *puVar1 = local_18;
  _DAT_b0000000 = 0x300;
  puVar1[1] = local_14;
  return;
}



/* ==== FUNC 400280bc FUN_400280bc ==== */

/* WARNING: Removing unreachable block (ram,0x400280d6) */

void FUN_400280bc(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}



/* ==== FUNC 400280e0 FUN_400280e0 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_400280e0(uint *param_1,int param_2,uint param_3,int param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  
  _DAT_b1000040 = FUN_40020b2c((short)param_1[1]);
  _DAT_b1000040 = _DAT_b1000040 << 0x10;
  uVar2 = *param_1;
  _DAT_b1000044 =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = (uint)*(byte *)(DAT_4002816c + param_2 + 0x1a);
  if (uVar2 == 0) {
    _DAT_b1000048 = param_3 | param_2 << 0x12;
  }
  else {
    _DAT_b1000048 = param_3 | uVar2 << 0x12 | 0x1020000;
  }
  if (param_5 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80000000;
  }
  _DAT_b0000000 = 0xb00;
  _DAT_b100004c = uVar2 | param_4 << 0x15 | 0x40080;
  iVar1 = FUN_400280bc();
  if (iVar1 == 0) {
    FUN_400209e0(DAT_40028170);
    return;
  }
  return;
}



/* ==== FUNC 40028174 FUN_40028174 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40028174(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  
  iVar3 = DAT_40028208;
  iVar10 = DAT_40028204;
  iVar2 = DAT_40028200;
  uVar11 = 0;
  *(undefined4 *)(DAT_40028200 + 0x70) = 0;
  FUN_40027268(0xffffffff,1,param_3,param_4,param_1,param_2,param_3);
  while (uVar11 < *(uint *)(iVar3 + 0x30)) {
    uVar11 = uVar11 + 1;
    if (*(char *)(iVar10 + 9) == '\0') {
      uVar7 = 0;
    }
    else {
      uVar7 = 4;
    }
    FUN_400280e0(iVar10,*(undefined1 *)(iVar10 + 8),*(undefined2 *)(iVar10 + 6),uVar7,
                 *(char *)(iVar10 + 10) != '\0');
    iVar10 = iVar10 + 0xc;
  }
  uVar11 = *(uint *)(iVar2 + 0x68);
  uVar8 = *(uint *)(iVar2 + 0x6c);
  uVar6 = 0;
  uVar5 = *(uint *)(iVar2 + 0x70);
  do {
    uVar1 = uVar6 & 0xff;
    _DAT_b0000000 = 0x100;
    puVar9 = (uint *)(uVar6 * 0x1000 + -0x4f000000);
    uVar4 = *puVar9;
    uVar6 = uVar6 + 1;
    if ((1 << uVar1 & uVar8 & uVar11 & ~uVar5) == 0) {
      uVar4 = uVar4 & 0xfffffffe;
    }
    else {
      uVar4 = uVar4 | 1;
    }
    *puVar9 = uVar4;
  } while (uVar6 != 0x1a);
  FUN_4002698e();
  return;
}



/* ==== FUNC 400282f4 FUN_400282f4 ==== */

void FUN_400282f4(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 auStack_26 [2];
  
  puVar3 = DAT_4002844c;
  puVar2 = DAT_40028448;
  uVar6 = DAT_40028448[0x3e];
  *DAT_4002844c = *DAT_40028448;
  iVar5 = FUN_40020f18(0,uVar6 & param_1,*(undefined2 *)((int)puVar2 + 0xa2),puVar2,param_1,param_2)
  ;
  if (*DAT_40028450 == '?') {
    iVar7 = *(int *)(iVar5 + 4);
    *(undefined1 *)(iVar7 + 0xc) = 0;
    *(undefined1 *)(iVar7 + 0xd) = 0;
    *(undefined1 *)(iVar7 + 0xe) = 0;
    *(undefined1 *)(iVar7 + 0xf) = 0;
  }
  iVar7 = *(int *)(iVar5 + 4);
  *(undefined1 *)(iVar7 + 0x10) = 0xff;
  *(undefined1 *)(iVar7 + 0x11) = 0xff;
  *(undefined1 *)(iVar7 + 0x12) = 0xff;
  *(undefined1 *)(iVar7 + 0x13) = 0xff;
  puVar8 = *(undefined1 **)(iVar5 + 8);
  *puVar8 = 0;
  puVar8[1] = 0x44;
  iVar7 = *(int *)(iVar5 + 8);
  *(undefined1 *)(iVar7 + 2) = 0;
  *(undefined1 *)(iVar7 + 3) = 0x43;
  puVar8 = *(undefined1 **)(iVar5 + 0xc);
  FUN_40020de4(puVar8,0,0xec);
  *puVar8 = 1;
  puVar8[1] = 1;
  puVar8[2] = 6;
  uVar9 = *puVar3;
  *(undefined4 *)(puVar8 + 0xc) = param_3;
  uVar4 = DAT_40028454;
  *(undefined4 *)(puVar8 + 4) = uVar9;
  *(undefined2 *)(puVar8 + 8) = *DAT_40028458;
  FUN_40020c36(puVar8 + 0x1c,uVar4,6);
  puVar8[0xec] = 99;
  puVar8[0xed] = 0x82;
  puVar8[0xef] = 99;
  puVar8[0xf0] = 0x35;
  puVar8[0xee] = 0x53;
  puVar8[0xf1] = 1;
  puVar10 = puVar8 + 0xf5;
  FUN_40020c36(puVar8 + 0xf2,auStack_26 + -3,1);
  iVar7 = FUN_40021b76(DAT_4002845c,0x10);
  puVar8[0xf3] = 0xc;
  puVar8[0xf4] = (char)iVar7;
  FUN_40020c36(puVar10,DAT_4002845c,iVar7);
  uVar4 = DAT_40028454;
  puVar10[iVar7] = 0x3d;
  puVar10[iVar7 + 1] = 7;
  puVar10[iVar7 + 2] = 1;
  FUN_40020c36(puVar10 + iVar7 + 3,uVar4,6);
  if (param_4 == 0) {
    puVar8 = puVar10 + iVar7 + 9;
  }
  else {
    bVar1 = *(byte *)(param_4 + 1);
    puVar10[iVar7 + 9] = 0x36;
    puVar10[iVar7 + 10] = bVar1;
    puVar8 = puVar10 + iVar7 + 0xb + bVar1;
    FUN_40020c36(puVar10 + iVar7 + 0xb,param_4 + 2,(uint)bVar1);
  }
  if (param_5 != 0) {
    puVar10 = puVar8 + 2;
    *puVar8 = 0x32;
    puVar8[1] = 4;
    puVar8 = puVar8 + 6;
    FUN_40020c36(puVar10,&param_5);
  }
  *puVar8 = 0xff;
  FUN_40021344(iVar5,puVar8 + (1 - *(int *)(iVar5 + 0xc)));
  return;
}



/* ==== FUNC 40028460 FUN_40028460 ==== */

undefined4 * FUN_40028460(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  piVar2 = DAT_40028554;
  iVar9 = *DAT_40028554;
  if (iVar9 == 0) goto LAB_4002846c;
  iVar7 = FUN_40023850();
  if (iVar7 == 0) {
    *DAT_40028558 = 0;
    iVar9 = 3;
  }
  else {
    iVar9 = iVar9 + -1;
    *piVar2 = iVar9;
    pbVar6 = DAT_40028564;
    piVar5 = DAT_40028560;
    piVar4 = DAT_4002855c;
    puVar3 = DAT_40028558;
    if (iVar9 != 0) goto LAB_4002846c;
    if (*DAT_40028560 - *DAT_4002855c < 0) {
      if ((*(char *)((int)DAT_4002855c + 0xfd) == '\0') && (iVar9 = DAT_4002855c[0x3d], iVar9 != 0))
      {
        if (iVar9 != DAT_4002855c[1]) {
LAB_400284bc:
          DAT_4002855c[1] = iVar9;
          FUN_40022154();
        }
      }
      else if (DAT_4002855c[1] != 0) {
        iVar9 = 0;
        goto LAB_400284bc;
      }
      *puVar3 = *puVar3 + 1;
      *pbVar6 = 0x3f;
      uVar8 = FUN_40023850();
      if ((uVar8 & piVar4[0x29]) != 0) {
        FUN_400282f4(uVar8 & piVar4[0x29],1,0,0,0,param_2);
      }
      *DAT_40028568 = 1;
      FUN_400282f4(0,1,0,0,0,param_2);
      *piVar2 = 1;
      goto LAB_4002846c;
    }
    uVar8 = (uint)*DAT_40028564;
    if (uVar8 < 0x1a) {
      uVar10 = 1 << uVar8;
LAB_40028516:
      uVar8 = FUN_40023850();
      if ((uVar8 & uVar10) != 0) goto LAB_40028524;
    }
    else {
      uVar10 = 0;
      if (uVar8 != 0x1a) goto LAB_40028516;
LAB_40028524:
      FUN_400282f4(uVar10,3,piVar4[1],0,0,param_2);
    }
    uVar1 = *puVar3;
    *puVar3 = uVar1 + 1;
    if (5 < (ushort)(uVar1 + 1)) {
      *piVar5 = *piVar4;
      *puVar3 = 0;
    }
    iVar9 = 1;
  }
  *piVar2 = iVar9;
LAB_4002846c:
  *param_1 = 100;
  return param_1;
}



/* ==== FUNC 4002870c FUN_4002870c ==== */

void FUN_4002870c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_40028734;
  iVar1 = DAT_40028730;
  DataSynchronizationBarrier(0xf);
  iVar3 = *(int *)(DAT_40028730 + 0x85c);
  while ((iVar3 + param_1 * -0x19) - *(int *)(iVar1 + 0x85c) < 0) {
    *(undefined4 *)(iVar1 + 0x864) = uVar2;
  }
  return;
}



/* ==== FUNC 40028738 FUN_40028738 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_40028738(int param_1)

{
  DataSynchronizationBarrier(0xf);
  param_1 = param_1 * 0x1000;
  _DAT_b0000000 = 0x1300;
  *(uint *)(param_1 + -0x4efff7e0) = *(uint *)(param_1 + -0x4efff7e0) & 0xfffff03f | 0x40;
  FUN_4002870c(10);
  _DAT_b0000000 = 0x1300;
  *(undefined4 *)(param_1 + -0x4efff5f4) = 0x2500;
  FUN_4002870c(1000);
  *(undefined4 *)(param_1 + -0x4efff5f4) = 0x100;
  DataSynchronizationBarrier(0xf);
  _DAT_b0000000 = 0x1300;
  *(uint *)(param_1 + -0x4efff7e0) = *(uint *)(param_1 + -0x4efff7e0) | 0xfc0;
  DataSynchronizationBarrier(0xf);
  return (*(uint *)(param_1 + -0x4efff7d4) & 0xffff) >> 10;
}



/* ==== FUNC 400287a2 FUN_400287a2 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_400287a2(int param_1,uint param_2)

{
  DataSynchronizationBarrier(0xf);
  param_1 = param_1 * 0x1000;
  *(uint *)(param_1 + -0x4efff678) = param_2 | *(uint *)(param_1 + -0x4efff678) & 0xffffff00 | 0x80;
  DataSynchronizationBarrier(0xf);
  _DAT_b0000000 = 0x1300;
  *(uint *)(param_1 + -0x4efff678) = *(uint *)(param_1 + -0x4efff678) | 0x100;
  FUN_4002870c(1000);
  _DAT_b0000000 = 0x1300;
  *(uint *)(param_1 + -0x4efff678) = *(uint *)(param_1 + -0x4efff678) & 0xfffffeff;
  DataSynchronizationBarrier(0xf);
  return;
}



/* ==== FUNC 400287f8 FUN_400287f8 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_400287f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = 0;
  puVar5 = (uint *)(param_1 * 0x1000 + -0x4efff3bc);
  lVar1 = (ulonglong)
          (0x2f1 - (uint)((ulonglong)((*(uint *)(DAT_40028870 + 0x78) & 0x3ff) * 1000) *
                          (ulonglong)DAT_40028874 >> 0x2a)) * (ulonglong)DAT_40028878;
  uVar3 = (uint)lVar1;
  do {
    DataSynchronizationBarrier(0xf);
    _DAT_b0000000 = 0x1300;
    uVar2 = *puVar5 & 0xfffffcff | iVar4 << 8;
    *puVar5 = uVar2;
    FUN_4002870c(1000,param_2,uVar2,uVar3,param_4);
    _DAT_b0000000 = 0x1300;
    uVar3 = (*(uint *)(param_1 * 0x1000 + -0x4efff7d4) & 0xffff) >> 10;
    if (uVar3 < (uint)((ulonglong)lVar1 >> 0x21)) {
      _DAT_b0000000 = 0x1300;
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    param_2 = extraout_r1;
  } while (iVar4 != 4);
  return 3;
}



/* ==== FUNC 4002887c FUN_4002887c ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4002887c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = DAT_40028934;
  uVar5 = 1 << (param_1 & 0xff);
  iVar2 = FUN_40026c52();
  if (((iVar2 == 0) && ((uVar5 & *(uint *)(iVar1 + 0x10)) != 0)) &&
     (uVar4 = FUN_40026c6a(param_1,5), -1 < (int)(uVar4 << 0x15))) {
    uVar3 = 0;
    if ((uVar4 & 0x800) != 0) {
      uVar3 = 8;
    }
  }
  else {
    uVar3 = 0x18;
  }
  if (param_1 == 0x19) {
    uVar4 = 0x1c;
  }
  else {
    uVar4 = param_1;
    if (param_1 < 0x18) goto LAB_400288aa;
  }
  iVar2 = FUN_400271a8(param_1);
  if (iVar2 == 0) {
    uVar3 = uVar3 & 0xffffffef;
  }
LAB_400288aa:
  iVar2 = uVar4 * 0x1000;
  if ((uVar5 & *(uint *)(iVar1 + 0x18)) == 0) {
    uVar3 = uVar3 & 0xffffffef;
  }
  _DAT_b0000000 = 0x1200;
  if ((uVar5 & *(uint *)(iVar1 + 0x1c)) == 0) {
    uVar3 = uVar3 & 0xfffffff7;
  }
  if ((*(uint *)(iVar2 + -0x4effff70) & 0x18) != uVar3) {
    uVar5 = *(uint *)(&DAT_b100000c + iVar2);
    _DAT_b0000000 = 0x1200;
    *(undefined4 *)(&DAT_b100000c + iVar2) = 1;
    FUN_4002870c(1000);
    *(uint *)(iVar2 + -0x4effff70) = uVar3 | *(uint *)(iVar2 + -0x4effff70) & 0xffffffe7;
    _DAT_b0000000 = 0x1200;
    *(uint *)(&DAT_b100000c + iVar2) = uVar5 | 0x10;
  }
  return;
}



/* ==== FUNC 40028938 FUN_40028938 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40028938(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  
  if (param_1 == 0x19) {
    param_1 = 0x1c;
  }
  if (param_2 == 0) {
    if (param_3 - 1U < 5) {
      uVar1 = (uint)*(ushort *)(DAT_400289b8 + (param_3 - 1U) * 2 + 0x44);
    }
    else {
      uVar1 = 0x8000;
    }
    if (param_5 != '\0') {
      uVar1 = uVar1 | 0x1000;
    }
  }
  else {
    uVar1 = 0xa084;
    if (param_4 != 0) {
      uVar1 = 0x9044;
    }
  }
  param_1 = param_1 * 0x1000;
  if ((((*(uint *)(&DAT_b100000c + param_1) ^ uVar1) & 0x284) != 0) && (param_2 != 0)) {
    uVar1 = uVar1 | 0x10;
  }
  _DAT_b0000000 = 0x1200;
  if (((*(uint *)(&DAT_b100000c + param_1) ^ uVar1) & 0xffffffef) != 0) {
    _DAT_b0000000 = 0x1200;
    *(undefined4 *)(&DAT_b100000c + param_1) = 1;
    FUN_4002870c(1000);
    _DAT_b0000000 = 0x1200;
    *(uint *)(&DAT_b100000c + param_1) = uVar1;
  }
  return;
}



/* ==== FUNC 400289bc FUN_400289bc ==== */

void FUN_400289bc(void)

{
  *DAT_400289d4 = *DAT_400289d4 + 1;
  *(uint *)(DAT_400289d8 + 0x868) = *(uint *)(DAT_400289d8 + 0x868) & 0xfffffffe;
  return;
}



/* ==== FUNC 40028a1c FUN_40028a1c ==== */

void FUN_40028a1c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_40028a44;
  uVar2 = DAT_40028a40;
  piVar1 = DAT_40028a3c;
  iVar4 = *DAT_40028a3c;
  while (*piVar1 - (iVar4 + param_1) < 0) {
    WaitForInterrupt();
    *(undefined4 *)(iVar3 + 0x864) = uVar2;
  }
  return;
}



/* ==== FUNC 40028a48 FUN_40028a48 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40028a48(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int unaff_r7;
  
  iVar11 = param_1 * 0x1000;
  puVar12 = (uint *)(iVar11 + -0x4f000000);
  *(uint *)(&DAT_b1000004 + iVar11) = *(uint *)(&DAT_b1000004 + iVar11) & 0xffffffbf;
  *(uint *)(&DAT_b1000004 + iVar11) = *(uint *)(&DAT_b1000004 + iVar11) | 0x28;
  if (5 < param_1) {
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff770) = *(uint *)(iVar11 + -0x4efff770) | 0x800;
    FUN_40028a1c(1);
  }
  switch(param_2) {
  case 0:
  case 2:
  case 5:
    unaff_r7 = 2;
    *puVar12 = 0x4330;
    break;
  case 1:
    unaff_r7 = 3;
    *puVar12 = 0x198;
    break;
  case 3:
  case 4:
    unaff_r7 = 4;
    *puVar12 = 0x770;
    break;
  case 7:
    unaff_r7 = 5;
    *puVar12 = 0x4440;
  }
  puVar7 = DAT_40028bc8;
  *puVar12 = *puVar12 | 0x1802;
  *(uint *)(iVar11 + -0x4efffff8) = *(uint *)(iVar11 + -0x4efffff8) | 0x10;
  _DAT_b0000000 = 0x1300;
  *(undefined4 *)(iVar11 + -0x4effffd8) = 0xc;
  while( true ) {
    uVar2 = puVar7[1];
    if (uVar2 == 0) break;
    uVar3 = *puVar7;
    puVar1 = puVar7 + unaff_r7;
    puVar7 = puVar7 + 6;
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff800 + (uint)uVar3) =
         (uint)(uVar2 & *puVar1) | *(uint *)(iVar11 + -0x4efff800 + (uint)uVar3) & ~(uint)uVar2;
  }
  if (param_2 == 3) {
    uVar9 = 8;
    uVar8 = 2;
    uVar6 = 0x11;
  }
  else {
    uVar6 = 0x13;
    uVar8 = 0;
    uVar9 = 0;
  }
  FUN_40026d4c(param_1,uVar6,uVar8,uVar9,param_4);
  uVar8 = DAT_40028bd0;
  piVar4 = DAT_40028bcc;
  iVar10 = *DAT_40028bcc;
  *(uint *)(iVar11 + -0x4efff7f8) = *(uint *)(iVar11 + -0x4efff7f8) | 0x8000;
  iVar5 = DAT_40028bd4;
  while (((*(uint *)(iVar11 + -0x4efff7f8) & 0x4000) == 0 && (*piVar4 != iVar10 + 10))) {
    *(undefined4 *)(iVar5 + 0x864) = uVar8;
  }
  *(uint *)(iVar11 + -0x4efff7f8) = *(uint *)(iVar11 + -0x4efff7f8) & 0xffff7fff;
  _DAT_b0000000 = 0x1300;
  *(uint *)(iVar11 + -0x4efff6a4) = *(uint *)(iVar11 + -0x4efff6a4) | 4;
  FUN_4002870c(1000);
  *(uint *)(iVar11 + -0x4efff6a4) = *(uint *)(iVar11 + -0x4efff6a4) & 0xfffffffb;
  _DAT_b0000000 = 0x1300;
  *(uint *)(&DAT_b1000004 + iVar11) = *(uint *)(&DAT_b1000004 + iVar11) | 0x40;
  return;
}



/* ==== FUNC 40028bd8 thunk_FUN_40022488 ==== */

uint thunk_FUN_40022488(byte param_1)

{
  int iVar1;
  
  iVar1 = DAT_400224a8;
  *(undefined4 *)(DAT_400224a8 + 0x610) = 0;
  *(uint *)(iVar1 + 0x608) = (uint)param_1;
  do {
  } while (*(int *)(iVar1 + 0x610) == 0);
  return *(uint *)(iVar1 + 0x60c) & 0xff;
}



/* ==== FUNC 40028c88 FUN_40028c88 ==== */

undefined4 FUN_40028c88(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      return 0;
    }
  } while (pcVar1 != (char *)(param_1 + 5));
  return 1;
}



/* ==== FUNC 40028c9e FUN_40028c9e ==== */

void FUN_40028c9e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_40020de4(param_1,0,0x60,param_4,param_4);
  iVar6 = FUN_40028c88(param_2 + 4);
  if (iVar6 == 0) {
    uVar7 = *(uint *)(param_2 + 10);
    uVar8 = *(uint *)(param_2 + 4) & uVar7;
    *(uint *)(param_1 + 0x48) =
         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
    *(uint *)(param_1 + 0x30) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar1 = *(ushort *)(param_2 + 0xe);
    uVar4 = FUN_40020b2c(*(ushort *)(param_2 + 8) & uVar1);
    uVar5 = FUN_40020b2c(uVar1);
    *(undefined2 *)(param_1 + 0x16) = uVar4;
    *(undefined2 *)(param_1 + 0x2e) = uVar5;
  }
  iVar6 = FUN_40028c88(param_2 + 0x10);
  if (iVar6 == 0) {
    uVar1 = *(ushort *)(param_2 + 0x1a);
    uVar4 = FUN_40020b2c(*(ushort *)(param_2 + 0x14) & uVar1);
    uVar5 = FUN_40020b2c(uVar1);
    *(undefined2 *)(param_1 + 0x34) = uVar4;
    *(undefined2 *)(param_1 + 0x4c) = uVar5;
    uVar7 = *(uint *)(param_2 + 0x16);
    uVar8 = *(uint *)(param_2 + 0x10) & uVar7;
    *(uint *)(param_1 + 0x4e) =
         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
    *(uint *)(param_1 + 0x36) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
  }
  if (*(short *)(param_2 + 0x1c) != 0) {
    *(short *)(param_1 + 0x3a) = *(short *)(param_2 + 0x1c);
    *(undefined1 *)(param_1 + 0x52) = 0xff;
    *(undefined1 *)(param_1 + 0x53) = 0xff;
  }
  FUN_40027528(param_1,param_2);
  uVar7 = *(uint *)(param_2 + 0x24);
  bVar3 = false;
  if (uVar7 != 0) {
    iVar6 = -1;
    if (*(char *)(param_2 + 0x28) != '\0') {
      iVar6 = -1 << (uint)(byte)(0x20 - *(char *)(param_2 + 0x28));
    }
    *(uint *)(param_1 + 0xe) =
         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
    bVar3 = true;
    *(int *)(param_1 + 0x26) = iVar6;
  }
  sVar2 = *(short *)(param_2 + 0x22);
  if (sVar2 != 0) {
    *(undefined1 *)(param_1 + 0x22) = 0xff;
    *(char *)(param_1 + 10) = (char)((ushort)sVar2 >> 8);
    uVar4 = *(undefined2 *)(param_2 + 0x22);
    *(undefined1 *)(param_1 + 0x23) = 0xff;
    bVar3 = true;
    *(char *)(param_1 + 0xb) = (char)uVar4;
  }
  uVar7 = *(uint *)(param_2 + 0x2c);
  if (uVar7 != 0) {
    iVar6 = -1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      iVar6 = -1 << (uint)(byte)(0x20 - *(char *)(param_2 + 0x29));
    }
    *(int *)(param_1 + 0x2a) = iVar6;
    bVar3 = true;
    *(uint *)(param_1 + 0x12) =
         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  }
  if (*(short *)(param_2 + 0x2a) != 0) {
    *(char *)(param_1 + 8) = (char)*(short *)(param_2 + 0x2a);
    *(undefined1 *)(param_1 + 0x20) = 0xff;
    uVar4 = *(undefined2 *)(param_2 + 0x2a);
    *(undefined1 *)(param_1 + 0x21) = 0xff;
    *(char *)(param_1 + 9) = (char)((ushort)uVar4 >> 8);
    bVar3 = true;
  }
  if (*(byte *)(param_2 + 0x30) != 0) {
    *(uint *)(param_1 + 5) =
         *(uint *)(param_1 + 5) & 0xfffffc03 | (uint)*(byte *)(param_2 + 0x30) << 2;
    *(uint *)(param_1 + 0x1d) = *(uint *)(param_1 + 0x1d) | 0x3fc;
    bVar3 = true;
  }
  if (*(byte *)(param_2 + 0x31) != 0x40) {
    *(uint *)(param_1 + 4) =
         *(uint *)(param_1 + 4) & 0xffffff81 | (uint)*(byte *)(param_2 + 0x31) << 1;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x7e;
    bVar3 = true;
  }
  if (*(byte *)(param_2 + 0x39) == 0) {
    if (!bVar3) {
      return;
    }
  }
  else {
    *(uint *)(param_1 + 6) =
         *(uint *)(param_1 + 6) & 0xffffffe7 | (4 - (uint)*(byte *)(param_2 + 0x39)) * 8;
    *(uint *)(param_1 + 0x1e) = *(uint *)(param_1 + 0x1e) | 0x18;
  }
  *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 2;
  *(uint *)(param_1 + 0x1d) = *(uint *)(param_1 + 0x1d) | 2;
  return;
}



/* ==== FUNC 40028e22 FUN_40028e22 ==== */

void FUN_40028e22(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  uint uVar5;
  int iVar6;
  
  piVar1 = DAT_40028e7c;
  FUN_40020c36(DAT_40028e7c,DAT_40028e80,0x1000);
  if (*piVar1 == DAT_40028e84) {
    iVar6 = piVar1[1];
    piVar1[1] = 0;
    iVar3 = FUN_400276b6();
    if (iVar6 == iVar3) {
      uVar5 = 8;
      do {
        uVar4 = *(uint *)((int)piVar1 + uVar5) & 0xffff;
        if (uVar4 == 0) {
          return;
        }
        if (uVar4 == 0x1e) {
          *(undefined4 *)((int)piVar1 + uVar5 + 4) = 0;
          iVar3 = FUN_400276b6();
          piVar2 = DAT_40028e7c;
          piVar1[1] = iVar3;
          FUN_400229ac(DAT_40028e80,piVar2,0x1000,in_r3);
          return;
        }
        uVar5 = uVar5 + 4 + (*(uint *)((int)piVar1 + uVar5) >> 0x10);
      } while (uVar5 < 0x1000);
    }
  }
  return;
}



/* ==== FUNC 40028e88 FUN_40028e88 ==== */

void FUN_40028e88(uint *param_1,uint param_2)

{
  *param_1 = *param_1 | 1 << (param_2 & 0xff);
  return;
}



/* ==== FUNC 40028e96 FUN_40028e96 ==== */

void FUN_40028e96(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (0x17 < param_1) {
    if (param_2 != 3) goto LAB_40028eb8;
    FUN_40028e88(DAT_40028f34,param_1,3,param_4,param_4);
    uVar1 = extraout_r2;
    goto LAB_40028eb4;
  }
  if (param_2 == 3) {
LAB_40028ea4:
    uVar3 = 2;
  }
  else {
LAB_40028eb8:
    if (param_2 == 5) {
      FUN_40028e88(DAT_40028f38,param_1,5,param_4,param_4);
      if (0x17 < param_1) {
        iVar2 = 0;
        do {
          FUN_40026c40(param_1 + iVar2,3);
          iVar2 = iVar2 + 1;
          FUN_40028a48();
        } while (iVar2 != 4);
        uVar3 = 4;
        goto LAB_40028ef6;
      }
      uVar3 = 4;
    }
    else {
      if (param_2 != 1) {
        if (param_2 == 6) {
          uVar3 = 5;
          if (param_1 < 0x18) goto LAB_40028ef0;
          uVar1 = 0;
        }
        else {
          if (param_1 < 0x18) goto LAB_40028ea4;
          uVar1 = 2;
LAB_40028eb4:
          uVar3 = uVar1;
        }
        FUN_40026c40(param_1,uVar1);
        FUN_40028a48();
        goto LAB_40028ef6;
      }
      if (0x17 < param_1) {
        uVar1 = 0;
        goto LAB_40028eb4;
      }
      uVar3 = 0;
    }
  }
LAB_40028ef0:
  FUN_40026de0(param_1);
LAB_40028ef6:
  iVar2 = DAT_40028f3c + (param_1 - 0x18) * 4;
  FUN_40028e88(DAT_40028f3c + 0x40,param_1);
  *(undefined4 *)(iVar2 + 0x44) = uVar3;
  *(undefined4 *)(iVar2 + 0x4c) = uVar3;
  return;
}



/* ==== FUNC 40028f40 FUN_40028f40 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_40028f40(undefined4 *param_1)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_1c;
  
  iVar9 = DAT_40028fbc;
  iVar6 = DAT_40028fb8;
  puVar1 = (uint *)(DAT_40028fb8 + 0x54);
  uVar8 = *(uint *)(DAT_40028fb8 + 0x58);
  *(uint *)(DAT_40028fb8 + 0x58) = *puVar1;
  *(uint *)(iVar9 + 0x30) = uVar8 | *puVar1;
  *(undefined4 *)(iVar6 + 0x54) = 0;
  local_1c = 0x3ffffff;
  while (local_1c != 0) {
    bVar3 = (byte)local_1c;
    bVar4 = (byte)((uint)local_1c >> 8);
    bVar5 = (byte)((uint)local_1c >> 0x10);
    bVar2 = (byte)((uint)local_1c >> 0x18);
    iVar7 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                     1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                  bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18
                    | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                      0x10 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                    (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                     1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                  bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    iVar9 = iVar7;
    if (iVar7 == 0x19) {
      iVar9 = 0x1c;
    }
    iVar7 = FUN_400271a8(iVar7);
    _DAT_b0000000 = 0x1200;
    if (iVar7 == 0) {
      uVar8 = *(uint *)(iVar9 * 0x1000 + -0x4efffff0);
    }
    else {
      uVar8 = *(uint *)(iVar9 * 0x1000 + -0x4ef3fff4);
    }
    if ((uVar8 & 0xc0) != 0) {
      FUN_40028e88((undefined4 *)(iVar6 + 0x54));
    }
    FUN_400236e8(&local_1c);
  }
  *param_1 = 0x19;
  return param_1;
}



/* ==== FUNC 40028fc0 FUN_40028fc0 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40028fc0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 extraout_r2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_18;
  undefined4 local_14;
  
  uVar6 = *(uint *)(param_1 + 8);
  uVar4 = (uVar6 & 0xffffff) >> 0x12;
  if ((int)(uVar6 << 0xe) < 0) {
    uVar4 = (uint)*(byte *)(DAT_4002902c + uVar4);
  }
  local_18 = param_3;
  local_14 = param_4;
  uVar2 = FUN_40020b2c(*(undefined2 *)(param_1 + 2));
  iVar1 = DAT_40029030;
  uVar3 = *(uint *)(param_1 + 4);
  local_18 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
  local_14 = CONCAT22(local_14._2_2_,uVar2);
  if (((*(uint *)(DAT_40029030 + 0x68) & *(uint *)(DAT_40029030 + 0x6c) & 1 << uVar4) != 0) &&
     ((1 << uVar4 & *(uint *)(DAT_40029030 + 0x70)) == 0)) {
    FUN_400280e0(&local_18,uVar4,uVar6 & 0xfff,0,0,param_2);
    puVar5 = (uint *)((uVar4 + 0xb1000) * 0x1000);
    FUN_40028e88(iVar1 + 0x70,uVar4,0x100);
    _DAT_b0000000 = extraout_r2;
    *puVar5 = *puVar5 & 0xfffffffe;
  }
  return;
}



/* ==== FUNC 40029034 FUN_40029034 ==== */

undefined4 * FUN_40029034(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_400272c4();
  if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0x70) == 0)) {
    FUN_40028fc0();
  }
  *param_1 = 0xffffffff;
  return param_1;
}



/* ==== FUNC 400290e4 FUN_400290e4 ==== */

void FUN_400290e4(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & ~(1 << (param_2 & 0xff));
  return;
}



/* ==== FUNC 400290f4 FUN_400290f4 ==== */

undefined4 * FUN_400290f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 extraout_r2;
  int iVar7;
  int extraout_r3;
  undefined4 uVar8;
  undefined4 *puVar9;
  int local_14;
  
  iVar6 = DAT_40029130;
  piVar1 = (int *)(DAT_40029130 + 0x24);
  iVar7 = *piVar1;
  puVar9 = param_1;
  local_14 = iVar7;
  while (local_14 != 0) {
    bVar3 = (byte)local_14;
    bVar4 = (byte)((uint)local_14 >> 8);
    bVar5 = (byte)((uint)local_14 >> 0x10);
    bVar2 = (byte)((uint)local_14 >> 0x18);
    FUN_400290e4(piVar1,LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                                (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                 bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                               bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                                (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                 bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                               bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                             bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                                (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                 bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                               bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                             bVar2 >> 6 & 1) << 1 | bVar2 >> 7)),param_3,iVar7,
                 puVar9);
    FUN_400236e8(&local_14);
    iVar7 = extraout_r3;
    param_3 = extraout_r2;
  }
  if (*(int *)(iVar6 + 0x24) == 0) {
    uVar8 = 10;
  }
  else {
    uVar8 = 1;
  }
  *param_1 = uVar8;
  return param_1;
}



/* ==== FUNC 40029134 FUN_40029134 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_40029134(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  
  iVar3 = DAT_4002942c;
  iVar11 = *(int *)(DAT_4002942c + 0x5c);
  uVar12 = iVar11 + 0x18;
  uVar5 = 1 << (uVar12 & 0xff);
  if (((uVar5 & *(uint *)(DAT_4002942c + 0x60)) == 0) ||
     ((uVar7 = *(uint *)(DAT_4002942c + 100), (uVar5 & uVar7) != 0 &&
      (uVar7 = ~*(uint *)(DAT_40029430 + 0x85c) - *(int *)(DAT_4002942c + iVar11 * 4 + 0x68),
      (int)uVar7 < 0)))) goto LAB_40029728;
  puVar17 = param_1;
  FUN_40028e88(DAT_40029434,uVar12,uVar5,uVar7,param_1,param_2,param_3);
  uVar16 = FUN_40026c40(uVar12,iVar3 + iVar11);
  iVar14 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  cVar1 = *(char *)(iVar14 + 0x70);
  *(char *)(iVar14 + 0x70) = cVar1 + '\x01';
  switch(cVar1) {
  case '\0':
    FUN_400290e4(DAT_40029438,uVar12);
    uVar9 = 1;
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar4 * 0x1000 + -0x4efff6c0) =
         *(uint *)(iVar4 * 0x1000 + -0x4efff6c0) & 0xfffff800 | 0x400;
    goto LAB_400291d2;
  case '\x01':
    iVar11 = iVar4 * 0x1000;
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff698) = *(uint *)(iVar11 + -0x4efff698) & 0xffff7fff;
    uVar5 = FUN_400287f8(iVar4);
    if (1 < uVar5) {
      uVar5 = 2;
    }
    iVar14 = DAT_4002943c + uVar5 * 2;
    uVar12 = (uint)*(ushort *)(iVar14 + 0x352);
    iVar15 = DAT_4002943c + 0x35e + uVar5 * 0x10;
    uVar6 = *(ushort *)(iVar14 + 0x358);
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff698) =
         *(uint *)(iVar11 + -0x4efff698) & 0xffff00ff |
         (*(byte *)(DAT_4002943c + uVar5 + 0x34e) + 0x80) * 0x100;
    FUN_4002870c(100);
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff3e8) = uVar12;
    FUN_4002870c(100);
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar11 + -0x4efff4d0) = (uint)uVar6;
    puVar13 = (ushort *)(iVar15 + -2);
    puVar10 = (uint *)(iVar4 * 0x1000 + -0x4efff5bc);
    do {
      FUN_4002870c(100);
      puVar13 = puVar13 + 1;
      _DAT_b0000000 = 0x1300;
      *puVar10 = (uint)*puVar13;
      puVar10 = puVar10 + 1;
    } while ((ushort *)(iVar15 + 0xe) != puVar13);
    uVar9 = 100;
LAB_400291d2:
    FUN_4002870c(uVar9);
    break;
  case '\x02':
    iVar4 = iVar4 * 0x1000;
    *(uint *)(iVar4 + -0x4efff7e4) = *(uint *)(iVar4 + -0x4efff7e4) | 0x8000;
    *(uint *)(iVar4 + -0x4efff3c0) = *(uint *)(iVar4 + -0x4efff3c0) & 0xffffff7f;
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar4 + -0x4efff698) = *(uint *)(iVar4 + -0x4efff698) | 0x8000;
    break;
  case '\x03':
    uVar5 = *(uint *)(iVar4 * 0x1000 + -0x4efff5d4) | 1;
    goto LAB_400292ee;
  case '\x04':
    uVar5 = *(uint *)(&DAT_b100000c + iVar4 * 0x1000) | 0x80;
    goto LAB_4002930a;
  case '\x05':
    iVar4 = iVar4 * 0x1000;
    _DAT_b0000000 = 0x1300;
    if (-1 < *(int *)(iVar4 + -0x4effffe4) << 0x1f) {
      *(undefined1 *)(iVar11 + iVar3 + 0x70) = 5;
      goto LAB_4002932c;
    }
    _DAT_b0000000 = 0x1300;
    if (-1 < *(int *)(iVar4 + -0x4effffe4) << 0x1e) {
      FUN_40028e88(DAT_40029438,uVar12,0x1300,*(int *)(iVar4 + -0x4effffe4),puVar17,param_2,param_3)
      ;
    }
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar4 + -0x4efffff8) = *(uint *)(iVar4 + -0x4efffff8) & 0xffffffdf;
    break;
  case '\x06':
    uVar5 = *(uint *)(&DAT_b100000c + iVar4 * 0x1000) & 0xffffff7f;
LAB_4002930a:
    _DAT_b0000000 = 0x1300;
    *(uint *)(&DAT_b100000c + iVar4 * 0x1000) = uVar5;
    break;
  case '\a':
    uVar5 = *(uint *)(iVar4 * 0x1000 + -0x4efff5d4) & 0xfffffffe;
LAB_400292ee:
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar4 * 0x1000 + -0x4efff5d4) = uVar5;
    break;
  case '\b':
    if ((extraout_r2 & *(uint *)(iVar3 + 0x74)) != 0) {
      iVar4 = iVar4 * 0x1000;
      *(uint *)(iVar4 + -0x4efff67c) = *(uint *)(iVar4 + -0x4efff67c) | 4;
      *(uint *)(iVar4 + -0x4efff670) = *(uint *)(iVar4 + -0x4efff670) | 0x1000;
      _DAT_b0000000 = 0x1300;
      *(uint *)(iVar4 + -0x4efff670) = *(uint *)(iVar4 + -0x4efff670) | 0x800;
      FUN_4002870c(1000);
      uVar5 = *(uint *)(iVar4 + -0x4efff670) & 0x3ff;
      if ((int)(*(uint *)(iVar4 + -0x4efff670) << 0x16) < 0) {
        uVar5 = uVar5 + 2;
      }
      else {
        uVar5 = uVar5 - 2;
      }
      *(uint *)(iVar4 + -0x4efff670) = *(uint *)(iVar4 + -0x4efff670) & 0xfffff7ff;
      *(uint *)(iVar4 + -0x4efff67c) = *(uint *)(iVar4 + -0x4efff67c) & 0xfffffffb;
      _DAT_b0000000 = 0x1300;
      *(uint *)(iVar4 + -0x4efff6c0) =
           uVar5 & 0x3ff | *(uint *)(iVar4 + -0x4efff6c0) & 0xfffff800 | 0x400;
      FUN_4002870c(1);
    }
    goto LAB_4002932c;
  default:
    if ((extraout_r2 & *(uint *)(iVar3 + 0x74)) == 0) {
LAB_400296f0:
      uVar9 = DAT_4002979c;
      *(undefined1 *)(iVar11 + iVar3 + 0x70) = 0;
      iVar11 = FUN_400290e4(uVar9,uVar12);
      iVar11 = FUN_400290e4(iVar11 + 4,uVar12);
      iVar11 = FUN_40028e88(iVar11 + 0x24,uVar12);
      iVar11 = FUN_40028e88(iVar11 + -0x74,uVar12);
      iVar11 = FUN_40028e88(iVar11 + 4,uVar12);
      FUN_40028e88(iVar11 + 4,uVar12);
      goto LAB_40029728;
    }
    iVar14 = iVar3 + iVar11 * 8;
    iVar15 = iVar11 * 8;
    iVar4 = FUN_40026c40(uVar12);
    bVar2 = *(byte *)(iVar14 + 0x7f);
    if ((bVar2 & 0x40) == 0) {
      *(byte *)(iVar14 + 0x7f) = bVar2 | 0x40;
      iVar8 = (iVar4 + 0xb1000) * 0x1000;
      DataSynchronizationBarrier(0xf);
      *(byte *)(iVar14 + 0x78) =
           *(byte *)(iVar14 + 0x78) & 0x80 | (byte)(*(uint *)(iVar8 + 0x9a0) >> 9) & 0x7f;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      uVar5 = (*(uint *)(iVar8 + 0x9a4) & 0x7fff) >> 0xc;
      if (uVar5 < 2) {
        uVar5 = 2;
      }
      *(uint *)(iVar14 + 0x78) = *(uint *)(iVar14 + 0x78) & 0xfffe3fff | uVar5 << 0xe;
      _DAT_b0000000 = 0x1300;
      *(byte *)(iVar14 + 0x7a) =
           *(byte *)(iVar14 + 0x7a) & 0xe1 | (byte)((*(uint *)(iVar8 + 0x9a4) >> 8 & 0xf) << 1);
      FUN_400287f8();
      *(uint *)(DAT_40029794 + iVar11 * 8) =
           DAT_40029790 & (uint)*(byte *)(iVar14 + 0x78) << 7 |
           DAT_40029798 & *(uint *)(DAT_40029794 + iVar11 * 8);
      *(ushort *)(iVar14 + 0x7c) = *(ushort *)(iVar14 + 0x7c) & 0xfc00 | bVar2 & 0x40;
      uVar5 = (*(uint *)(iVar14 + 0x78) & 0x1ffff) >> 0xe;
      if (uVar5 < 3) {
        uVar5 = 3;
      }
      *(byte *)(iVar14 + 0x7e) = *(byte *)(iVar14 + 0x7e) & 0x8f | (byte)((uVar5 - 1 & 7) << 4);
    }
    else {
      FUN_400287a2(iVar4,(*(ushort *)(iVar14 + 0x7e) & 0x3fff) >> 7);
      uVar5 = FUN_40028738(iVar4);
      *(uint *)(iVar14 + 0x7c) =
           *(uint *)(iVar14 + 0x7c) & 0xfff003ff |
           (((*(uint *)(iVar14 + 0x7c) & 0xfffff) >> 10) + uVar5 & 0x3ff) << 10;
      if ((*(byte *)(iVar14 + 0x7b) & 0x3f) < uVar5) {
        *(byte *)(iVar14 + 0x7b) = *(byte *)(iVar14 + 0x7b) & 0xc0 | (byte)uVar5 & 0x3f;
        *(ushort *)(iVar14 + 0x78) =
             *(ushort *)(iVar14 + 0x78) & 0xc07f | *(ushort *)(iVar14 + 0x7e) & 0x3f80;
      }
      iVar14 = iVar3 + iVar15;
      uVar7 = (*(byte *)(iVar14 + 0x78) & 0x7f) + 5;
      uVar5 = ((*(ushort *)(iVar14 + 0x7e) & 0x3fff) >> 7) + 1;
      if (0x7f < uVar7) {
        uVar7 = 0x80;
      }
      if (uVar5 < uVar7) {
        *(ushort *)(iVar14 + 0x7e) =
             *(ushort *)(iVar14 + 0x7e) & 0xc07f | (ushort)((uVar5 & 0x7f) << 7);
        goto LAB_4002932c;
      }
      uVar5 = (*(uint *)(iVar14 + 0x7c) & 0xfffff) >> 10;
      if ((*(ushort *)(iVar14 + 0x7c) & 0x3ff) + 4 < uVar5) {
        *(ushort *)(iVar14 + 0x7c) = *(ushort *)(iVar14 + 0x7c) & 0xfc00 | (ushort)uVar5;
        *(byte *)(iVar14 + 0x7a) =
             *(byte *)(iVar14 + 0x7a) & 0x1f | (byte)(((*(byte *)(iVar14 + 0x7e) & 0x7f) >> 4) << 5)
        ;
      }
      iVar14 = iVar3 + iVar15;
      uVar7 = ((*(uint *)(iVar14 + 0x78) & 0x1ffff) >> 0xe) + 1;
      uVar5 = (*(byte *)(iVar14 + 0x7e) & 0x7f) >> 4;
      if (6 < uVar7) {
        uVar7 = 7;
      }
      if (uVar7 <= uVar5) {
        iVar15 = iVar4 * 0x1000;
        FUN_400287a2(iVar4,(*(ushort *)(iVar14 + 0x78) & 0x3fff) >> 7);
        *(uint *)(iVar15 + -0x4efff3c0) =
             (uint)(*(byte *)(iVar14 + 0x7a) >> 5) * 0x10 + 0x80 +
             ((*(byte *)(iVar14 + 0x7a) & 0x1f) >> 1) | *(uint *)(iVar15 + -0x4efff3c0) & 0xffffff00
        ;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xf);
        _DAT_b0000000 = 0x1300;
        *(uint *)(&DAT_b1000014 + iVar15) =
             *(uint *)(iVar15 + -0x4efff65c) >> 3 & 0xe00 |
             (*(uint *)(iVar15 + -0x4efff65c) & 0xf00) << 4 |
             (*(uint *)(iVar15 + -0x4efff660) & 0xffff) >> 9 | 0x100;
        DataSynchronizationBarrier(0xf);
        uVar5 = FUN_40028738(iVar4);
        DataSynchronizationBarrier(0xf);
        _DAT_b0000000 = 0x1300;
        *(uint *)(&DAT_b1000030 + iVar15) = uVar5 | *(uint *)(&DAT_b1000030 + iVar15) & 0xffffff80;
        DataSynchronizationBarrier(0xf);
        goto LAB_400296f0;
      }
      *(byte *)(iVar14 + 0x7e) = *(byte *)(iVar14 + 0x7e) & 0x8f | (byte)((uVar5 + 1 & 7) << 4);
    }
    DataSynchronizationBarrier(0xf);
    iVar15 = iVar15 + iVar3;
    _DAT_b0000000 = 0x1300;
    *(uint *)(iVar4 * 0x1000 + -0x4efff3c0) =
         (*(byte *)(iVar15 + 0x7e) & 0x70) + 0x80 |
         *(uint *)(iVar4 * 0x1000 + -0x4efff3c0) & 0xffffff00;
    DataSynchronizationBarrier(0xf);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) & 0xfff003ff;
    uVar6 = *(byte *)(iVar15 + 0x78) & 0x7f;
    if (uVar6 < 5) {
      uVar6 = 5;
    }
    *(ushort *)(iVar15 + 0x7e) = *(ushort *)(iVar15 + 0x7e) & 0xc07f | (uVar6 - 5 & 0x7f) << 7;
LAB_4002932c:
    iVar11 = 1;
    goto LAB_400291da;
  }
  iVar11 = 1000;
LAB_400291da:
  *(uint *)(iVar3 + *(int *)(iVar3 + 0x5c) * 4 + 0x68) =
       iVar11 * 0x19 + ~*(uint *)(DAT_40029430 + 0x85c);
LAB_40029728:
  uVar5 = *(int *)(iVar3 + 0x5c) + 1;
  *(uint *)(iVar3 + 0x5c) = uVar5;
  uVar9 = 0;
  if ((1 < uVar5) &&
     (*(undefined4 *)(iVar3 + 0x5c) = 0, iVar11 = DAT_400297a0, *(int *)(iVar3 + 100) == 0)) {
    uVar5 = *(uint *)(iVar3 + 0x8c);
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    uVar5 = *(uint *)(iVar11 + 0x20) & uVar5 & ~*(uint *)(iVar3 + 0x88);
    *(uint *)(iVar3 + 0x60) = uVar5;
    if ((int)((uVar5 & *(uint *)(iVar3 + 0x3c)) << 7) < 0) {
      *(uint *)(iVar3 + 0x60) = uVar5 | 0xf000000;
    }
    if ((int)((*(uint *)(iVar3 + 0x3c) & *(uint *)(iVar3 + 0x60)) << 6) < 0) {
      *(uint *)(iVar3 + 0x60) = *(uint *)(iVar3 + 0x60) | 0x1e000000;
    }
    uVar9 = 0x32;
  }
  *param_1 = uVar9;
  return param_1;
}



/* ==== FUNC 400297a4 FUN_400297a4 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_400297a4(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  uint extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  bool bVar16;
  uint local_3c [6];
  
  iVar2 = DAT_40029a84;
  if (*(char *)(DAT_40029a84 + 0x90) == '\0') {
    FUN_40023652();
    *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(DAT_40029a88 + 0x20);
    *(undefined4 *)(iVar2 + 0x98) = 0;
  }
  uVar10 = (uint)*(byte *)(iVar2 + 0x90);
  if ((1 << uVar10 & *(uint *)(iVar2 + 0x24)) != 0) goto LAB_40029a12;
  uVar9 = uVar10;
  if (uVar10 == 0x19) {
    uVar9 = 0x1c;
  }
  iVar3 = FUN_400271a8(uVar10);
  iVar13 = uVar9 * 0x1000;
  _DAT_b0000000 = 0x1200;
  if (iVar3 == 0) {
    uVar15 = *(uint *)(iVar13 + -0x4efffff0);
  }
  else {
    uVar15 = *(uint *)(iVar13 + -0x4ef3fff4);
  }
  if ((uVar15 & 1) == 0) {
LAB_40029a80:
    uVar12 = 7;
  }
  else {
    iVar4 = FUN_40026c52(uVar10);
    iVar5 = DAT_40029a8c;
    if (iVar4 == 0) {
      if (iVar3 == 0) {
LAB_40029ace:
        bVar16 = (uVar15 & 2) == 0;
        uVar12 = uVar15;
        if (bVar16) {
          uVar12 = (uVar15 & 7) >> 2;
        }
        if (!bVar16) {
          uVar12 = 2;
        }
        uVar12 = (uVar15 & 8) << 0x1c | uVar12;
      }
      else {
LAB_40029bf0:
        uVar12 = DAT_40029c20;
        if ((1 << uVar10 & *(uint *)(iVar2 + 0x3c)) == 0) {
          uVar12 = DAT_40029c24;
        }
      }
    }
    else {
      iVar11 = uVar10 - 0x18;
      iVar4 = FUN_400276f0(DAT_40029a8c + iVar11 * 0x10,PTR_s_MikroTik_40029a90);
      if (((iVar4 == 0) ||
          (iVar4 = FUN_400276f0(iVar11 * 0x10 + 0x20 + iVar5,PTR_s_S_RJ10_40029a94), iVar4 == 0)) ||
         (iVar5 = FUN_400276f0(iVar11 * 0x10 + 0x40 + iVar5,PTR_DAT_40029a98), iVar5 != 0)) {
        if (((iVar11 * 3 != -3) && (uVar12 = iVar11 * 3 + 2, uVar12 < 8)) &&
           (((int)(uint)*DAT_40029ac0 >> (uVar12 & 0xff)) << 0x1f < 0)) goto LAB_40029a80;
        if (iVar3 != 0) goto LAB_40029bf0;
        if (*(int *)(iVar2 + iVar11 * 4 + 0x44) != 2) goto LAB_40029ace;
        uVar12 = DAT_40029c08;
      }
      else {
        iVar5 = FUN_40023698(iVar11,0xa2,0x78,local_3c + 3,8);
        if (iVar5 == 0) {
          uVar12 = DAT_40029ab4;
        }
        else {
          uVar10 = FUN_40020b2c(local_3c[3] & 0xffff);
          if ((uVar10 & 0xc00) != 0xc00) goto LAB_40029a80;
          uVar15 = (uVar10 & 0xffff) >> 0xe;
          uVar12 = 0;
          if ((uVar10 & 0x2000) != 0) {
            uVar12 = 0x80000000;
          }
          if (uVar15 == 1) {
            uVar12 = uVar12 | 1;
          }
          else if (uVar15 == 2) {
            uVar12 = uVar12 | 2;
          }
          else if (uVar15 != 0) {
            uVar10 = (uVar10 & 0xf) >> 2;
            if (uVar10 == 1) {
              uVar12 = DAT_40029abc;
            }
            else {
              uVar12 = DAT_40029ab4;
              if (uVar10 == 2) {
                uVar12 = DAT_40029ab8;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = DAT_40029a88;
  uVar10 = (uint)*(byte *)(iVar2 + 0x90);
  uVar15 = uVar12 & 0x7fffffff;
  if (*(int *)(DAT_40029a88 + 0x10) == 0) {
    if ((1 << uVar10 & *(uint *)(DAT_40029a88 + 0x14)) == 0) {
      uVar12 = uVar15;
    }
    else {
      uVar12 = uVar15 | 0x80000000;
    }
  }
  if ((uVar12 != 7) != ((1 << uVar10 & *(uint *)(DAT_40029a88 + 0x20)) != 0)) {
    FUN_40028e88(DAT_40029a9c,uVar10);
    *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) ^ extraout_r2;
    *(undefined4 *)(iVar5 + uVar10 * 4 + 0x9c) = *DAT_40029aa0;
    if (uVar12 == 7) {
      iVar4 = iVar5 + uVar10;
      *(undefined1 *)(iVar4 + 0x2db) = 0;
      *(undefined1 *)(iVar4 + 0x2f5) = 0;
      *(undefined2 *)(iVar5 + (uVar10 + 0x188) * 2) = 0xffff;
      *(undefined1 *)(iVar4 + 0x2a7) = 0;
      *(undefined1 *)(iVar4 + 0x2c1) = 0;
    }
    else if ((uVar15 != 3) && (uVar15 != 6)) {
      FUN_4002887c(uVar10);
    }
  }
  uVar6 = FUN_400290e4(DAT_40029aa4,uVar10);
  if ((int)uVar12 < 0) {
    FUN_40028e88(uVar6,uVar10);
  }
  if (*(byte *)(uVar10 + iVar5 + 0x34) != uVar15) {
    *(char *)(uVar10 + iVar5 + 0x34) = (char)uVar12;
    if (iVar3 == 0) {
      _DAT_b0000000 = 0x1200;
      *(uint *)(iVar13 + -0x4effff38) =
           *(uint *)(iVar13 + -0x4effff38) & 0xffffff7f | (uint)(1 < (uVar12 & 0xff)) << 7;
    }
    FUN_40028e88(DAT_40029a9c,*(undefined1 *)(iVar2 + 0x90));
    if (0x17 < uVar9) {
      if (extraout_r2_00 == 0x18) {
        uVar6 = 0x1e;
      }
      else {
        uVar6 = 0x1c;
      }
      FUN_40027344(uVar6,uVar15 == 3);
    }
  }
  iVar4 = FUN_400290e4(DAT_40029aa8,*(undefined1 *)(iVar2 + 0x90));
  iVar4 = FUN_400290e4(iVar4 + -4,extraout_r2_01);
  if ((1 << (extraout_r2_02 & 0xff) & *(uint *)(iVar5 + 0x20)) != 0) {
    _DAT_b0000000 = 0x1200;
    if (iVar3 == 0) {
      _DAT_b0000000 = 0x1200;
      if (*(int *)(&DAT_b100000c + iVar13) << 0x14 < 0) {
        uVar10 = *(uint *)(iVar13 + -0x4efffff0);
        if ((int)(uVar10 << 0x1a) < 0) {
          FUN_40028e88(iVar4,*(undefined1 *)(iVar2 + 0x90));
          uVar10 = extraout_r2_05;
        }
        uVar10 = uVar10 & 0x10;
      }
      else {
        uVar10 = *(uint *)(iVar13 + -0x4effff70);
        if ((int)(uVar10 << 0x1b) < 0) {
          FUN_40028e88(iVar4,*(undefined1 *)(iVar2 + 0x90));
          uVar10 = extraout_r2_06;
        }
        uVar10 = uVar10 & 8;
      }
      if (uVar10 != 0) {
        uVar1 = *(undefined1 *)(iVar2 + 0x90);
        uVar6 = DAT_40029c0c;
        goto LAB_400299e4;
      }
    }
    else {
      iVar13 = *(int *)(iVar13 + -0x4ef40000);
      if (iVar13 << 0x18 < 0) {
        FUN_40028e88(iVar4 + 4,*(undefined1 *)(iVar2 + 0x90));
        iVar13 = extraout_r2_03;
      }
      if (iVar13 << 0x17 < 0) {
        uVar1 = *(undefined1 *)(iVar2 + 0x90);
        uVar6 = DAT_40029aac;
LAB_400299e4:
        FUN_40028e88(uVar6,uVar1);
      }
    }
  }
  if ((1 << (uint)*(byte *)(iVar2 + 0x90) & *(uint *)(iVar5 + 0x20)) == 0) {
    FUN_400290e4(DAT_40029c10);
  }
  else if (((iVar3 != 0) && (iVar3 = FUN_40026c52((uint)*(byte *)(iVar2 + 0x90)), iVar3 != 0)) &&
          ((extraout_r2_04 & *(uint *)(iVar2 + 0x88)) == 0)) {
    FUN_40028e88(DAT_40029ab0);
  }
LAB_40029a12:
  iVar3 = 0;
  bVar8 = *(char *)(iVar2 + 0x90) + 1;
  *(byte *)(iVar2 + 0x90) = bVar8;
  puVar14 = DAT_40029c14;
  if (bVar8 < 0x1a) {
    *param_1 = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0x90) = 0;
    FUN_40023652();
    local_3c[2] = 0;
    local_3c[3] = 0;
    local_3c[0] = 0;
    local_3c[1] = 0;
    do {
      switch(*puVar14) {
      case 1:
        puVar7 = local_3c + 2;
        break;
      case 2:
      case 5:
        puVar7 = local_3c + 3;
        break;
      case 3:
      case 4:
        puVar7 = local_3c + 1;
        break;
      case 6:
        puVar7 = local_3c;
        break;
      default:
        goto switchD_40029b68_default;
      }
      FUN_40028e88(puVar7,iVar3);
switchD_40029b68_default:
      iVar3 = iVar3 + 1;
      puVar14 = puVar14 + 1;
    } while (iVar3 != 0x1a);
    _DAT_b100000c = local_3c[3] & 0xffffff;
    _DAT_b0000000 = 0x1900;
    _DAT_b1000014 = DAT_40029c18 & local_3c[2] << 1 | 0x2000000;
    if (*(int *)(DAT_40029c1c + 0x20) != *(int *)(iVar2 + 0x94)) {
      FUN_40028174(0);
    }
    iVar3 = *(int *)(iVar2 + 0x98);
    if ((iVar3 != 0) && (*(char *)(iVar2 + 0x9c) == '\0')) {
      FUN_40024a0c(iVar3);
      FUN_40024378(iVar3);
    }
    *param_1 = 0x19;
  }
  return param_1;
}



/* ==== FUNC 40029c28 FUN_40029c28 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_40029c28(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint extraout_r2;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  int local_2c [2];
  
  iVar7 = DAT_40029ea4;
  iVar6 = DAT_40029ea0;
  local_2c[0] = *(int *)(DAT_40029ea0 + 0x40);
  iVar18 = DAT_40029ea0 + 0xa0;
  while (iVar15 = DAT_40029ea4, local_2c[0] != 0) {
    bVar3 = (byte)local_2c[0];
    bVar4 = (byte)((uint)local_2c[0] >> 8);
    bVar5 = (byte)((uint)local_2c[0] >> 0x10);
    bVar2 = (byte)((uint)local_2c[0] >> 0x18);
    iVar15 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                     (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    uVar13 = *(uint *)(iVar6 + (iVar15 + -0x18) * 4 + 0x4c);
    if (((1 << iVar15 & *(uint *)(iVar7 + 0x10)) == 0) &&
       (uVar13 = (uint)*(byte *)(iVar7 + iVar15 + 0x4e), uVar13 != 3)) {
      if (uVar13 == 4) {
        uVar13 = 8;
      }
      else if (uVar13 == 5) {
        uVar13 = 7;
      }
      else {
        uVar13 = 2;
      }
    }
    iVar17 = (iVar15 + -0x18) * 4 + iVar6;
    if (*(uint *)(iVar17 + 0x44) != uVar13) {
      FUN_40026de0(iVar15);
      FUN_40026c40(iVar15);
      FUN_40026da4();
      FUN_40026c40(iVar15,uVar13);
      FUN_40028a48();
      *(uint *)(iVar17 + 0x44) = uVar13;
      FUN_400290e4(iVar18,iVar15);
    }
    FUN_400236e8(local_2c);
  }
  local_2c[0] = 0x3ffffff;
  do {
    if (local_2c[0] == 0) {
      *(uint *)(iVar6 + 0xa0) = (*(uint *)(iVar6 + 0x40) | 0xffffff) & *(uint *)(iVar15 + 8);
      FUN_40023652();
      return;
    }
    bVar3 = (byte)local_2c[0];
    bVar4 = (byte)((uint)local_2c[0] >> 8);
    bVar5 = (byte)((uint)local_2c[0] >> 0x10);
    bVar2 = (byte)((uint)local_2c[0] >> 0x18);
    uVar14 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                     (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    uVar16 = 1 << uVar14;
    uVar13 = uVar14;
    if (uVar14 == 0x19) {
      uVar13 = 0x1c;
    }
    if (((*(uint *)(iVar6 + 0x40) | 0xffffff) & *(uint *)(iVar7 + 8) & uVar16) == 0) {
      iVar18 = FUN_40026c52(uVar14);
      if ((iVar18 == 0) && (uVar13 < 0x18)) {
        uVar8 = FUN_40026ce8(uVar14,0x10,0x3374);
        FUN_40026ce8(uVar8,0,0x800);
      }
      uVar8 = DAT_4002a094;
      iVar17 = uVar13 * 0x1000;
      _DAT_b0000000 = 0x1200;
      *(undefined4 *)(&DAT_b100000c + iVar17) = 1;
      FUN_400290e4(uVar8,uVar14);
      if ((0x17 < uVar14) && ((iVar18 == 0 || ((uVar16 & *(uint *)(iVar6 + 0x40)) != 0)))) {
        FUN_40026de0(uVar14);
      }
      _DAT_b0000000 = 0x1200;
      *(uint *)(iVar17 + -0x4f000000) = *(uint *)(iVar17 + -0x4f000000) & 0xfffffffe;
      if (0x17 < uVar13) {
        _DAT_b0000000 = 0x1200;
        *(uint *)(iVar17 + -0x4ef40000) = *(uint *)(iVar17 + -0x4ef40000) & 0xfffffffe;
      }
      if (iVar18 != 0) {
        FUN_4002232e((uVar14 - 0x18) * 3,1);
LAB_4002a00a:
        FUN_4002232e((uVar14 - 0x18) * 3 + 1,*(char *)(uVar14 + iVar7 + 0x344) != '\0');
      }
    }
    else {
      if (((uVar16 & *(uint *)(iVar6 + 0xa0)) == 0) ||
         (*(char *)(iVar6 + uVar14 + 0xa4) != *(char *)(iVar7 + uVar14 + 0x68))) {
        if (uVar13 < 0x18) {
          uVar8 = 0;
        }
        else {
          uVar8 = 3;
        }
        uVar22 = FUN_40026c52(uVar14,uVar8);
        uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((((int)uVar22 != 0) && ((extraout_r2 & uVar16) != 0)) &&
           (*(char *)(iVar15 + uVar14 + 0x68) != '\x01')) {
          uVar8 = *(undefined4 *)(iVar6 + (uVar14 - 0x18) * 4 + 0x44);
        }
        FUN_40026e6c(uVar14,uVar8);
        uVar8 = DAT_40029ea8;
        *(undefined1 *)(iVar6 + uVar14 + 0xa4) = *(undefined1 *)(iVar7 + uVar14 + 0x68);
        FUN_40028e88(uVar8,uVar14);
      }
      if ((uVar16 & *(uint *)(iVar6 + 0xc0)) == 0) {
        puVar19 = (uint *)((uVar13 + 0xb1000) * 0x1000);
        _DAT_b0000000 = 0x1200;
        *puVar19 = *puVar19 | 1;
        uVar22 = FUN_400271a8(uVar14);
        puVar9 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) {
          if (0x17 < uVar13) {
            *puVar9 = 0x1200;
            puVar19[0x60180] = puVar19[0x60180] | 1;
            puVar10 = puVar19 + 0x30000;
            *puVar9 = 0x1200;
            *puVar10 = *puVar10 & 0xfffffeff;
            *puVar9 = 0x1200;
            *puVar10 = *puVar10 & 0xffffff7f;
          }
        }
        else {
          puVar10 = puVar19 + 0x30000;
          *puVar9 = 0x1200;
          *puVar10 = *puVar10 | 1;
          *puVar9 = 0x1200;
          *puVar10 = *puVar10 & 0xfffffeff | (uint)((uVar16 & *(uint *)(iVar7 + 0x18)) != 0) << 8;
          *puVar9 = 0x1200;
          *puVar10 = *puVar10 & 0xffffff7f | (uint)((uVar16 & *(uint *)(iVar7 + 0x1c)) != 0) << 7;
          *puVar9 = 0x1200;
          uVar11 = puVar19[0x60180] & 0xfffffffe;
          if ((uVar16 & *(uint *)(iVar7 + 0x18)) != 0) {
            uVar11 = uVar11 | 1;
          }
          puVar19[0x60180] = uVar11;
        }
        uVar22 = FUN_40026c52(uVar14);
        uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) {
          if (uVar13 < 0x18) {
            if ((uVar16 & *(uint *)(iVar6 + 0xc4)) == 0) {
              FUN_40028938(uVar14,1,2,0,1);
              FUN_40028e88(DAT_4002a094,uVar14);
            }
            uVar20 = *(uint *)(iVar15 + 0x10);
            cVar1 = *(char *)(iVar15 + uVar14 + 0x4e);
            uVar13 = *(uint *)(iVar15 + 0x14);
            uVar11 = *(uint *)(iVar15 + 0x18);
            uVar12 = *(uint *)(iVar15 + 0x1c);
            uVar8 = FUN_40026ce8(uVar14,0x10,0x3070);
            if ((uVar16 & uVar20) == 0) {
              if (cVar1 == '\x01') {
                uVar12 = 0x2000;
              }
              else if (cVar1 == '\x02') {
                uVar12 = 0x40;
              }
              else {
                uVar12 = 0;
              }
              if (((uVar20 | uVar13) & uVar16) != 0) {
                uVar12 = uVar12 | 0x100;
              }
            }
            else {
              uVar13 = 0;
              if ((uVar16 & uVar11) != 0) {
                uVar13 = 0x800;
              }
              if ((uVar16 & uVar12) != 0) {
                uVar13 = 0xc00;
              }
              uVar11 = FUN_40026c6a(uVar8,4);
              if ((uVar11 & 0xc00) == uVar13) {
                uVar12 = 0x1000;
              }
              else {
                uVar12 = 0x1200;
                FUN_40026ce8(uVar14,4,uVar13 | uVar11 & 0xfffff3ff);
              }
              uVar13 = FUN_40026c6a(uVar14,9);
              if (-1 < (int)(uVar13 << 0x17)) {
                uVar12 = 0x1200;
                FUN_40026ce8(uVar14,9,uVar13 | 0x100);
              }
            }
            uVar13 = FUN_40026c6a(uVar14,0);
            if ((uVar12 & 0xfffffdff) != (uVar13 & 0xffff75ff)) {
              if ((uVar16 & uVar20) != 0) {
                uVar12 = uVar12 | 0x200;
              }
              uVar8 = FUN_40026ce8(uVar14,0,uVar12);
              FUN_40026ce8(uVar8,0,uVar12 | 0x8000);
            }
          }
        }
        else {
          bVar21 = (uVar16 & *(uint *)(iVar7 + 0x10)) != 0;
          _DAT_b0000000 = 0x1200;
          if (bVar21) {
            uVar8 = 1;
          }
          if (!bVar21) {
            uVar8 = 0;
          }
          FUN_40028938(uVar14,uVar8,*(undefined1 *)(iVar7 + uVar14 + 0x4e),(*puVar19 & 3) >> 1,
                       (uVar16 & *(uint *)(iVar7 + 0x14)) != 0);
          FUN_4002232e((uVar14 - 0x18) * 3,0);
        }
        if ((uVar16 & *(uint *)(iVar15 + 0x20)) != 0) {
          FUN_4002887c(uVar14);
        }
        if ((int)uVar22 != 0) goto LAB_4002a00a;
      }
    }
    FUN_400236e8(local_2c);
  } while( true );
}



/* ==== FUNC 4002a0cc FUN_4002a0cc ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_4002a0cc(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  int extraout_r2;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint uVar21;
  uint unaff_r5;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint *puVar32;
  int iVar33;
  undefined4 *puVar34;
  int iVar35;
  bool bVar36;
  
  iVar2 = DAT_4002a418;
  uVar21 = (uint)*(byte *)(DAT_4002a414 + 0xcc);
  uVar24 = (uint)*(byte *)(DAT_4002a414 + 0xcd);
  FUN_400290e4(DAT_4002a414 + 0x2c,uVar21);
  iVar4 = DAT_4002a420;
  puVar19 = DAT_4002a41c;
  if (uVar21 != 0x19) {
    unaff_r5 = uVar21;
  }
  iVar8 = extraout_r2 + (uVar24 + uVar21 * 4) * 4;
  if (uVar21 == 0x19) {
    unaff_r5 = 0x1c;
  }
  *(undefined4 *)(iVar8 + 0xd0) = *(undefined4 *)(DAT_4002a420 + uVar21 * 4);
  *(undefined4 *)(iVar8 + 0x270) = *(undefined4 *)(iVar4 + (uVar21 + 0x1a) * 4);
  *(undefined4 *)(iVar8 + 0x410) = *(undefined4 *)(iVar4 + (uVar21 + 0x16c) * 4);
  *(undefined4 *)(iVar8 + 0x5b0) = *(undefined4 *)(iVar4 + (uVar21 + 0x186) * 4);
  *(undefined4 *)(iVar8 + 0x750) = *(undefined4 *)(iVar4 + (uVar21 + 0x340) * 4);
  *(undefined4 *)(iVar8 + 0x8f0) = *(undefined4 *)(iVar4 + (uVar21 + 0x38e) * 4);
  uVar9 = *(uint *)(iVar4 + (uVar21 + 0x68) * 4);
  uVar10 = *(uint *)(iVar4 + (uVar21 + 0xb6) * 4);
  uVar11 = *(uint *)(iVar4 + (uVar21 + 0x9c) * 4);
  uVar12 = *(uint *)(iVar4 + (uVar21 + 0x1a0) * 4);
  uVar13 = *(uint *)(iVar4 + (uVar21 + 0x1d4) * 4);
  uVar14 = *(uint *)(iVar4 + (uVar21 + 0x1ee) * 4);
  _DAT_b0000000 = 0x1100;
  puVar5 = (uint *)((unaff_r5 + 0x2c4000) * 0x400);
  puVar32 = puVar5 + 0x20;
  puVar17 = (uint *)(iVar4 + uVar21 * 4);
  do {
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar15 = *puVar17;
    *puVar17 = uVar15 + uVar3;
    if (CARRY4(uVar15,uVar3)) {
      *(undefined4 *)(iVar2 + uVar21 * 4) = *puVar19;
    }
    puVar17 = puVar17 + 0x1a;
  } while (puVar5 != puVar32);
  iVar4 = FUN_400271a8(uVar21);
  iVar2 = DAT_4002a420;
  if (iVar4 == 0) {
    _DAT_b0000000 = 0x1200;
    uVar3 = *(uint *)(unaff_r5 * 0x1000 + -0x4ee7f8f8) |
            *(int *)(unaff_r5 * 0x1000 + DAT_4002a424) << 0x10;
    iVar4 = *(int *)(DAT_4002a420 + (uVar21 + 0x1d4) * 4);
    if (uVar3 <= iVar4 - uVar13) {
      *(uint *)(DAT_4002a420 + (uVar21 + 0x1d4) * 4) = iVar4 - uVar3;
      *(uint *)(iVar2 + (uVar21 + 0x16c) * 4) =
           *(int *)(iVar2 + (uVar21 + 0x16c) * 4) + uVar3 * -0x40;
      *(uint *)(iVar2 + (uVar21 + 0x222) * 4) = *(int *)(iVar2 + (uVar21 + 0x222) * 4) + uVar3;
    }
  }
  iVar2 = DAT_4002a420;
  uVar15 = *(uint *)(DAT_4002a420 + (uVar21 + 0x9c) * 4);
  uVar3 = *(uint *)(DAT_4002a420 + (uVar21 + 0x35a) * 4);
  iVar4 = *(int *)(DAT_4002a420 + (uVar21 + 0x256) * 4);
  uVar27 = *(uint *)(DAT_4002a420 + (uVar21 + 0xb6) * 4);
  uVar6 = uVar15 + uVar27;
  *(uint *)(DAT_4002a420 + (uVar21 + 0x35a) * 4) = uVar6;
  if (uVar6 < uVar3) {
    *(undefined4 *)(DAT_4002a418 + uVar21 * 4) = *DAT_4002a41c;
  }
  uVar22 = *(uint *)(iVar2 + (uVar21 + 0x1ee) * 4);
  *(int *)(iVar2 + (uVar21 + 0x374) * 4) =
       *(int *)(iVar2 + (uVar21 + 0x270) * 4) + iVar4 + *(int *)(iVar2 + (uVar21 + 0x28a) * 4) +
       *(int *)(iVar2 + (uVar21 + 0x2be) * 4) + *(int *)(iVar2 + (uVar21 + 0x2d8) * 4) +
       *(int *)(iVar2 + (uVar21 + 0x2f2) * 4);
  uVar3 = *(uint *)(iVar2 + (uVar21 + 0x3a8) * 4);
  uVar25 = *(uint *)(iVar2 + (uVar21 + 0x1d4) * 4);
  uVar23 = uVar22 + uVar25;
  *(uint *)(iVar2 + (uVar21 + 0x3a8) * 4) = uVar23;
  if (uVar23 < uVar3) {
    *(undefined4 *)(DAT_4002a418 + uVar21 * 4) = *DAT_4002a41c;
  }
  iVar2 = DAT_4002a420;
  uVar28 = *(uint *)(DAT_4002a420 + (uVar21 + 0x68) * 4);
  iVar30 = *(int *)(DAT_4002a420 + (uVar21 + 0x4e) * 4);
  puVar34 = *(undefined4 **)(DAT_4002a420 + (uVar21 + 0x3c2) * 4);
  iVar4 = uVar6 + uVar28;
  *(int *)(DAT_4002a420 + (uVar21 + 0x340) * 4) = iVar4;
  uVar3 = *(uint *)(iVar2 + (uVar21 + 0x1a0) * 4);
  iVar8 = uVar23 + uVar3;
  *(int *)(iVar2 + (uVar21 + 0x38e) * 4) = iVar8;
  puVar18 = (undefined4 *)
            (*(int *)(iVar2 + (uVar21 + 0x82) * 4) + iVar30 + *(int *)(iVar2 + (uVar21 + 0x1ba) * 4)
             + *(int *)(iVar2 + (uVar21 + 0x208) * 4) + *(int *)(iVar2 + (uVar21 + 0x30c) * 4) +
            *(int *)(iVar2 + (uVar21 + 0x326) * 4));
  *(undefined4 **)(iVar2 + (uVar21 + 0x3c2) * 4) = puVar18;
  puVar19 = puVar18;
  if (puVar18 < puVar34) {
    puVar19 = DAT_4002a41c;
  }
  uVar6 = *(uint *)(iVar2 + uVar21 * 4);
  if (puVar18 < puVar34) {
    *(undefined4 *)(DAT_4002a418 + uVar21 * 4) = *puVar19;
  }
  iVar30 = DAT_4002a414;
  if (uVar6 < *(uint *)(DAT_4002a414 + (uVar24 + uVar21 * 4) * 4 + 0xd0)) {
    *(int *)(iVar2 + (uVar21 + 0x1a) * 4) = *(int *)(iVar2 + (uVar21 + 0x1a) * 4) + 1;
  }
  iVar2 = DAT_4002a420;
  if (uVar28 < uVar9) {
    *(int *)(DAT_4002a420 + (uVar21 + 0x444) * 4) =
         *(int *)(DAT_4002a420 + (uVar21 + 0x444) * 4) + 1;
  }
  if (uVar27 < uVar10) {
    *(int *)(iVar2 + (uVar21 + 0x45e) * 4) = *(int *)(iVar2 + (uVar21 + 0x45e) * 4) + 1;
  }
  iVar2 = DAT_4002a420;
  if (uVar15 < uVar11) {
    *(int *)(DAT_4002a420 + (uVar21 + 0x478) * 4) =
         *(int *)(DAT_4002a420 + (uVar21 + 0x478) * 4) + 1;
  }
  uVar9 = *(uint *)(iVar2 + (uVar21 + 0x16c) * 4);
  if (uVar9 < *(uint *)(DAT_4002a414 + (uVar24 + uVar21 * 4) * 4 + 0x410)) {
    *(int *)(iVar2 + (uVar21 + 0x186) * 4) = *(int *)(iVar2 + (uVar21 + 0x186) * 4) + 1;
  }
  iVar2 = DAT_4002a420;
  if (uVar3 < uVar12) {
    *(int *)(DAT_4002a420 + (uVar21 + 0x492) * 4) =
         *(int *)(DAT_4002a420 + (uVar21 + 0x492) * 4) + 1;
  }
  if (uVar25 < uVar13) {
    *(int *)(iVar2 + (uVar21 + 0x4ac) * 4) = *(int *)(iVar2 + (uVar21 + 0x4ac) * 4) + 1;
  }
  if (uVar22 < uVar14) {
    *(int *)(iVar2 + (uVar21 + 0x4c6) * 4) = *(int *)(iVar2 + (uVar21 + 0x4c6) * 4) + 1;
  }
  iVar26 = iVar30 + ((uVar24 - 3 & 3) + uVar21 * 4) * 4;
  iVar30 = iVar30 + (uVar24 + uVar21 * 4) * 4;
  *(uint *)(iVar2 + (uVar21 + 0x3dc) * 4) =
       (((uVar6 >> 4) + *(int *)(iVar2 + (uVar21 + 0x1a) * 4) * 0x10000000) -
       (*(uint *)(iVar26 + 0xd0) >> 4)) + *(int *)(iVar26 + 0x270) * -0x10000000;
  iVar16 = *(int *)(iVar26 + 0x750);
  *(uint *)(iVar2 + (uVar21 + 0x3f6) * 4) =
       (((uVar9 >> 4) + *(int *)(iVar2 + (uVar21 + 0x186) * 4) * 0x10000000) -
       (*(uint *)(iVar26 + 0x410) >> 4)) + *(int *)(iVar26 + 0x5b0) * -0x10000000;
  *(int *)(iVar2 + (uVar21 + 0x410) * 4) = iVar4 - iVar16;
  *(int *)(iVar2 + (uVar21 + 0x42a) * 4) = iVar8 - *(int *)(iVar26 + 0x8f0);
  if (*(int *)(iVar30 + 0x750) + *(int *)(iVar30 + 0x8f0) != iVar4 + iVar8) {
    FUN_40028e88(DAT_4002a64c,uVar21);
  }
  iVar4 = DAT_4002a654;
  iVar2 = DAT_4002a650;
  bVar1 = *(byte *)(DAT_4002a650 + 0xcc);
  uVar24 = (uint)bVar1;
  *(short *)(DAT_4002a654 + (uVar24 + 0x9c0) * 2) =
       (short)*(undefined4 *)((uVar24 + 0x58c400) * 0x200);
  _DAT_b0000000 = 0x200;
  uVar10 = *(uint *)(iVar2 + 0x14);
  uVar9 = *(uint *)(iVar2 + 0x18);
  uVar11 = *(uint *)(iVar2 + 0x1c);
  *(short *)(iVar4 + (uVar24 + 0x9d8) * 2 + 4) =
       (short)(*(int *)((uVar24 + 0x58c600) * 0x200) + 1U >> 2);
  uVar21 = 1 << uVar24;
  if (((uVar10 | uVar9 | uVar11) & uVar21) != 0) {
    uVar12 = 0;
    uVar9 = uVar9 & uVar21;
    uVar10 = uVar21 & uVar10;
    uVar21 = uVar21 & uVar11;
    do {
      uVar11 = uVar9;
      if (uVar12 < 0xe) {
        uVar11 = uVar21;
        if ((uVar12 < 8) && (uVar11 = uVar9, uVar12 != 5)) {
LAB_4002a556:
          uVar11 = uVar10;
        }
      }
      else if ((uVar12 != 0x11) && (0xb < uVar12 - 0x14)) goto LAB_4002a556;
      if (uVar11 != 0) {
        *(undefined4 *)(iVar4 + uVar24 * 4 + uVar12 * 0x68) = 0;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != 0x20);
    if (uVar10 != 0) {
      uVar21 = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x340) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x35a) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x38e) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x3a8) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x444) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x45e) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x478) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x492) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x4ac) * 4) = 0;
      *(undefined4 *)(iVar4 + (uVar24 + 0x4c6) * 4) = 0;
      iVar8 = DAT_4002a658;
      iVar30 = (short)(ushort)bVar1 * 0x10;
      iVar33 = iVar30 + 0x10;
      iVar31 = DAT_4002a658 + 0x1a0;
      iVar29 = DAT_4002a658 + 0x340;
      iVar26 = DAT_4002a658 + 0x4e0;
      iVar16 = DAT_4002a658 + 0x680;
      iVar35 = DAT_4002a658 + 0x820;
      do {
        *(undefined4 *)(iVar30 + iVar8) = 0;
        *(undefined4 *)(iVar30 + iVar31) = 0;
        *(undefined4 *)(iVar30 + iVar29) = 0;
        *(undefined4 *)(iVar30 + iVar26) = 0;
        *(undefined4 *)(iVar30 + iVar16) = 0;
        *(undefined4 *)(iVar30 + iVar35) = 0;
        iVar30 = iVar30 + 4;
      } while (iVar33 != iVar30);
    }
    if (uVar9 != 0) {
      *(undefined4 *)(iVar4 + (uVar24 + 0x374) * 4) = 0;
      uVar21 = uVar24 + 0x3c2;
      *(undefined4 *)(iVar4 + uVar21 * 4) = 0;
    }
  }
  cVar7 = (char)uVar21;
  bVar36 = (uVar24 + 1 & 0xff) == 0x1a;
  *(char *)(iVar2 + 0xcc) = (char)(uVar24 + 1);
  if (bVar36) {
    cVar7 = *(char *)(iVar2 + 0xcd);
  }
  uVar20 = 0;
  if (bVar36) {
    *(undefined1 *)(iVar2 + 0xcc) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    uVar20 = 0x20;
    *(byte *)(iVar2 + 0xcd) = cVar7 + 1U & 3;
  }
  *param_1 = uVar20;
  return param_1;
}



/* ==== FUNC 4002a65c FUN_4002a65c ==== */

undefined4 FUN_4002a65c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  undefined1 auStack_2c [16];
  
  if (param_3 == 0) {
    FUN_40020de4(param_2,0,0x60);
    *(undefined1 *)(param_2 + 6) = 1;
  }
  else {
    pcVar6 = (char *)(param_2 + -1);
    cVar8 = '\0';
    do {
      pcVar6 = pcVar6 + 1;
      cVar8 = cVar8 + *pcVar6;
    } while ((char *)(param_2 + 0x3e) != pcVar6);
    if ((*(char *)(param_2 + 0x3f) != cVar8) && (param_4 == 0)) {
      return 0;
    }
  }
  iVar3 = DAT_4002a840;
  iVar9 = param_1 * 0x10;
  FUN_40020c36(DAT_4002a840 + param_1 * 0x10,param_2 + 0x14,0x10);
  FUN_40020c36(iVar9 + 0x20 + iVar3,param_2 + 0x28,0x10);
  FUN_40020c36(iVar9 + 0x40 + iVar3,param_2 + 0x38,4);
  uVar4 = FUN_400290e4(DAT_4002a844,param_1);
  if ((int)((uint)*(byte *)(param_2 + 0x5c) << 0x19) < 0) {
    FUN_40028e88(uVar4,param_1);
  }
  iVar5 = iVar9 + 0x60 + iVar3;
  if (*(char *)(param_2 + 0x44) == -1) {
    FUN_40020de4(iVar5,0,0x10);
  }
  else {
    FUN_40020c36(iVar5,param_2 + 0x44);
  }
  bVar1 = *(byte *)(param_2 + 0x54);
  if ((bVar1 == 0xff) || ((bVar1 & 0xdf) == 0)) {
    FUN_40020de4(iVar9 + 0x80 + iVar3,0,0x10);
  }
  else {
    *(byte *)(iVar3 + param_1 * 0x10 + 0x80) = bVar1;
    iVar5 = iVar3 + iVar9;
    *(undefined1 *)(iVar5 + 0x81) = *(undefined1 *)(param_2 + 0x55);
    *(undefined1 *)(iVar5 + 0x82) = 0x2d;
    *(undefined1 *)(iVar5 + 0x83) = *(undefined1 *)(param_2 + 0x56);
    uVar2 = *(undefined1 *)(param_2 + 0x57);
    *(undefined1 *)(iVar5 + 0x85) = 0x2d;
    *(undefined1 *)(iVar5 + 0x84) = uVar2;
    *(undefined1 *)(iVar5 + 0x86) = *(undefined1 *)(param_2 + 0x58);
    *(undefined1 *)(iVar5 + 0x87) = *(undefined1 *)(param_2 + 0x59);
  }
  iVar5 = iVar3 + iVar9 + 0xa0;
  *(undefined1 *)(iVar3 + iVar9 + 0xa0) = 0;
  if (((*(byte *)(param_2 + 2) - 0x21 < 2) || ((int)((uint)*(byte *)(param_2 + 3) << 0x1c) < 0)) ||
     ((int)((uint)*(byte *)(param_2 + 6) << 0x1c) < 0)) {
    if (*(char *)(param_2 + 0x12) != '\0') {
      uVar4 = FUN_400209b0(*(char *)(param_2 + 0x12),auStack_2c,0xb);
      uVar4 = FUN_4002175e(iVar5,uVar4);
      iVar5 = FUN_4002175e(uVar4,PTR_DAT_4002a848);
    }
    puVar7 = PTR_s_copper_4002a84c;
  }
  else {
    iVar9 = FUN_40020b2c(*(undefined2 *)(param_2 + 0x3c));
    *(int *)(iVar3 + (param_1 + 0x30) * 4) = iVar9 * 100;
    if (iVar9 != 0) {
      uVar4 = FUN_400209b0(iVar9,auStack_2c,0xb);
      uVar4 = FUN_4002175e(iVar5,uVar4);
      iVar5 = FUN_4002175e(uVar4,PTR_DAT_4002a850);
    }
    if ((((*(char *)(param_2 + 0x11) == '\0') && (*(char *)(param_2 + 0x10) == '\0')) &&
        ((*(char *)(param_2 + 0x13) == '\0' &&
         ((*(char *)(param_2 + 0x12) == '\0' && (cVar8 = *(char *)(param_2 + 9), cVar8 != '\b'))))))
       && (cVar8 != '\x04')) {
      if ((*(char *)(param_2 + 0xf) == '\0') && (cVar8 != '\x01')) {
        if (iVar9 == 0) goto LAB_4002a78a;
        puVar7 = PTR_DAT_4002a85c;
      }
      else {
        puVar7 = PTR_DAT_4002a858;
      }
    }
    else {
      puVar7 = PTR_DAT_4002a854;
    }
  }
  FUN_4002175e(iVar5,puVar7);
LAB_4002a78a:
  if (param_3 == 0) {
    return 0;
  }
  if ((((*(byte *)(param_2 + 3) & 0xf0) != 0) || ((*(byte *)(param_2 + 8) & 0xc) != 0)) ||
     (0x19 < *(byte *)(param_2 + 0xc))) {
    return 3;
  }
  if ((int)((uint)*(byte *)(param_2 + 6) << 0x1c) < 0) {
    return 1;
  }
  if ((int)((uint)*(byte *)(param_2 + 6) << 0x1a) < 0) {
    return 6;
  }
  if (*(byte *)(param_2 + 0xc) == 1) {
    return 6;
  }
  return 2;
}



/* ==== FUNC 4002a860 FUN_4002a860 ==== */

undefined4 * FUN_4002a860(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *extraout_r2;
  byte *pbVar5;
  uint extraout_r2_00;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint local_8c;
  undefined2 local_88 [50];
  
  iVar2 = DAT_4002aaf8;
  uVar9 = *(uint *)(DAT_4002aaf8 + 0xa94);
  if (1 < uVar9) {
    FUN_40023652();
    local_8c = 0;
    pbVar5 = DAT_4002ab1c;
    if (-1 < (int)((uint)*DAT_4002ab1c << 0x1e)) {
      FUN_40028e88(&local_8c,0x18);
      pbVar5 = extraout_r2;
    }
    if (-1 < (int)((uint)*pbVar5 << 0x1b)) {
      FUN_40028e88(&local_8c,0x19);
    }
    iVar3 = DAT_4002ab20;
    iVar11 = 0;
    *(undefined4 *)(iVar2 + 0xa98) = 0;
    while( true ) {
      iVar4 = iVar11 + 0x18;
      uVar9 = 1 << iVar4;
      if (((uVar9 & local_8c) == 0) || ((uVar9 & *(uint *)(iVar2 + 0xb08)) != 0)) {
        if (((*(uint *)(iVar2 + 0x40) | *(uint *)(iVar2 + 0xb08)) & uVar9) != 0) {
          FUN_400290e4(iVar3,iVar4);
          iVar12 = FUN_400290e4(DAT_4002ab28,iVar4);
          FUN_400290e4(iVar12 + 4,iVar4);
          if ((extraout_r2_00 & *(uint *)(iVar2 + 0x40)) == 0) {
            FUN_40026de0(iVar4);
            FUN_40026c40(iVar4);
            FUN_40026da4();
          }
          FUN_4002a65c(iVar11,local_88,0);
          FUN_40027888(iVar11,local_88,0);
          *(undefined1 *)(iVar2 + 0xb04) = 1;
          *(undefined1 *)(iVar11 + iVar3 + 0xabd) = 0;
          FUN_400290e4(iVar3 + 0xac8,iVar4);
        }
      }
      else if ((uVar9 & *(uint *)(iVar2 + 0x40)) == 0) {
        FUN_40028e88(DAT_4002ab24,iVar4);
      }
      if (iVar11 != 0) break;
      iVar11 = 1;
    }
    if (*(char *)(iVar2 + 0xb04) != '\0') {
      FUN_40029c28(0);
    }
    *(undefined1 *)(iVar2 + 0xb04) = 0;
    *(undefined4 *)(iVar2 + 0xa94) = 0;
    uVar8 = 100;
LAB_4002a8ce:
    *param_1 = uVar8;
    return param_1;
  }
  uVar10 = uVar9 + 0x18;
  uVar7 = 1 << (uVar10 & 0xff);
  if ((uVar7 & *(uint *)(DAT_4002aaf8 + 0xa98)) == 0) {
    if (((uVar7 & *(uint *)(DAT_4002aaf8 + 0x40)) == 0) ||
       ((1 << (uVar9 & 0xff) & *(uint *)(DAT_4002aaf8 + 0xa90)) == 0)) goto LAB_4002a9a0;
    iVar11 = DAT_4002aaf8 + 0xa9d;
    iVar3 = FUN_40023698(uVar9,0xa2,*(byte *)(DAT_4002aaf8 + 0xa9c) + 0x60,
                         iVar11 + (uint)*(byte *)(DAT_4002aaf8 + 0xa9c),7);
    if (iVar3 != 0) {
      cVar6 = *(char *)(iVar2 + 0xa9c) + '\a';
      *(char *)(iVar2 + 0xa9c) = cVar6;
      if (cVar6 != '\x0e') {
        *param_1 = 0;
        return param_1;
      }
      FUN_40027888(*(undefined4 *)(iVar2 + 0xa94),iVar11,1);
      goto LAB_4002a9a0;
    }
  }
  else {
    iVar11 = DAT_4002aaf8 + 0xa9d;
    iVar3 = FUN_40023698(uVar9,0xa0,(uint)*(byte *)(DAT_4002aaf8 + 0xa9c),
                         iVar11 + (uint)*(byte *)(DAT_4002aaf8 + 0xa9c),8);
    if (iVar3 != 0) {
      cVar6 = *(char *)(iVar2 + 0xa9c) + '\b';
      *(char *)(iVar2 + 0xa9c) = cVar6;
      iVar3 = DAT_4002ab04;
      if (cVar6 != '`') {
        uVar8 = 0;
        goto LAB_4002a8ce;
      }
      iVar12 = *(int *)(iVar2 + 0xa94);
      bVar1 = *(byte *)(iVar2 + iVar12 + 0xafd);
      *(byte *)(iVar2 + iVar12 + 0xafd) = bVar1 + 1;
      iVar11 = FUN_4002a65c(iVar12,iVar11,1,3 < bVar1);
      iVar4 = FUN_400276f0(iVar3 + uVar9 * 0x10,PTR_s_MikroTik_4002ab08);
      if (iVar4 != 0) {
        iVar3 = uVar9 * 0x10 + 0x20 + iVar3;
        iVar4 = FUN_400276f0(iVar3,PTR_s_XS_31LC10D_4002ab0c);
        if (((iVar4 != 0) || (iVar4 = FUN_400276f0(iVar3,PTR_s_XS_33LC15D_4002ab10), iVar4 != 0)) ||
           (iVar3 = FUN_400276f0(iVar3,PTR_s_XS_27LC15D_4002ab14), iVar3 != 0)) {
          local_88[0] = 0x6e;
          FUN_40027e6c(iVar12,local_88);
          local_88[0] = 0x376;
          FUN_40027e6c(iVar12,local_88);
        }
      }
      uVar8 = FUN_400290e4(DAT_4002ab18,uVar10);
      if (iVar11 != 0) {
        if (iVar11 == 4) {
          FUN_40028e88(uVar8,uVar10);
          if (uVar9 + 0x1c < uVar9 + 0x19) {
            iVar3 = 1;
          }
          else {
            iVar3 = 4;
          }
          do {
            if ((1 << (uVar10 & 0xff) & *(uint *)(iVar2 + 0x40)) == 0) {
              FUN_40028e96(uVar10,3);
            }
            iVar3 = iVar3 + -1;
            uVar10 = uVar10 + 1;
          } while (iVar3 != 0);
        }
        else {
          FUN_40028e96(uVar10,iVar11);
        }
        *(undefined1 *)(iVar2 + 0xb04) = 1;
      }
      goto LAB_4002a9a0;
    }
  }
  *(undefined4 *)(DAT_4002aafc + 0x1c) = 0;
  FUN_40028a1c(1);
  FUN_40022358();
  *DAT_4002ab00 = 0xff;
LAB_4002a9a0:
  iVar3 = *(int *)(iVar2 + 0xa94);
  *(undefined1 *)(iVar2 + 0xa9c) = 0;
  *param_1 = 0;
  *(int *)(iVar2 + 0xa94) = iVar3 + 1;
  return param_1;
}



/* ==== FUNC 4002ab2c FUN_4002ab2c ==== */

void FUN_4002ab2c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_40023a04(param_2);
  if (param_2 < 0x1a) {
    *(int *)(DAT_4002ab50 + (param_2 + 0x1a) * 4) = iVar1;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
          ) + iVar1;
  *(uint *)(param_1 + 8) =
       uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
  ;
  return;
}



/* ==== FUNC 4002ab54 FUN_4002ab54 ==== */

void FUN_4002ab54(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
  }
  return;
}



/* ==== FUNC 4002ab9c FUN_4002ab9c ==== */

undefined4
FUN_4002ab9c(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,char param_6)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r2;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if (*(short *)(param_4 + (uint)*(byte *)(param_3 + 1) * 6) != 0) {
    uVar4 = FUN_4002ab54(param_4,param_5);
    if ((extraout_r2 == 0) && (*(char *)(param_3 + 2) == '\0')) {
      puVar10 = (undefined1 *)*param_1;
      *param_1 = (int)(puVar10 + 1);
      *puVar10 = 0x7b;
    }
    while( true ) {
      uVar6 = (uint)*(byte *)(param_3 + 1);
      iVar11 = param_4 + uVar6 * 6;
      uVar2 = *(ushort *)(param_4 + uVar6 * 6);
      uVar7 = (uint)uVar2;
      if (uVar7 == 0) break;
      uVar13 = uVar7 & 0xf;
      uVar14 = (uint)*(byte *)(DAT_4002ad68 + uVar13);
      uVar12 = ((uVar7 & 0x3ff) >> 4) * uVar14 + uVar14;
      if ((uVar6 != 0) && ((undefined1 *)(param_2 + -0x90) < (undefined1 *)*param_1)) {
        return 2;
      }
      uVar6 = uVar4;
      if (-1 < (int)(uVar7 << 0x12)) {
        uVar6 = uVar4 + (uVar14 - 1) & -uVar14;
      }
      uVar4 = uVar6 + uVar12;
      if (uVar13 == 5) {
        uVar14 = 4;
      }
      if ((*(char *)(iVar11 + 2) != '\0') && ((param_6 == '\0' || ((uVar2 & 0xc000) == 0)))) {
        if (*(char *)(param_3 + 2) == '\0') {
          iVar11 = iVar11 + 2;
          uVar5 = FUN_40021b76(iVar11,4);
          puVar10 = (undefined1 *)FUN_40020c36(*param_1,iVar11,uVar5);
          *param_1 = (int)(puVar10 + 1);
          *puVar10 = 0x3a;
          if (uVar12 != uVar14) {
            puVar10 = (undefined1 *)*param_1;
            *param_1 = (int)(puVar10 + 1);
            *puVar10 = 0x5b;
          }
        }
        for (uVar6 = uVar14 * *(byte *)(param_3 + 2) + uVar6; puVar10 = (undefined1 *)*param_1,
            uVar4 != uVar6; uVar6 = uVar6 + uVar14) {
          if ((*(char *)(param_3 + 2) != '\0') && ((undefined1 *)(param_2 + -0x90) < puVar10)) {
            return 2;
          }
          *param_1 = (int)(puVar10 + 1);
          if (uVar13 - 6 < 4) {
            *puVar10 = 0x27;
            iVar11 = *param_1;
            if (uVar13 == 6) {
              uVar7 = uVar14;
            }
            else {
              uVar7 = FUN_40021b76(uVar6,uVar14);
            }
            puVar10 = (undefined1 *)FUN_400222f8(iVar11,uVar6,uVar7);
            *param_1 = (int)(puVar10 + 1);
            *puVar10 = 0x27;
          }
          else {
            *puVar10 = 0x30;
            puVar10 = (undefined1 *)*param_1;
            *param_1 = (int)(puVar10 + 1);
            *puVar10 = 0x78;
            pcVar8 = (char *)*param_1;
            uVar7 = uVar14;
            cVar3 = param_6;
            while (uVar7 = uVar7 - 1, uVar7 != 0xffffffff) {
              bVar1 = *(byte *)(uVar6 + uVar7);
              if (((cVar3 == '\0') || (bVar1 != 0)) || (uVar7 == 0)) {
                bVar9 = bVar1 & 0xf;
                if (bVar1 < 0xa0) {
                  cVar3 = (bVar1 >> 4) + 0x30;
                }
                else {
                  cVar3 = (bVar1 >> 4) + 0x57;
                }
                *pcVar8 = cVar3;
                if (bVar9 < 10) {
                  cVar3 = bVar9 + 0x30;
                }
                else {
                  cVar3 = bVar9 + 0x57;
                }
                pcVar8[1] = cVar3;
                cVar3 = '\0';
                pcVar8 = pcVar8 + 2;
              }
            }
            *param_1 = (int)pcVar8;
          }
          puVar10 = (undefined1 *)*param_1;
          *param_1 = (int)(puVar10 + 1);
          *puVar10 = 0x2c;
          *(char *)(param_3 + 2) = *(char *)(param_3 + 2) + '\x01';
        }
        if (uVar12 == uVar14) {
          *param_1 = (int)(puVar10 + -1);
        }
        else {
          puVar10[-1] = 0x5d;
        }
        puVar10 = (undefined1 *)*param_1;
        *param_1 = (int)(puVar10 + 1);
        *puVar10 = 0x2c;
        *(undefined1 *)(param_3 + 2) = 0;
      }
      *(char *)(param_3 + 1) = *(char *)(param_3 + 1) + '\x01';
    }
    *(undefined1 *)(*param_1 + -1) = 0x7d;
  }
  return 1;
}



/* ==== FUNC 4002ad6c FUN_4002ad6c ==== */

void FUN_4002ad6c(int *param_1,uint *param_2)

{
  int iVar1;
  
  if (param_2[1] == 0x20) {
    iVar1 = -1;
  }
  else {
    iVar1 = (1 << (param_2[1] & 0xff)) + -1;
  }
  *param_1 = iVar1 << (*param_2 & 0xff);
  return;
}



/* ==== FUNC 4002afd0 FUN_4002afd0 ==== */

void FUN_4002afd0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int local_1c;
  int local_18 [3];
  
  local_18[0] = 0;
  local_18[1] = 0x1a;
  FUN_4002ad6c(&local_1c,local_18);
  if (local_1c == param_1) {
    FUN_40027268(0xffffffff,0);
  }
  else {
    local_18[0] = param_1;
    while (local_18[0] != 0) {
      bVar2 = (byte)local_18[0];
      bVar3 = (byte)((uint)local_18[0] >> 8);
      bVar4 = (byte)((uint)local_18[0] >> 0x10);
      bVar1 = (byte)((uint)local_18[0] >> 0x18);
      FUN_40027268(LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                            bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                          bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                           (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                            bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                          bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                        bVar1 >> 6 & 1) << 1 | bVar1 >> 7)),0);
      FUN_400236e8(local_18);
    }
  }
  FUN_4002698e();
  return;
}



/* ==== FUNC 4002b01e FUN_4002b01e ==== */

void FUN_4002b01e(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int extraout_r1;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  uint local_114;
  uint local_110 [4];
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 uStack_fb;
  char cStack_fa;
  undefined1 uStack_f9;
  undefined1 uStack_f8;
  uint local_f6;
  undefined4 local_f1;
  undefined1 uStack_ed;
  uint local_ec;
  undefined4 local_e3;
  uint local_de;
  undefined4 local_d9;
  undefined1 uStack_d5;
  uint local_d4;
  undefined4 local_d0 [4];
  undefined1 auStack_c0 [6];
  undefined1 auStack_ba [6];
  undefined2 local_b4;
  undefined2 local_b2;
  undefined1 local_af;
  undefined2 local_ae;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined2 local_a6;
  undefined4 local_a4;
  undefined2 local_a0;
  undefined1 local_98;
  undefined1 local_97;
  int local_88;
  uint local_84;
  uint local_6c;
  
  iVar16 = DAT_4002b064;
  iVar10 = DAT_4002b060;
  puVar6 = DAT_4002b05c;
  uVar15 = 0;
  *DAT_4002b05c = 0x1a;
  local_88 = *(int *)(iVar10 + 0xf8);
  while (local_88 != 0) {
    bVar2 = (byte)local_88;
    bVar3 = (byte)((uint)local_88 >> 8);
    bVar4 = (byte)((uint)local_88 >> 0x10);
    bVar1 = (byte)((uint)local_88 >> 0x18);
    if (*(char *)(iVar16 + LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                    bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                                  bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                                bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                    bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                                  bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                                bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                    bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                                  bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                                bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                                    bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                                  bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                                bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + 0x1a) != '\0')
    {
      uVar9 = FUN_40023cc8();
      uVar15 = uVar15 | uVar9;
    }
    FUN_400236e8(&local_88);
  }
  if ((uVar15 != 0) && ((uVar15 & ~*(uint *)(iVar10 + 0xf8)) != 0)) {
    *(uint *)(iVar10 + 0xf8) = uVar15 | *(uint *)(iVar10 + 0xf8);
  }
  local_d0[0] = 0;
  FUN_40020de4(local_d0,0,0x48);
  local_a0._1_1_ = 0x40;
  local_af = 8;
  local_98 = 8;
  FUN_40020c36(auStack_c0,DAT_4002b370,6);
  FUN_40020de4(auStack_ba,0xff,6);
  local_b2 = *(undefined2 *)(iVar10 + 0xa2);
  local_ac = *(undefined4 *)(iVar10 + 0x9c);
  local_a8 = *(undefined1 *)(iVar10 + 0xa0);
  FUN_40028c9e(&local_88,local_d0);
  FUN_40027a34(local_110,local_d0,0xffffffff);
  local_110[0] = local_110[0] & 0xfffffff8 | 2;
  FUN_400275a4(0,0x100,*(undefined4 *)(iVar10 + 0xa4),&local_88,0,local_110);
  FUN_40020de4(auStack_c0,0xff,6);
  local_ac = 0;
  local_a8 = 0;
  FUN_40028c9e(&local_88,local_d0);
  local_84 = local_84 | 0x80;
  local_6c = local_6c | 0x80;
  local_110[0] = local_110[0] & 0xfffffff8 | 1;
  FUN_400275a4(0xc,0x100,*(undefined4 *)(iVar10 + 0xa4),&local_88,0,local_110);
  local_a0 = CONCAT11(local_a0._1_1_,0x11);
  local_a4 = 0xffffffff;
  local_a7 = 0x20;
  local_ac = *(undefined4 *)(iVar10 + 0x9c);
  local_97 = 4;
  local_a8 = *(undefined1 *)(iVar10 + 0xa0);
  FUN_40028c9e(&local_88,local_d0);
  FUN_400275a4(0x60,0x100,*(undefined4 *)(iVar10 + 0xa4),&local_88,0,local_110);
  FUN_40020de4(local_d0,0,0x48);
  local_af = 8;
  local_a0 = 0x4011;
  local_a6 = 0x43;
  local_97 = 4;
  FUN_40028c9e(&local_88,local_d0);
  local_100 = 0;
  local_fc = 0x1a;
  uStack_fb = 0;
  cStack_fa = 0;
  uStack_f9 = 0;
  local_110[0] = local_110[0] & 0xfffffff8 | 2;
  FUN_4002ad6c(&local_114,&local_100);
  FUN_400275a4(0x18,0x100,*(uint *)(iVar10 + 0xf8) ^ local_114,&local_88,0,local_110);
  FUN_40028c9e(&local_88,local_d0);
  local_100 = 0;
  local_fc = 0x1a;
  uStack_fb = 0;
  cStack_fa = 0;
  uStack_f9 = 0;
  FUN_4002ad6c(&local_114,&local_100);
  if (*(uint *)(iVar10 + 0xf8) == local_114) {
    uVar15 = 0;
  }
  else {
    uVar15 = 2;
  }
  local_110[0] = local_110[0] & 0xfffffff8 | uVar15;
  FUN_400275a4(0x24,0x100,*(uint *)(iVar10 + 0xf8),&local_88,0,local_110);
  local_a6 = 0x44;
  local_ae = 0x43;
  FUN_40028c9e(&local_88,local_d0);
  local_100 = 0;
  local_fc = 0x1a;
  uStack_fb = 0;
  cStack_fa = 0;
  uStack_f9 = 0;
  local_110[0] = local_110[0] & 0xfffffff8 | 3;
  FUN_4002ad6c(&local_114,&local_100);
  FUN_400275a4(0x30,0x100,*(uint *)(iVar10 + 0xf8) ^ local_114,&local_88,0,local_110);
  local_110[0] = local_110[0] & 0xfffffff8 | 2;
  uVar11 = 0;
  if (*(char *)(iVar10 + 0xfc) != '\0') {
    uVar11 = *(undefined4 *)(iVar10 + 0xf8);
  }
  FUN_400275a4(0x3c,0x100,uVar11,&local_88,0,local_110);
  FUN_40020de4(auStack_c0,0xff,6);
  FUN_40020de4(auStack_ba,0xff,6);
  local_97 = 4;
  local_ae = 0;
  local_a6 = 0x162e;
  FUN_40028c9e(&local_88,local_d0);
  local_110[0] = local_110[0] & 0xfffffff8 | 1;
  FUN_400275a4(0x48,0x100,*(undefined4 *)(iVar10 + 0xa4),&local_88,0,local_110);
  FUN_40020de4(local_d0,0,0x48);
  local_a0 = CONCAT11(0x40,(undefined1)local_a0);
  local_af = 8;
  local_b4 = 0x8863;
  FUN_40028c9e(&local_88,local_d0);
  local_100 = 0;
  local_110[0] = local_110[0] & 0xfffffff8 | 2;
  local_fc = 0x1a;
  uStack_fb = 0;
  cStack_fa = '\0';
  uStack_f9 = 0;
  FUN_4002ad6c(&local_114,&local_100);
  puVar14 = DAT_4002b374;
  FUN_400275a4(0x54,0x100,*(uint *)(iVar10 + 0xf8) ^ local_114,&local_88,0,local_110);
  for (uVar15 = 0; uVar9 = puVar6[8], uVar15 < uVar9; uVar15 = uVar15 + 1) {
    if (((*(short *)(puVar14 + 7) == 0) || (*(short *)(puVar14 + 7) == -0x7923)) &&
       (puVar14[9] == 0)) {
      bVar5 = puVar14[0xb] == 0;
    }
    else {
      bVar5 = false;
    }
    FUN_40028c9e(&local_88,puVar14);
    if (bVar5) {
      FUN_40020de4(&local_100,0,0x30);
      iVar10 = FUN_40028c88(puVar14 + 1);
      if (iVar10 == 0) {
        uVar9 = FUN_400274d0((int)puVar14 + 7);
        uVar17 = FUN_400274d0((int)puVar14 + 0xd);
        local_f6 = local_f6 & 0xff000000 | uVar9;
        local_de = local_de & 0xff000000 | (uint)uVar17;
        uVar11 = FUN_400274d0((int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_400274d0((int)puVar14 + 10,uVar11);
        local_f1 = local_f1 & 0xff000000 | (uint)((ulonglong)uVar17 >> 0x20);
        local_d9 = local_d9 & 0xff000000 | (uint)uVar17;
      }
      iVar10 = FUN_40028c88(puVar14 + 4);
      if (iVar10 == 0) {
        uVar7 = FUN_40020b2c(*(undefined2 *)(puVar14 + 5));
        uVar8 = FUN_40020b2c(*(undefined2 *)((int)puVar14 + 0x1a));
        uVar9 = puVar14[4];
        local_f1._3_1_ = (undefined1)uVar7;
        uStack_ed = (undefined1)((ushort)uVar7 >> 8);
        local_ec = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18;
        local_d9._3_1_ = (undefined1)uVar8;
        uStack_d5 = (undefined1)((ushort)uVar8 >> 8);
        uVar9 = *(uint *)((int)puVar14 + 0x16);
        local_d4 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18;
      }
      FUN_40027528(&local_100,puVar14);
      if (*(char *)(puVar14 + 0xc) != '\0') {
        local_e3._0_2_ = CONCAT11(0xff,(undefined1)local_e3);
        cStack_fa = *(char *)(puVar14 + 0xc);
      }
      if (*(byte *)((int)puVar14 + 0x31) != 0x40) {
        uVar9 = CONCAT13(uStack_f8,CONCAT12(uStack_f9,CONCAT11(cStack_fa,uStack_fb))) & 0xffffff03;
        uVar12 = uVar9 | (uint)*(byte *)((int)puVar14 + 0x31) << 2;
        uStack_fb = (undefined1)uVar12;
        cStack_fa = (char)(uVar12 >> 8);
        uStack_f9 = (undefined1)(uVar9 >> 0x10);
        uStack_f8 = (undefined1)(uVar9 >> 0x18);
        local_e3 = local_e3 | 0xfc;
      }
    }
    FUN_40027a34(local_110,puVar14,uVar15);
    puVar13 = &local_100;
    if (!bVar5) {
      puVar13 = (undefined4 *)0x0;
    }
    FUN_400275a4(uVar15 * 0xc + 0x6c,0,*puVar14,&local_88,puVar13,local_110);
    puVar14 = puVar14 + 0x12;
  }
  while (uVar9 < (uint)puVar6[0x2c5]) {
    iVar10 = uVar9 * 0xc + 0x6c;
    do {
      iVar16 = iVar10 + 1;
      FUN_40027486(iVar10);
      iVar10 = iVar16;
    } while (iVar16 != uVar9 * 0xc + 0x78);
    uVar9 = extraout_r1 + 1;
  }
  puVar6[0x2c5] = puVar6[8];
  return;
}


