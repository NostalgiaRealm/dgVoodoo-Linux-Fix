/*
 * FUN_10028ed0 at 10028ed0
 * undefined FUN_10028ed0(void)
 * Address ranges: 10028ed0-100292b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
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
  uint uVar10;
  int iVar11;
  
  piVar1 = (int *)(param_1 + 0x3180);
  iVar11 = *piVar1;
  (*(code *)PTR_FUN_100a703c)(iVar11 + 0x4a0);
  *(int *)(iVar11 + 0x49c) = param_1;
  FUN_10027b70(param_1,1);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      uVar10 = 0;
      iVar5 = *(int *)(param_1 + iVar11 * 4 + 0xc9fc);
      do {
        iVar2 = iVar5 + uVar10 * 4;
        piVar3 = (int *)(iVar2 + 0x3058);
        iVar6 = *piVar3;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar5 + 0x3018);
          FUN_1006e060(*(undefined4 *)(iVar7 + 0x3180),*(undefined4 *)(iVar7 + 0x3184),iVar6);
          *piVar3 = 0;
        }
        piVar3 = (int *)(iVar2 + 0x301c);
        if (*piVar3 != 0) {
          uVar9 = (*pcVar8)();
          (*extraout_w11)(uVar9);
          *piVar3 = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0xf);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_1004e420(param_1 + 0x3780);
  FUN_1002efa0(param_1 + 0x32b8);
  if (*(char *)(param_1 + 0x2bcb) != '\0') {
    uVar10 = 0;
    do {
      uVar9 = (*pcVar8)();
      (*extraout_w11_00)(uVar9);
      uVar9 = (*pcVar8)();
      (*extraout_w11_01)(uVar9);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x20);
    uVar9 = (*pcVar8)();
    (*extraout_w11_02)(uVar9);
  }
  puVar4 = (undefined4 *)(param_1 + 0x3184);
  FUN_1006e060(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x31a4));
  FUN_1006e060(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x31a0));
  uVar9 = (*pcVar8)();
  (*extraout_w11_03)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_04)(uVar9);
  FUN_1006e060(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x31a8));
  uVar9 = (*pcVar8)();
  (*extraout_w11_05)(uVar9);
  FUN_1006e060(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x31b0));
  uVar9 = (*pcVar8)();
  (*extraout_w11_06)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_07)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_08)(uVar9);
  FUN_1006bca0(*piVar1,*puVar4);
  (*(code *)PTR_FUN_100a7090)(*piVar1 + 0x4a0);
  return;
}

