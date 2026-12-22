/*
 * FUN_100fc0b0 at 100fc0b0
 * undefined FUN_100fc0b0(void)
 * Address ranges: 100fc0b0-100fc70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fc0b0(int param_1,uint *param_2,uint *param_3,ushort *param_4,uint *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,int param_11)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar14;
  undefined1 uVar15;
  uint *puVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  uint *local_90;
  ushort *local_8c;
  int local_88;
  uint local_84;
  uint *local_80;
  uint *local_7c;
  int local_78;
  int local_74;
  undefined4 *local_70;
  int *local_6c;
  uint local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  
  uVar19 = param_1 - 0x66b4;
  local_90 = param_5;
  local_8c = param_4;
  local_80 = param_2;
  local_7c = param_3;
  local_78 = param_1;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    local_74 = 0;
  }
  else {
    iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    local_74 = 1;
    if (iVar7 == 0) {
      FUN_10007af0(0);
      local_74 = 1;
    }
  }
  local_88 = 0x2a;
  local_84 = 0;
  iVar7 = FUN_10008f20(uVar19,local_80,local_7c,local_8c,&local_90,param_6,param_7,param_8,param_9);
  iVar10 = local_78;
  if (iVar7 == 0x876086f) {
    puVar16 = (uint *)0x1;
  }
  else {
    puVar16 = local_90;
    if (iVar7 < 0) goto LAB_100fc6bc;
  }
  if (param_11 != 0) {
    iVar7 = -0x7789f794;
    goto LAB_100fc6bc;
  }
  iVar18 = -0x7ff8fff2;
  iVar7 = -0x7ff8fff2;
  local_90 = *(uint **)(local_78 + -0x58cc);
  puVar8 = (undefined4 *)FUN_10156160(0xe0);
  if (puVar8 == (undefined4 *)0x0) goto LAB_100fc6bc;
  *(undefined8 *)(puVar8 + 0x33) = 0;
  puVar8[0x35] = puVar8 + 0x32;
  *(undefined8 *)(puVar8 + 2) = 0;
  puVar8[4] = 0;
  iVar7 = 0;
  if (iVar10 != 0x66b4) {
    iVar7 = iVar10;
  }
  puVar8[5] = iVar7;
  puVar8[6] = 4;
  *(undefined8 *)(puVar8 + 8) = 0;
  *(undefined8 *)(puVar8 + 10) = 0;
  *(short *)(puVar8 + 0xc) = (short)puVar16;
  puVar8[0x24] = local_90;
  puVar8[0x25] = 0;
  puVar8[0x26] = local_80;
  puVar8[0x27] = local_7c;
  puVar8[0x28] = local_8c;
  puVar8[0x29] = param_6;
  puVar8[0x2a] = param_7;
  puVar8[0x2b] = local_88;
  puVar8[0x2c] = param_8;
  puVar8[0x2d] = local_84;
  local_68 = local_84;
  *(undefined1 *)(puVar8 + 0x2e) = 0;
  *(undefined8 *)(puVar8 + 0x10) = 0;
  *(undefined8 *)(puVar8 + 0xe) = 0;
  *(undefined8 *)(puVar8 + 0x14) = 0;
  *(undefined8 *)(puVar8 + 0x12) = 0;
  *(undefined8 *)(puVar8 + 0x18) = 0;
  *(undefined8 *)(puVar8 + 0x16) = 0;
  *(undefined8 *)(puVar8 + 0x1c) = 0;
  *(undefined8 *)(puVar8 + 0x1a) = 0;
  *(undefined8 *)(puVar8 + 0x20) = 0;
  *(undefined8 *)(puVar8 + 0x1e) = 0;
  *(undefined8 *)(puVar8 + 0x22) = 0;
  *puVar8 = &PTR_D3DPERF_SetOptions_native_10184e68;
  puVar8[0x30] = &PTR_FUN_1018371c;
  puVar8[0x32] = &PTR_FUN_10184e10;
  piVar1 = puVar8 + 0x2c;
  puVar8[0x36] = 2;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*piVar1 != 3) {
    puVar12 = puVar8 + 0x2b;
    puVar11 = puVar8 + 0x28;
    puVar13 = puVar8 + 0x27;
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar9 = (*extraout_w11)(uVar9,*extraout_w8,*puVar13,*puVar11,*puVar12);
    puVar8[0x25] = uVar9;
  }
  local_6c = puVar8 + 0x25;
  if ((*local_6c == 0) && (*piVar1 != 3)) {
    bVar5 = false;
  }
  else {
    uVar14 = puVar8[0x29] & 0x200;
    if ((uVar14 == 0) && (*piVar1 == 0)) {
      uVar15 = 0;
    }
    else {
      uVar15 = 1;
    }
    *(undefined1 *)(puVar8 + 0x2e) = uVar15;
    if ((uVar14 == 0) && (*piVar1 == 0)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    local_8c = (ushort *)(puVar8 + 0xc);
    uVar14 = 0;
    if (*local_8c != 0) {
      local_7c = puVar8 + 0x26;
      local_88 = -0x7ff8fff2;
      local_80 = puVar8 + 0x27;
      local_90 = puVar8 + 0x28;
      local_70 = puVar8 + 0x2a;
      local_84 = uVar19;
      do {
        local_50 = *local_7c >> (ulonglong)(uVar14 & 0x1f);
        uStack_4c = *local_80 >> (ulonglong)(uVar14 & 0x1f);
        local_48 = *local_90 >> (ulonglong)(uVar14 & 0x1f);
        local_60 = *local_70;
        uStack_5c = puVar8[6];
        local_58 = puVar8[0x29];
        iStack_54 = *piVar1;
        if (local_50 == 0) {
          local_50 = 1;
        }
        if (uStack_4c == 0) {
          uStack_4c = 1;
        }
        if (local_48 == 0) {
          local_48 = 1;
        }
        (*pcVar4)();
        cVar6 = (*extraout_w11_00)(puVar8,uVar14,&local_60,uVar17);
        uVar19 = local_84;
        iVar18 = local_88;
      } while ((cVar6 != '\0') && (uVar14 = uVar14 + 1, uVar14 < *local_8c));
    }
    piVar1 = local_6c;
    bVar5 = uVar14 == *local_8c;
    if (uVar14 != *local_8c) {
      for (iVar7 = uVar14 + 1; iVar7 != 0; iVar7 = iVar7 + -1) {
        (*pcVar4)();
        (*extraout_w11_01)(puVar8,iVar7);
      }
      if (*piVar1 != 0) {
        uVar9 = (*pcVar4)();
        (*extraout_w11_02)(uVar9,1);
      }
      *piVar1 = 0;
    }
  }
  iVar7 = -0x7ff8fff2;
  if (bVar5) {
    piVar1 = (int *)(local_78 + -0x589c);
    puVar16 = (uint *)(local_78 + -0x5894);
    uVar14 = *puVar16;
    puVar2 = (uint *)(local_78 + -0x5898);
    if (*puVar2 == uVar14) {
      uVar3 = uVar14 << 1;
      if (uVar14 == 0) {
        uVar3 = 0x10;
      }
      iVar7 = uVar3 * 4;
      if (uVar3 >> 0x1e != 0) {
        iVar7 = -1;
      }
      iVar10 = FUN_10156250(iVar7);
      iVar7 = iVar18;
      if (iVar10 != 0) {
        FUN_10156540(iVar10,*piVar1,((ulonglong)*puVar16 & 0x3fffffff) << 2);
        FUN_10156270(*piVar1);
        *piVar1 = iVar10;
        *puVar16 = uVar3;
        goto LAB_100fc600;
      }
    }
    else {
LAB_100fc600:
      *(undefined4 **)(*piVar1 + *puVar2 * 4) = puVar8;
      *puVar2 = *puVar2 + 1;
      iVar7 = FUN_101096f0(puVar8 + 0x32,&DAT_101834c0,param_9);
      if (-1 < iVar7) {
        (&DAT_10196580)[*(int *)(local_78 + -0x58c4) * 0x46] =
             (&DAT_10196580)[*(int *)(local_78 + -0x58c4) * 0x46] - (ulonglong)local_68;
        puVar12 = (undefined4 *)0x0;
        if (puVar8 != (undefined4 *)0x0) {
          puVar12 = puVar8 + 0x30;
        }
        FUN_10001a80(uVar19,puVar12);
        goto LAB_100fc6bc;
      }
      FUN_1000d940(uVar19,puVar8);
    }
    FUN_10109558(puVar8);
  }
  FUN_10108ec0(puVar8);
  FUN_10156200(puVar8,0xe0);
LAB_100fc6bc:
  if (local_74 == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  return iVar7;
}

