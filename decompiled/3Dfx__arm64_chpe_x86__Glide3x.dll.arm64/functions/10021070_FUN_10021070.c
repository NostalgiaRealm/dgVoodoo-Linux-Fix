/*
 * FUN_10021070 at 10021070
 * undefined FUN_10021070(void)
 * Address ranges: 10021070-1002170b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021070(int param_1,uint param_2)

{
  uint *puVar1;
  longlong *plVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  undefined8 uVar9;
  char cVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  longlong lVar16;
  bool bVar17;
  uint uVar18;
  ulonglong uVar19;
  int local_198;
  undefined4 uStack_194;
  char acStack_190 [4];
  int local_18c;
  int local_188;
  uint local_184;
  int local_178 [6];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(char *)(*(int *)(param_1 + 4) + 0x52) != '\0') && (param_2 == 0)) {
    param_2 = 1;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  piVar3 = (int *)(param_1 + 0x32dc);
  iVar13 = *piVar3;
  uVar12 = (*pcVar8)();
  cVar10 = (*extraout_w11_00)(uVar12);
  if (cVar10 != '\0') {
    bVar11 = FUN_1001dec0(iVar13);
    if (*(byte *)(iVar13 + 0x126) != bVar11) {
      *(byte *)(iVar13 + 0x126) = bVar11;
      *(byte *)(*(int *)(*(int *)(iVar13 + 4) + 4) + 0x20) = bVar11 ^ 1;
      uVar12 = (*pcVar8)();
      (*extraout_w11_01)(uVar12);
    }
  }
  if (*(char *)(param_1 + 0x2c69) != '\0') {
    *(undefined1 *)(param_1 + 0x2c69) = 0;
    FUN_1001def8(*piVar3);
  }
  (*pcVar8)();
  (*extraout_w11_02)(param_1);
  uVar12 = (*pcVar8)();
  iVar13 = (*extraout_w11_03)(uVar12,0);
  local_18c = iVar13;
  local_178[0] = iVar13;
  uVar12 = (*pcVar8)();
  iVar14 = (*extraout_w11_04)(uVar12,1);
  local_188 = iVar14;
  local_178[1] = iVar14;
  uVar12 = (*pcVar8)();
  local_198 = (*extraout_w11_05)(uVar12,2);
  uStack_158 = *(undefined8 *)(iVar13 + 0x54);
  local_160 = *(undefined8 *)(iVar13 + 0x4c);
  uStack_148 = *(undefined8 *)(iVar13 + 100);
  uStack_150 = *(undefined8 *)(iVar13 + 0x5c);
  uVar18 = 0;
  local_178[2] = local_198;
  uStack_138 = *(undefined8 *)(iVar13 + 0x74);
  local_140 = *(undefined8 *)(iVar13 + 0x6c);
  uStack_128 = *(undefined8 *)(iVar13 + 0x84);
  uStack_130 = *(undefined8 *)(iVar13 + 0x7c);
  uStack_118 = *(undefined8 *)(iVar13 + 0x94);
  local_120 = *(undefined8 *)(iVar13 + 0x8c);
  local_110 = *(undefined8 *)(iVar13 + 0x9c);
  uStack_f8 = *(undefined8 *)(iVar14 + 0x54);
  local_100 = *(undefined8 *)(iVar14 + 0x4c);
  uStack_e8 = *(undefined8 *)(iVar14 + 100);
  uStack_f0 = *(undefined8 *)(iVar14 + 0x5c);
  bVar17 = false;
  uStack_d8 = *(undefined8 *)(iVar14 + 0x74);
  local_e0 = *(undefined8 *)(iVar14 + 0x6c);
  uStack_c8 = *(undefined8 *)(iVar14 + 0x84);
  uStack_d0 = *(undefined8 *)(iVar14 + 0x7c);
  uStack_b8 = *(undefined8 *)(iVar14 + 0x94);
  local_c0 = *(undefined8 *)(iVar14 + 0x8c);
  local_b0 = *(undefined8 *)(iVar14 + 0x9c);
  uStack_98 = *(undefined8 *)(local_198 + 0x54);
  local_a0 = *(undefined8 *)(local_198 + 0x4c);
  uStack_88 = *(undefined8 *)(local_198 + 100);
  uStack_90 = *(undefined8 *)(local_198 + 0x5c);
  uStack_78 = *(undefined8 *)(local_198 + 0x74);
  local_80 = *(undefined8 *)(local_198 + 0x6c);
  uStack_68 = *(undefined8 *)(local_198 + 0x84);
  uStack_70 = *(undefined8 *)(local_198 + 0x7c);
  uStack_58 = *(undefined8 *)(local_198 + 0x94);
  local_60 = *(undefined8 *)(local_198 + 0x8c);
  local_50 = *(undefined8 *)(local_198 + 0x9c);
  local_184 = param_2;
  do {
    if ((*(int *)(local_178[uVar18] + 100) == 0) && (*(int *)(local_178[uVar18] + 0x68) == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    acStack_190[uVar18] = bVar7;
    bVar17 = (bool)(bVar7 | bVar17);
    if (bVar7) {
      FUN_1001f830(*piVar3,uVar18,1,0,0,*(undefined4 *)(param_1 + 0x98),
                   *(undefined4 *)(param_1 + 0x9c),0);
    }
    FUN_1001f490(*piVar3,uVar18,1,0);
    uVar6 = local_184;
    uVar18 = uVar18 + 1;
  } while (uVar18 < 3);
  (*pcVar8)();
  (*extraout_w11_06)(param_1);
  iVar14 = local_188;
  iVar13 = local_198;
  if ((*(char *)(param_1 + 0xde) != '\0') || (bVar17)) {
    *(undefined8 *)(local_18c + 0x54) = uStack_158;
    *(undefined8 *)(local_18c + 0x4c) = local_160;
    *(undefined8 *)(local_18c + 100) = uStack_148;
    *(undefined8 *)(local_18c + 0x5c) = uStack_150;
    *(undefined8 *)(local_18c + 0x74) = uStack_138;
    *(undefined8 *)(local_18c + 0x6c) = local_140;
    *(undefined8 *)(local_18c + 0x84) = uStack_128;
    *(undefined8 *)(local_18c + 0x7c) = uStack_130;
    *(undefined8 *)(local_18c + 0x94) = uStack_118;
    *(undefined8 *)(local_18c + 0x8c) = local_120;
    *(undefined8 *)(local_18c + 0x9c) = local_110;
    *(undefined8 *)(local_188 + 0x54) = uStack_f8;
    *(undefined8 *)(local_188 + 0x4c) = local_100;
    *(undefined8 *)(local_188 + 100) = uStack_e8;
    *(undefined8 *)(local_188 + 0x5c) = uStack_f0;
    *(undefined8 *)(local_188 + 0x74) = uStack_d8;
    *(undefined8 *)(local_188 + 0x6c) = local_e0;
    *(undefined8 *)(local_188 + 0x84) = uStack_c8;
    *(undefined8 *)(local_188 + 0x7c) = uStack_d0;
    *(undefined8 *)(local_188 + 0x94) = uStack_b8;
    *(undefined8 *)(local_188 + 0x8c) = local_c0;
    *(undefined8 *)(local_188 + 0x9c) = local_b0;
    *(undefined8 *)(local_198 + 0x54) = uStack_98;
    *(undefined8 *)(local_198 + 0x4c) = local_a0;
    *(undefined8 *)(local_198 + 100) = uStack_88;
    *(undefined8 *)(local_198 + 0x5c) = uStack_90;
    *(undefined8 *)(local_198 + 0x74) = uStack_78;
    *(undefined8 *)(local_198 + 0x6c) = local_80;
    *(undefined8 *)(local_198 + 0x84) = uStack_68;
    *(undefined8 *)(local_198 + 0x7c) = uStack_70;
    *(undefined8 *)(local_198 + 0x94) = uStack_58;
    *(undefined8 *)(local_198 + 0x8c) = local_60;
    *(undefined8 *)(local_198 + 0x9c) = local_50;
    FUN_10028778(local_18c);
    FUN_10028778(iVar14);
    FUN_10028778(iVar13);
  }
  uVar18 = 0;
  local_184 = uVar6;
  do {
    if (acStack_190[uVar18] != '\0') {
      iVar13 = local_178[uVar18];
      FUN_1001f5d0(*piVar3,uVar18,*(undefined4 *)(iVar13 + 0x5c),*(undefined4 *)(iVar13 + 0x60),
                   *(undefined1 *)(iVar13 + 0x7d),*(undefined1 *)(iVar13 + 0x81),0,0,
                   *(undefined1 *)(iVar13 + 0x7f));
      if (*(uint *)(param_1 + 0x29e0) == uVar18) {
        FUN_100286b0(iVar13,*(undefined4 *)(param_1 + 0x9c));
      }
    }
    uVar6 = local_184;
    uVar18 = uVar18 + 1;
  } while (uVar18 < 3);
  iVar13 = *piVar3;
  uVar19 = (ulonglong)local_184;
  puVar1 = (uint *)(iVar13 + 0x38);
  *puVar1 = (*puVar1 + 1) % 7;
  (*(code *)PTR_FUN_100aa0b0)(&local_198);
  uVar18 = *puVar1;
  lVar15 = CONCAT44(uStack_194,local_198);
  if (lVar15 <= *(longlong *)(iVar13 + (uVar18 + 4) * 0x10)) {
    do {
      (*(code *)PTR_FUN_100aa0b0)(&local_198);
      uVar18 = *puVar1;
      lVar15 = CONCAT44(uStack_194,local_198);
    } while (lVar15 <= *(longlong *)(iVar13 + (uVar18 + 4) * 0x10));
  }
  plVar2 = (longlong *)(iVar13 + 0x30);
  lVar16 = *(longlong *)(iVar13 + 0x10);
  if (*plVar2 < lVar15) {
    if (lVar16 == 0) {
                    /* WARNING: Does not return */
      uVar9 = SoftwareBreakpoint(0xf004,0x100215e0);
      (*(code *)uVar9)();
    }
    iVar14 = 0;
    if (lVar16 != 0) {
      iVar14 = (int)((lVar15 - *(longlong *)(iVar13 + 0x18)) / lVar16);
    }
    lVar15 = *(longlong *)(iVar13 + 0x18) + (ulonglong)(iVar14 + uVar6) * lVar16;
    *plVar2 = lVar15;
  }
  else {
    lVar15 = *plVar2 + uVar19 * lVar16;
    *plVar2 = lVar15;
    iVar14 = *(int *)(iVar13 + ((uVar18 + 6) % 7) * 0x10 + 0x48);
  }
  *(longlong *)(iVar13 + (uVar18 + 4) * 0x10) = lVar15;
  *(uint *)(iVar13 + *puVar1 * 0x10 + 0x48) = iVar14 + uVar6;
  uVar18 = 0;
  do {
    uVar6 = (*puVar1 + uVar18 + 1) % 7;
    plVar2 = (longlong *)(iVar13 + (uVar6 + 4) * 0x10);
    lVar15 = *plVar2;
    if ((lVar15 != 0 && lVar15 <= CONCAT44(uStack_194,local_198)) &&
       (*(longlong *)(iVar13 + 0xb0) < lVar15)) {
      iVar14 = 6;
      do {
        puVar4 = (undefined8 *)(iVar13 + (iVar14 + 10) * 0x10);
        puVar5 = (undefined8 *)(iVar13 + (iVar14 + 0xb) * 0x10);
        iVar14 = iVar14 + -1;
        uVar9 = *puVar4;
        puVar5[1] = puVar4[1];
        *puVar5 = uVar9;
      } while (iVar14 != 0);
      *(longlong *)(iVar13 + 0xb0) = *plVar2;
      *(undefined4 *)(iVar13 + 0xb8) = *(undefined4 *)(iVar13 + uVar6 * 0x10 + 0x48);
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 < 7);
  *(int *)(param_1 + 0x2adc) = *(int *)(param_1 + 0x2adc) + 1;
  (*pcVar8)();
  (*extraout_w11_07)(param_1,uVar19);
  return;
}

