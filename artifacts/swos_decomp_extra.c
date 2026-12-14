
/* ==== FUNC 40022c40 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUNC_40022c40(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int extraout_r2;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined2 uStack_624;
  undefined1 uStack_622;
  undefined1 *puStack_620;
  undefined1 auStack_61c [1524];
  undefined1 auStack_28 [16];
  
  iVar1 = _DAT_40022ca8;
  func_0x40028bdc();
  iVar8 = iVar1 + 0x604;
  iVar4 = FUN_40021b76(iVar1 + 0x5f4,0x10);
  iVar5 = FUN_40021750(iVar8,iVar1 + 0x5f4,iVar4);
  if (iVar5 != 0) {
    if (*(char *)(iVar1 + iVar4 + 0x604) == '\0') {
      FUN_40020c36(iVar1 + 0x5f4,iVar4 + 1 + iVar8,0x10);
      FUN_40020de4(iVar8,0,0x20);
      puVar9 = _DAT_40022c3c;
      iVar1 = _DAT_40022c38;
      bVar6 = true;
      iVar4 = *(int *)(_DAT_40022c38 + 0x5e4);
      *(undefined4 *)(_DAT_40022c38 + 0x5ec) = 0;
      puStack_620 = auStack_61c;
      while( true ) {
        puVar10 = puVar9 + 1;
        puVar7 = (undefined4 *)*puVar9;
        if (puVar7 == (undefined4 *)0x0) break;
        puVar9 = puVar10;
        if (((puVar7[2] != 0) && (puVar7[5] != 0)) && (*(char *)*puVar7 != '!')) {
          if (!bVar6) {
            *puStack_620 = 0x2c;
            puStack_620 = puStack_620 + 1;
          }
          puVar2 = (undefined1 *)FUN_4002175e(puStack_620,*puVar7);
          puStack_620 = puVar2 + 1;
          *puVar2 = 0x3a;
          uStack_624 = 0;
          uStack_622 = 0;
          do {
            if (*(short *)((int)puVar7 + 0xe) == 0) {
              iVar5 = FUN_4002ab9c(&puStack_620,auStack_28,&uStack_624,puVar7[5],puVar7[1],1);
            }
            else {
              iVar5 = FUN_400206f0(&puStack_620,auStack_28,&uStack_624,puVar7,1);
            }
            iVar8 = FUN_400229ac(iVar4,auStack_61c,(int)puStack_620 - (int)auStack_61c);
            iVar4 = iVar4 + iVar8;
            iVar3 = (int)puStack_620 - (int)auStack_61c;
            FUN_40020c36(auStack_61c,puStack_620 + (iVar8 - iVar3),iVar3 - iVar8);
            puStack_620 = auStack_61c + extraout_r2;
          } while (iVar5 != 1);
          bVar6 = false;
        }
      }
      *(undefined1 **)(iVar1 + 0x5ec) =
           puStack_620 + ((iVar4 - *(int *)(iVar1 + 0x5e4)) - (int)auStack_61c);
      *puStack_620 = 0;
      puVar2 = puStack_620 + 2;
      puStack_620[1] = 0xff;
      puStack_620 = puStack_620 + 3;
      *puVar2 = 0xff;
      FUN_400229ac(iVar4,auStack_61c,(int)puStack_620 - (int)auStack_61c);
      return;
    }
  }
  *(undefined1 *)(param_1 * 0x94 + _DAT_40022cac + 0x9d) = 5;
  return;
}



/* ==== FUNC 40022cb0 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUNC_40022cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = _DAT_40022cf4;
  iVar2 = param_1 * 0x94 + _DAT_40022cf4;
  if (*(char *)(iVar2 + 0x9d) == -1) {
    *(undefined1 *)(_DAT_40022cf8 + 0xfe) = 1;
  }
  else if (*(char *)(iVar2 + 0x9d) == -2) {
    uStack_14 = 0xffffff00;
    uStack_10 = param_3;
    FUN_400229ac(*(undefined4 *)(iVar2 + 0xc),&uStack_14,4,iVar2,param_1);
  }
  *(undefined1 *)(param_1 * 0x94 + iVar1 + 0x9d) = 6;
  return;
}



/* ==== FUNC 40022cfc ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUNC_40022cfc(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int extraout_r2;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  undefined2 uStack_624;
  undefined1 uStack_622;
  undefined1 *puStack_620;
  undefined1 auStack_61c [1524];
  undefined1 auStack_28 [16];
  
  iVar14 = _DAT_40022d38;
  if ((*(byte *)(param_1 * 0x94 + _DAT_40022d38 + 0x9c) & 7) == 6) {
    FUNC_40022cb0();
  }
  piVar2 = DAT_40027e4c;
  puVar15 = _DAT_40022c3c;
  iVar1 = _DAT_40022c38;
  uVar12 = (uint)*(byte *)(param_1 * 0x94 + iVar14 + 0x9c);
  if (-1 < (int)(uVar12 << 0x1a)) {
    if (-1 < (int)(uVar12 << 0x19)) {
      return;
    }
    bVar11 = true;
    iVar14 = *(int *)(_DAT_40022c38 + 0x5e4);
    *(undefined4 *)(_DAT_40022c38 + 0x5ec) = 0;
    puStack_620 = auStack_61c;
    while( true ) {
      puVar16 = puVar15 + 1;
      puVar13 = (undefined4 *)*puVar15;
      if (puVar13 == (undefined4 *)0x0) break;
      puVar15 = puVar16;
      if (((puVar13[2] != 0) && (puVar13[5] != 0)) && (*(char *)*puVar13 != '!')) {
        if (!bVar11) {
          *puStack_620 = 0x2c;
          puStack_620 = puStack_620 + 1;
        }
        puVar7 = (undefined1 *)FUN_4002175e(puStack_620,*puVar13);
        puStack_620 = puVar7 + 1;
        *puVar7 = 0x3a;
        uStack_624 = 0;
        uStack_622 = 0;
        do {
          if (*(short *)((int)puVar13 + 0xe) == 0) {
            iVar10 = FUN_4002ab9c(&puStack_620,auStack_28,&uStack_624,puVar13[5],puVar13[1],1);
          }
          else {
            iVar10 = FUN_400206f0(&puStack_620,auStack_28,&uStack_624,puVar13,1);
          }
          iVar8 = FUN_400229ac(iVar14,auStack_61c,(int)puStack_620 - (int)auStack_61c);
          iVar14 = iVar14 + iVar8;
          iVar9 = (int)puStack_620 - (int)auStack_61c;
          FUN_40020c36(auStack_61c,puStack_620 + (iVar8 - iVar9),iVar9 - iVar8);
          puStack_620 = auStack_61c + extraout_r2;
        } while (iVar10 != 1);
        bVar11 = false;
      }
    }
    *(undefined1 **)(iVar1 + 0x5ec) =
         puStack_620 + ((iVar14 - *(int *)(iVar1 + 0x5e4)) - (int)auStack_61c);
    *puStack_620 = 0;
    puVar7 = puStack_620 + 2;
    puStack_620[1] = 0xff;
    puStack_620 = puStack_620 + 3;
    *puVar7 = 0xff;
    FUN_400229ac(iVar14,auStack_61c,(int)puStack_620 - (int)auStack_61c);
    return;
  }
  FUN_400209e0(DAT_40027e50);
  iVar1 = DAT_40027e68;
  uVar6 = DAT_40027e64;
  iVar14 = DAT_40027e60;
  puVar5 = DAT_40027e5c;
  puVar4 = DAT_40027e58;
  puVar3 = DAT_40027e54;
  iVar10 = *piVar2;
  while (*puVar3 != *puVar4) {
    while (-1 < (int)(puVar5[5] << 0x1a)) {
      if (iVar10 + 100 == *piVar2) goto LAB_40027e36;
      *(undefined4 *)(iVar14 + 0x864) = uVar6;
    }
    *puVar5 = (uint)*(byte *)(iVar1 + *puVar4);
    *puVar4 = *puVar4 + 1 & 0xfff;
  }
LAB_40027e36:
  iVar14 = DAT_40027e60;
  *(uint *)(DAT_40027e60 + 0x840) = *(uint *)(DAT_40027e60 + 0x840) | 0x410;
  *(undefined4 *)(iVar14 + 0x864) = 1;
  return;
}



/* ==== FUNC 40022d3c ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUNC_40022d3c(int param_1,int *param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  byte bVar6;
  undefined4 extraout_r1;
  undefined *puVar7;
  byte bVar8;
  undefined1 extraout_r2;
  undefined1 uVar9;
  undefined *puVar10;
  int extraout_r2_00;
  undefined4 uVar11;
  int extraout_r2_01;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  char *pcVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auStack_738 [8];
  int aiStack_730 [380];
  undefined1 auStack_140 [12];
  int iStack_134;
  int iStack_130;
  int *piStack_12c;
  uint uStack_128;
  int iStack_124;
  int iStack_120;
  int *piStack_11c;
  int iStack_118;
  uint uStack_114;
  int *piStack_110;
  uint uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  int *apiStack_e8 [49];
  
  iVar19 = _DAT_40023010;
  puVar23 = (undefined4 *)auStack_140;
  uVar13 = (uint)*(byte *)(param_1 * 0x94 + _DAT_40023010 + 0x50);
  piStack_11c = param_2;
  uStack_114 = param_3;
  if ((uVar13 != 0) && (0x5f4 < uVar13 + param_3)) {
    param_3 = param_3 >> 1;
    iVar2 = FUNC_40022d3c(param_1,param_2,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    piStack_11c = (int *)((int)piStack_11c + param_3);
    uStack_114 = uStack_114 - param_3;
  }
  iVar2 = _DAT_40023014;
  iStack_118 = param_1 * 0x94;
  iVar19 = iVar19 + iStack_118;
  if (*(char *)(iVar19 + 0x50) != '\0') {
    puVar23 = (undefined4 *)auStack_738;
    FUN_40020c36(aiStack_730,iStack_118 + 0x45 + _DAT_40023014);
    FUN_40020c36((char *)((uint)*(byte *)(iVar19 + 0x50) + (int)aiStack_730),piStack_11c,uStack_114)
    ;
    uStack_114 = uStack_114 + *(byte *)(iVar19 + 0x50);
    piStack_11c = aiStack_730;
  }
  iVar19 = _DAT_40023010;
  piStack_110 = piStack_11c;
  piVar18 = (int *)((int)piStack_11c + uStack_114);
  iStack_124 = iVar2 + iStack_118 + 4;
  iStack_134 = iStack_124 + 2;
  iStack_120 = iVar2 + iStack_118;
  piStack_12c = (int *)(iVar2 + iStack_118 + 0x14);
  uStack_128 = iVar2 + iStack_118 + 0x10;
code_r0x40022dea:
  piVar17 = piStack_110;
  puVar10 = PTR_DAT_40023020;
  puVar1 = PTR_s_username__4002301c;
  puVar7 = PTR_s_realm__40023018;
code_r0x40022dfc:
  switch(*(byte *)(param_1 * 0x94 + iVar19 + 0x9c) & 7) {
  case 0:
    uVar24 = func_0x40020360(piStack_110,piVar18);
    if ((int)uVar24 == 0) goto code_r0x400234ec;
    apiStack_e8[0] = piVar17;
    uVar24 = func_0x400202dc(apiStack_e8,(int)((ulonglong)uVar24 >> 0x20),PTR_s_GET___40023028);
    piVar17 = apiStack_e8[0];
    if ((int)uVar24 == 0) {
      iVar2 = func_0x400202dc(apiStack_e8,(int)((ulonglong)uVar24 >> 0x20),PTR_s_POST___4002302c);
      if (iVar2 != 0) {
        uVar21 = 0x80;
        goto code_r0x40022f66;
      }
      uVar13 = 3;
    }
    else {
      uVar13 = 1;
      iStack_130 = *(int *)(iVar19 + 0x5dc);
      iVar14 = (int)piVar18 - (int)apiStack_e8[0];
      for (iVar2 = *(int *)(iVar19 + 0x5d8); iStack_130 != iVar2;
          iVar2 = iVar2 + *(ushort *)(iVar2 + 0xe) + 0x10) {
        iVar16 = FUN_40021770(iVar2);
        if ((iVar16 <= iVar14) && (iVar16 = FUN_40021750(piVar17,iVar2,iVar16), iVar16 != 0)) {
          uVar21 = 0;
          if (uVar13 != 0) goto code_r0x40022ede;
          goto code_r0x40022f66;
        }
        uVar13 = uVar13 + 1;
      }
      uVar21 = 0;
code_r0x40022f66:
      piVar17 = apiStack_e8[0];
      uVar13 = 0;
      puVar20 = (undefined4 *)PTR_PTR_40023034;
      while( true ) {
        apiStack_e8[0] = piVar17;
        if ((undefined4 *)*puVar20 == (undefined4 *)0x0) break;
        if ((((**(char **)*puVar20 != '.') &&
             (iVar2 = func_0x400202dc(apiStack_e8,piVar18), iVar2 != 0)) &&
            (piVar18 != apiStack_e8[0])) && ((char)*apiStack_e8[0] == ' ')) {
          uVar13 = uVar13 | uVar21 | 0x40;
          goto code_r0x40022ede;
        }
        uVar13 = uVar13 + 1;
        puVar20 = puVar20 + 1;
      }
      uVar24 = func_0x400202dc(apiStack_e8,piVar18,PTR_s_upgrade_4002ce13_1_40023038);
      if ((int)uVar24 == 0) {
        iVar2 = func_0x400202dc(apiStack_e8,(int)((ulonglong)uVar24 >> 0x20),
                                PTR_s_backup_swb_4002303c);
        if (iVar2 == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = uVar21 | 0x7e;
        }
      }
      else {
        uVar13 = uVar21 | 0x7f;
      }
    }
code_r0x40022ede:
    *(char *)(param_1 * 0x94 + iVar19 + 0x9d) = (char)uVar13;
    if (((uVar13 & 0x40) == 0) ||
       ((*(int *)(iVar19 + 0x5d4) != 0 && (0 < *(int *)(iVar19 + 0x5d4) - *piRam40023030))))
    goto code_r0x4002306c;
    bVar6 = 1;
    *(undefined4 *)(iVar19 + 0x5d4) = 0;
    iVar2 = param_1 * 0x94 + iVar19;
    bVar8 = *(byte *)(iVar2 + 0x9c);
    break;
  case 1:
  case 5:
    while( true ) {
      piVar17 = piStack_110;
      uVar24 = func_0x4002011c(piStack_110,piVar18,puVar10);
      if ((int)uVar24 == 0) goto code_r0x400234ec;
      iVar2 = param_1 * 0x94 + iVar19;
      if (((*(byte *)(iVar2 + 0x9c) & 7) == 1) &&
         (iVar14 = func_0x400202dc(&piStack_110,(int)((ulonglong)uVar24 >> 0x20),
                                   PTR_s_Authorization__40023040), iVar14 != 0)) {
        *(byte *)(iVar2 + 0x9c) = *(byte *)(iVar2 + 0x9c) & 0xf8 | 2;
        goto code_r0x40022dea;
      }
      iVar2 = func_0x400202dc(&piStack_110,piVar18,uRam40023024);
      if (iVar2 != 0) break;
      piStack_110 = (int *)((int)uVar24 + 1);
    }
    iVar2 = param_1 * 0x94 + iVar19;
    if ((*(byte *)(iVar2 + 0x9c) & 7) == 1) {
      if ((-1 < *(char *)(iVar2 + 0x9d)) || ((*(byte *)(iVar2 + 0x9c) & 0x18) != 0x10))
      goto code_r0x4002306c;
      bVar8 = *(byte *)(iVar2 + 0x9c);
      bVar6 = 4;
    }
    else {
      bVar8 = *(byte *)(iVar2 + 0x9c);
      bVar6 = 6;
    }
    break;
  case 2:
    for (; (piVar17 = piStack_110, piVar18 != piStack_110 && ((char)*piStack_110 == ' '));
        piStack_110 = (int *)((int)piStack_110 + 1)) {
    }
    iVar2 = func_0x400202dc(&piStack_110,piVar18,PTR_s_Digest_40023268);
    if (iVar2 == 0) {
      if (piVar18 != piStack_110) goto code_r0x4002306c;
      goto code_r0x400234ec;
    }
    bVar6 = 3;
    iVar2 = param_1 * 0x94 + iVar19;
    bVar8 = *(byte *)(iVar2 + 0x9c);
    break;
  case 3:
code_r0x40022e16:
    piVar17 = piStack_110;
    if (piVar18 == piStack_110) goto code_r0x400234ec;
    if ((char)*piStack_110 == '\r') goto code_r0x400232b4;
    for (; (piVar18 != piStack_110 && (((char)*piStack_110 == ' ' || ((char)*piStack_110 == ','))));
        piStack_110 = (int *)((int)piStack_110 + 1)) {
    }
    uVar24 = func_0x400202dc(&piStack_110,piVar18,puVar7);
    uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 != 0) {
      puVar10 = PTR_s__CSS326_24G_2S___4002326c;
      goto code_r0x400230a0;
    }
    uVar24 = func_0x400202dc(&piStack_110,uVar11,puVar1);
    uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 != 0) {
      puVar10 = PTR_s__admin__40023270;
      goto code_r0x400230a0;
    }
    uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_s_algorithm__40023274);
    uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 != 0) goto code_r0x400230cc;
    uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_s_uri___40023280);
    if ((int *)uVar24 != (int *)0x0) {
      if (piVar18 == piStack_110) goto code_r0x40023192;
      if ((char)*piStack_110 != '/') goto code_r0x4002306c;
      piStack_110 = (int *)((int)piStack_110 + 1);
      uVar11 = func_0x40020304(param_1);
      iVar2 = func_0x400202dc(&piStack_110,piVar18,uVar11);
code_r0x40023110:
      if (iVar2 == 0) goto code_r0x4002318a;
      if (piVar18 == piStack_110) goto code_r0x40023192;
      if ((char)*piStack_110 != '\"') goto code_r0x4002306c;
      piStack_110 = (int *)((int)piStack_110 + 1);
      goto code_r0x40022e16;
    }
    uVar25 = func_0x400202dc(&piStack_110,(int)((ulonglong)uVar24 >> 0x20),uRam40023284);
    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
      uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_DAT_40023298);
      uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 != 0) {
        uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_DAT_4002329c);
        uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
        if ((int)uVar24 == 0) {
          puVar10 = PTR_s__auth__400232a0;
          goto code_r0x400230a0;
        }
        goto code_r0x40022e16;
      }
      uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_DAT_400232a4);
      uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 != 0) {
        iVar2 = func_0x40020430(&piStack_110,uVar11,uStack_128,4);
        goto code_r0x400230a8;
      }
      uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_s_cnonce___400232a8);
      piVar12 = piStack_110;
      uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        uVar24 = func_0x400202dc(&piStack_110,uVar11,uRam400232b0);
        if ((int)uVar24 != 0) {
          iVar2 = func_0x40020430(&piStack_110,(int)((ulonglong)uVar24 >> 0x20),iStack_120,0x10);
          goto code_r0x40023110;
        }
      }
      else {
        iVar2 = func_0x4002011c(piStack_110,uVar11,uRam400232ac);
        if (iVar2 != 0) {
          piStack_110 = (int *)(iVar2 + 1);
          if (0x2c < iVar2 - (int)piVar12) goto code_r0x4002318a;
          FUN_40020c36(piStack_12c,piVar12);
          *(undefined1 *)(extraout_r2_00 + param_1 * 0x94 + iVar19 + 0x20) = 0;
          goto code_r0x40022e16;
        }
        iVar19 = FUN_40021b76(piVar12,(int)piVar18 - (int)piVar12);
        piStack_110 = (int *)(iVar19 + (int)piVar12);
      }
    }
    else {
      apiStack_e8[0] = (int *)uVar24;
      iVar2 = func_0x40020430(&piStack_110,uVar11,apiStack_e8,4);
      if (iVar2 == 0) goto code_r0x4002318a;
      if (piVar18 == piStack_110) goto code_r0x40023192;
      if ((char)*piStack_110 != '\"') goto code_r0x4002306c;
      piStack_110 = (int *)((int)piStack_110 + 1);
      if (((uint)apiStack_e8[0] ^ *(uint *)(iRam40023288 + 0x5ec)) ==
          *(uint *)(param_1 * 0x28 + iRam4002328c + 0x604)) goto code_r0x40022e16;
      iVar19 = param_1 * 0x94 + iRam40023290;
      *(byte *)(iVar19 + 0x9c) = *(byte *)(iVar19 + 0x9c) & 0xe7 | 8;
    }
    goto code_r0x4002318a;
  case 4:
    iVar2 = param_1 * 0x94 + iVar19;
    uVar13 = (uint)*(byte *)(iVar2 + 0x9d);
    if (uVar13 != 0xfe) {
      if (uVar13 == 0xff) {
        uVar11 = *(undefined4 *)(iRam400235c8 + 0x5f0);
        goto code_r0x400233d2;
      }
      apiStack_e8[0] = piStack_110;
      puVar20 = *(undefined4 **)(PTR_PTR_400235d0 + (uVar13 & 0xffffff3f) * 4);
      if (puVar20[5] == 0) {
code_r0x40023452:
        *(undefined1 *)(param_1 * 0x94 + iVar19 + 0x9d) = 2;
        if (puVar20[2] != 0) {
          if ((*(char *)*puVar20 != '!') && (puVar20[5] != 0)) {
            FUNC_40022b38();
            iVar19 = FUN_40021750(uRam400235d8,uRam400235d4,6);
            if (iVar19 == 0) {
              FUN_40027dec();
            }
          }
          (*(code *)puVar20[2])(param_1);
        }
        goto code_r0x4002306c;
      }
      if (piVar18 == piStack_110) goto code_r0x400234ec;
      if (*(short *)((int)puVar20 + 0xe) == 0) {
        *puVar23 = puVar20[1];
        iVar2 = func_0x40021810(apiStack_e8,piVar18,puVar20);
      }
      else {
        iVar2 = func_0x40021ad8(apiStack_e8,piVar18,puVar20,iRam400235dc + iStack_118);
      }
      if (iVar2 != 0) {
        if (iVar2 == 1) goto code_r0x40023452;
        if (-1 < (int)((uint)*(byte *)(param_1 * 0x28 + iRam400235c4 + 0x5f4) << 0x1a)) {
          piVar17 = apiStack_e8[0];
          goto code_r0x400234ec;
        }
      }
      *(undefined1 *)(param_1 * 0x94 + iVar19 + 0x9d) = 3;
      goto code_r0x4002306c;
    }
    uVar11 = *(undefined4 *)(iVar19 + 0x5e4);
code_r0x400233d2:
    *(undefined4 *)(iVar2 + 0xc) = uVar11;
    piVar12 = (int *)func_0x40020360(piStack_110,piVar18);
    if (piVar12 != (int *)0x0) {
      iVar2 = param_1 * 0x94 + iVar19;
      pcVar22 = (char *)((int)piVar12 + (-2 - (int)piVar17));
      if ((char *)0x38 < pcVar22) {
        pcVar22 = (char *)0x39;
      }
      *(undefined2 *)(iVar2 + 0x10) = 0xa0d;
      FUN_40020c36(iStack_134,piVar17,pcVar22);
      *(undefined1 *)(extraout_r2_01 + iVar2 + 0x12) = 0;
      *(byte *)(iVar2 + 0x9c) = *(byte *)(iVar2 + 0x9c) & 0xf8 | 5;
      piVar17 = piVar12;
    }
    piStack_110 = piVar17;
    if ((*(byte *)(param_1 * 0x94 + iVar19 + 0x9c) & 7) == 4) goto code_r0x400234ec;
    goto code_r0x40022dea;
  case 6:
    uVar13 = FUN_40021770(iStack_124);
    if ((uint)((int)piVar18 - (int)piVar17) < uVar13) {
      iVar2 = 0;
      uVar21 = 0;
      goto code_r0x4002352c;
    }
    uVar21 = ((int)piVar18 - (int)piVar17) - uVar13;
    piStack_12c = (int *)((int)piVar17 + uVar21);
    piVar12 = piVar17;
    goto code_r0x40023510;
  default:
    goto code_r0x40022dfc;
  }
  *(byte *)(iVar2 + 0x9c) = bVar8 & 0xf8 | bVar6;
  goto code_r0x40022dea;
code_r0x40023510:
  if (piStack_12c < piVar12) goto code_r0x40023564;
  uStack_128 = uVar13;
  iVar2 = FUN_40021750(piVar12,iStack_124);
  if (iVar2 != 0) {
    uVar21 = (int)piVar12 - (int)piVar17;
    goto code_r0x4002352c;
  }
  piVar12 = (int *)((int)piVar12 + 1);
  uVar13 = uStack_128;
  goto code_r0x40023510;
code_r0x400232b4:
  piVar17 = (int *)((int)piStack_110 + 1);
  if ((piVar18 != piVar17) && (*(char *)((int)piStack_110 + 1) == '\n')) {
    piVar17 = (int *)((int)piStack_110 + 2);
  }
  piStack_110 = piVar17;
  iVar14 = param_1 * 0x94 + iVar19;
  bVar8 = *(byte *)(iVar14 + 0x9d);
  uVar11 = FUN_4002175e(apiStack_e8,uRam400235b4,auStack_108);
  iVar2 = FUN_4002175e(uVar11,uRam400235b8);
  func_0x4002110c(apiStack_e8,iVar2 - (int)apiStack_e8);
  puVar7 = PTR_s_GET___400235c0;
  if ((bVar8 & 0x80) != 0) {
    puVar7 = PTR_s_POST___400235bc;
  }
  uVar11 = FUN_4002175e(apiStack_e8,puVar7);
  uVar3 = func_0x40020304(param_1);
  iVar2 = FUN_4002175e(uVar11,uVar3);
  func_0x4002110c(apiStack_e8,iVar2 - (int)apiStack_e8,auStack_f8);
  puVar4 = (undefined1 *)FUN_400222f8(apiStack_e8,auStack_108,0x10);
  iVar2 = iRam400235c4;
  *puVar4 = 0x3a;
  uStack_10c = *(uint *)(iRam400235c8 + 0x5ec) ^ *(uint *)(param_1 * 0x28 + iVar2 + 0x604);
  puVar4 = (undefined1 *)FUN_400222f8(puVar4 + 1,&uStack_10c,4);
  *puVar4 = 0x3a;
  puVar4 = (undefined1 *)FUN_400222f8(puVar4 + 1,uStack_128);
  *puVar4 = 0x3a;
  uVar11 = FUN_4002175e(puVar4 + 1,piStack_12c,0x10);
  uVar11 = FUN_4002175e(uVar11,PTR_s__auth__400235cc);
  puVar4 = (undefined1 *)FUN_400222f8(uVar11,auStack_f8);
  *puVar4 = 0;
  func_0x4002110c(apiStack_e8,(int)puVar4 - (int)apiStack_e8,auStack_108);
  iVar2 = FUN_40021750(auStack_108,iStack_120,0x10);
  if ((iVar2 == 0) ||
     (*(byte *)(iVar14 + 0x9c) = *(byte *)(iVar14 + 0x9c) & 0xe7 | 0x10,
     -1 < *(char *)(iVar14 + 0x9d))) goto code_r0x4002306c;
  *(byte *)(iVar14 + 0x9c) = *(byte *)(iVar14 + 0x9c) & 0xf8 | 1;
  goto code_r0x40022dea;
code_r0x400230cc:
  uVar24 = func_0x400202dc(&piStack_110,uVar11,PTR_DAT_40023278);
  uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 != 0) goto code_r0x40022e16;
  puVar10 = PTR_s__MD5__4002327c;
code_r0x400230a0:
  iVar2 = func_0x400202dc(&piStack_110,uVar11,puVar10);
code_r0x400230a8:
  if (iVar2 != 0) goto code_r0x40022e16;
code_r0x4002318a:
  if (piVar18 != piStack_110) goto code_r0x4002306c;
  goto code_r0x40023192;
code_r0x40023564:
  iVar2 = 0;
code_r0x4002352c:
  iVar14 = param_1 * 0x94 + iVar19;
  if (*(char *)(iVar14 + 0x9d) == -2) {
    pcVar22 = (char *)(*(int *)(iVar19 + 0x5e4) + *(int *)(iVar19 + 0x5e8));
    if (pcVar22 < (char *)(*(int *)(iVar14 + 0xc) + uVar21)) {
      *(undefined1 *)(iVar14 + 0x9d) = 3;
      goto code_r0x4002306c;
    }
code_r0x400235f0:
    pcVar5 = *(char **)(param_1 * 0x94 + iVar19 + 0xc);
    if ((pcVar5 < pcVar22) && (uVar21 != 0)) {
      uVar13 = uVar21;
      if (pcVar22 < pcVar5 + uVar21) {
        uVar13 = (int)pcVar22 - (int)pcVar5;
      }
      iVar14 = FUN_400229ac(pcVar5,piVar17,uVar13);
      piVar17 = (int *)((int)piVar17 + iVar14);
      iVar16 = param_1 * 0x94 + iVar19;
      uVar21 = uVar21 - iVar14;
      *(int *)(iVar16 + 0xc) = *(int *)(iVar16 + 0xc) + iVar14;
    }
    iVar19 = param_1 * 0x94 + iVar19;
    pcVar5 = *(char **)(iVar19 + 0xc);
    if (pcVar22 <= pcVar5) {
      piVar17 = (int *)((int)piVar17 + uVar21);
      *(char **)(iVar19 + 0xc) = pcVar5 + uVar21;
    }
    if (iVar2 != 0) {
      FUNC_40022cb0(param_1);
      goto code_r0x4002306c;
    }
  }
  else {
    if (*(char *)(iVar14 + 0x9d) != -1) goto code_r0x4002306c;
    piVar12 = *(int **)(iRam400235c8 + 0x5f0);
    if (*(int **)(iVar14 + 0xc) != piVar12) {
      piVar15 = piVar12;
code_r0x400235ea:
      pcVar22 = (char *)(piVar15[1] + (int)piVar12);
      goto code_r0x400235f0;
    }
    if (0x27 < uVar21) {
      if (((*piVar17 != iRam400235e0) || (0x18000 < (uint)piVar17[1])) ||
         ((piVar17[8] == *piVar17 && (piVar17[9] != 0x26)))) {
        *(undefined1 *)(param_1 * 0x94 + iVar19 + 0x9d) = 6;
        *(undefined1 *)(iRam400235e4 + 0xfe) = 0;
        goto code_r0x4002306c;
      }
      piVar15 = piVar17;
      goto code_r0x400235ea;
    }
  }
code_r0x400234ec:
  if (piVar17 != (int *)0x0) {
code_r0x40023192:
    uVar13 = (int)piVar18 - (int)piVar17;
    uVar9 = 0;
    if (uVar13 != 0) {
      if (0x45 < uVar13) {
        uVar13 = 0x46;
      }
      FUN_40020c36(iStack_118 + iRam40023294,(char *)((int)piStack_11c + (uStack_114 - uVar13)));
      uVar9 = extraout_r2;
    }
    *(undefined1 *)(param_1 * 0x94 + iRam40023290 + 0x50) = uVar9;
    return 1;
  }
code_r0x4002306c:
  FUN_40020de4(iStack_120,0,0x44);
  return extraout_r1;
}


