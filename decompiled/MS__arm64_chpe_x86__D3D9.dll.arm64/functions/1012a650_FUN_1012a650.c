/*
 * FUN_1012a650 at 1012a650
 * undefined FUN_1012a650(void)
 * Address ranges: 1012a650-1012ae17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012a650(int param_1,ulonglong param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  ulonglong extraout_x1_06;
  ulonglong extraout_x1_07;
  ulonglong extraout_x1_08;
  ulonglong extraout_x1_09;
  ulonglong extraout_x1_10;
  ulonglong uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  uint uVar12;
  undefined1 auVar13 [16];
  
  piVar1 = (int *)(param_1 + (int)param_2 * 0x28 + 0x24);
  iVar8 = *piVar1 + -1;
  *piVar1 = iVar8;
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar8 == 0) {
    iVar8 = param_1 + (int)param_2 * 0x1510;
    uVar11 = param_2;
    if (*(int *)(iVar8 + 0x518) != 0) {
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10);
      *(int *)(iVar8 + 0x518) = 0;
      uVar11 = extraout_x1;
    }
    if (*(int *)(iVar8 + 0x514) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
      *(int *)(iVar8 + 0x514) = 0;
      uVar11 = extraout_x1_00;
    }
    if (*(int *)(iVar8 + 0x510) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_01)(uVar10);
      *(int *)(iVar8 + 0x510) = 0;
      uVar11 = extraout_x1_01;
    }
    if (*(int *)(iVar8 + 0x19ec) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_02)(uVar10);
      *(undefined4 *)(iVar8 + 0x19f0) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_03)(uVar10);
      *(undefined4 *)(iVar8 + 0x19e4) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_04)(uVar10);
      *(undefined4 *)(iVar8 + 0x19f4) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_05)(uVar10);
      *(undefined4 *)(iVar8 + 0x19e8) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_06)(uVar10);
      *(int *)(iVar8 + 0x19ec) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_07)(uVar10);
      *(undefined4 *)(iVar8 + 0x19e0) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_08)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a14) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_09)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a0c) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_10)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a10) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_11)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a08) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_12)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a04) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_13)(uVar10);
      *(undefined4 *)(iVar8 + 0x1a00) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_14)(uVar10);
      *(undefined4 *)(iVar8 + 0x19fc) = 0;
      uVar10 = (*pcVar9)();
      (*extraout_w11_15)(uVar10);
      *(undefined4 *)(iVar8 + 0x19f8) = 0;
      uVar11 = extraout_x1_02;
    }
    puVar2 = (uint *)(iVar8 + 0x828);
    uVar12 = 0;
    if (*puVar2 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11_16)(uVar10);
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_03;
      } while (uVar12 < *puVar2);
    }
    puVar3 = (uint *)(iVar8 + 0x83c);
    *puVar2 = 0;
    uVar12 = 0;
    if (*puVar3 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11_17)(uVar10);
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_04;
      } while (uVar12 < *puVar3);
    }
    *puVar3 = 0;
    puVar2 = (uint *)(iVar8 + 0x850);
    uVar12 = 0;
    if (*puVar2 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11_18)(uVar10);
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_05;
      } while (uVar12 < *puVar2);
    }
    puVar3 = (uint *)(iVar8 + 0x864);
    *puVar2 = 0;
    uVar12 = 0;
    if (*puVar3 != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar8 + 0x85c) + uVar12 * 0x38 + 0x30);
        iVar6 = *(int *)(iVar8 + 0x868);
        iVar4 = iVar6 + 0x4a0;
        iVar7 = *(int *)(iVar8 + 0x86c);
        (*(code *)PTR_FUN_10191078)(iVar4);
        piVar1 = (int *)(iVar6 + iVar7 * 0x1510 + 0x550);
        if (iVar5 == *piVar1) {
          *piVar1 = 0;
        }
        (*pcVar9)();
        (*extraout_w11_19)(iVar5);
        (*(code *)PTR_FUN_101910c4)(iVar4);
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_06;
      } while (uVar12 < *puVar3);
    }
    *puVar3 = 0;
    puVar2 = (uint *)(iVar8 + 0x878);
    uVar12 = 0;
    if (*puVar2 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11_20)(uVar10);
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_07;
      } while (uVar12 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar8 + 0x88c);
    uVar12 = 0;
    if (*puVar2 != 0) {
      do {
        FUN_10128a40(*(undefined4 *)(iVar8 + 0x890),*(undefined4 *)(iVar8 + 0x894),
                     *(undefined4 *)(*(int *)(iVar8 + 0x884) + uVar12 * 0x10 + 0xc));
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_08;
      } while (uVar12 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar8 + 0x8a0);
    uVar12 = 0;
    if (*puVar2 != 0) {
      do {
        FUN_10128978(*(undefined4 *)(iVar8 + 0x8a4),*(undefined4 *)(iVar8 + 0x8a8),
                     *(undefined4 *)(*(int *)(iVar8 + 0x898) + uVar12 * 0x40 + 0x3c));
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_09;
      } while (uVar12 < *puVar2);
    }
    puVar3 = (uint *)(iVar8 + 0x8b4);
    *puVar2 = 0;
    uVar12 = 0;
    if (*puVar3 == 0) {
      *puVar3 = 0;
    }
    else {
      do {
        FUN_1012b060((int *)(iVar8 + 0x8ac),
                     *(undefined4 *)(*(int *)(iVar8 + 0x8ac) + uVar12 * 0x40 + 0x3c));
        uVar12 = uVar12 + 1;
        uVar11 = extraout_x1_10;
      } while (uVar12 < *puVar3);
    }
    *puVar3 = 0;
    uVar12 = *(uint *)(iVar8 + 0x998);
    auVar13._4_4_ = 0;
    auVar13._0_4_ = uVar12;
    auVar13._8_8_ = uVar11;
    if (uVar12 != 0) {
      uVar10 = (*pcVar9)();
      auVar13 = (*extraout_w11_21)(uVar10);
      *(uint *)(iVar8 + 0x998) = 0;
    }
    auVar13 = FUN_10128740(auVar13._0_8_,auVar13._8_8_,2,iVar8 + 0x97c,iVar8 + 0x984);
    FUN_10128530(auVar13._0_8_,auVar13._8_8_,0x2b,iVar8 + 0x8d0);
    FUN_10128900();
    iVar4 = *(int *)(iVar8 + 0x990);
    if (iVar4 != 0) {
      FUN_10128b10(param_1,param_2 & 0xffffffff,iVar4);
      *(int *)(iVar8 + 0x990) = 0;
    }
    FUN_10128978(param_1,param_2 & 0xffffffff,*(undefined4 *)(iVar8 + 0x98c));
    *(undefined4 *)(iVar8 + 0x98c) = 0;
  }
  return;
}

