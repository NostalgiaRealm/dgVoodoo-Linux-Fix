/*
 * FUN_100edbb0 at 100edbb0
 * undefined FUN_100edbb0(void)
 * Address ranges: 100edbb0-100ee063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100edbb0(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  byte *pbVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int iVar18;
  undefined1 auStack_48 [8];
  
  if ((param_2 - 0x10 < 0xf0 || 0x103 < param_2) && (param_2 != 0x104)) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar11 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar11 = true;
    iVar13 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar13 == 0) {
      FUN_10007af0(0);
      bVar11 = true;
    }
  }
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar13 = 0;
  iVar18 = 0;
  if (param_3 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar14 = (*extraout_w11)(param_3);
    if (iVar14 == 3) {
LAB_100edcbc:
      iVar13 = param_3 + -0x78;
    }
    else if (iVar14 == 4) {
      iVar18 = param_3 + -200;
    }
    else if (iVar14 == 5) goto LAB_100edcbc;
  }
  uVar10 = param_2 - 0x100;
  if (4 < uVar10) {
    FUN_1000c7a0(param_1 + -0x66b4,param_2,iVar13,iVar18);
    goto LAB_100ee014;
  }
  if (iVar13 == 0) {
    iVar14 = 0;
    if (iVar18 != 0) {
      iVar17 = *(int *)(iVar18 + 0xb0);
      iVar14 = iVar18;
      goto LAB_100edd08;
    }
  }
  else {
    iVar17 = *(int *)(iVar13 + 0x60);
    iVar14 = iVar13;
LAB_100edd08:
    iVar6 = 0;
    if (*(int *)(iVar14 + 0x14) != 0) {
      iVar6 = *(int *)(iVar14 + 0x14) + -0x66b4;
    }
    if (((iVar17 == 3) || (((iVar17 == 2 && (*(int *)(param_1 + -0x58ec) != 3)) || (iVar6 != 0))))
       && (iVar6 != param_1 + -0x66b4)) goto LAB_100ee014;
  }
  if (*(char *)(param_1 + -0x62f0) != '\0') {
    if (iVar14 != 0) {
      (*pcVar12)();
      (*extraout_w11_00)(iVar14);
    }
    iVar18 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
    iVar13 = iVar18 + uVar10 * 4;
    if (*(int *)(iVar13 + 0x4fa0) != 0) {
      uVar15 = (*pcVar12)();
      (*extraout_w11_01)(uVar15);
    }
    *(int *)(iVar13 + 0x4fa0) = iVar14;
    pbVar2 = (byte *)((uVar10 >> 3 & 3) + iVar18 + ((uVar10 >> 5) + 0x2b14) * 4);
    *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar10 & 7));
    goto LAB_100ee014;
  }
  piVar5 = (int *)(param_1 + uVar10 * 4 + -0x541c);
  if (iVar14 == *piVar5) goto LAB_100ee014;
  FUN_1017bef0(auStack_48);
  if (iVar13 == 0) {
    if (iVar18 != 0) {
      uVar15 = *(undefined4 *)(iVar18 + 0x94);
      piVar3 = (int *)(iVar18 + 0xa8);
      goto LAB_100ede58;
    }
    bVar1 = false;
    uVar15 = (*pcVar12)();
    (*extraout_w11_04)(uVar15,uVar10,0,0,0);
    iVar18 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(iVar13 + 0x44);
    piVar3 = (int *)(iVar13 + 0x58);
    iVar18 = iVar13;
LAB_100ede58:
    bVar1 = *piVar3 - 0x28U < 2;
    (*pcVar12)();
    (*extraout_w11_02)(iVar18);
    *(uint *)(iVar18 + 0x2c) = 1 << (ulonglong)(param_2 - 0xf0 & 0x1f) | *(uint *)(iVar18 + 0x2c);
    uVar16 = (*pcVar12)();
    (*extraout_w11_03)(uVar16,uVar10,0,uVar15,0);
  }
  if (*piVar5 != 0) {
    puVar4 = (uint *)(*piVar5 + 0x2c);
    *puVar4 = *puVar4 & (1 << (ulonglong)(param_2 - 0xf0 & 0x1f) ^ 0xffffffffU);
    uVar15 = (*pcVar12)();
    (*extraout_w11_05)(uVar15);
  }
  *piVar5 = iVar18;
  if ((iVar18 == 0) || (*(char *)(iVar18 + 0x32) == '\0')) {
    iVar13 = 0;
  }
  else {
    iVar13 = 1;
  }
  uVar9 = 1 << (ulonglong)(uVar10 & 0x1f);
  *(uint *)(param_1 + -0x34) =
       iVar13 << (ulonglong)(uVar10 & 0x1f) | *(uint *)(param_1 + -0x34) & (uVar9 ^ 0xffffffff);
  uVar7 = *(uint *)(param_1 + -0x30);
  uVar8 = *(uint *)(param_1 + -0x2c);
  uVar10 = uVar7 & (uVar9 ^ 0xffffffff);
  if (bVar1) {
    uVar10 = uVar7 | uVar9;
  }
  *(uint *)(param_1 + -0x30) = uVar10;
  uVar10 = uVar8 & (uVar9 ^ 0xffffffff);
  if (bVar1) {
    uVar10 = uVar8 | uVar9;
  }
  *(uint *)(param_1 + -0x2c) = uVar10;
  FUN_1017be40(auStack_48);
LAB_100ee014:
  if (bVar11) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

