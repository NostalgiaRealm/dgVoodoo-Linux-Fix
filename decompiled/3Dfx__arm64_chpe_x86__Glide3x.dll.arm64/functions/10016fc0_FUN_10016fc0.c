/*
 * FUN_10016fc0 at 10016fc0
 * undefined FUN_10016fc0(void)
 * Address ranges: 10016fc0-100173a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016fc0(int param_1)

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
  
  piVar1 = (int *)(param_1 + 0x3300);
  iVar11 = *piVar1;
  (*(code *)PTR_FUN_100aa03c)(iVar11 + 0x4a0);
  *(int *)(iVar11 + 0x49c) = param_1;
  FUN_10015f70(param_1,1);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      uVar10 = 0;
      iVar5 = *(int *)(param_1 + iVar11 * 4 + 0xd140);
      do {
        iVar2 = iVar5 + uVar10 * 4;
        piVar3 = (int *)(iVar2 + 0x3058);
        iVar6 = *piVar3;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar5 + 0x3018);
          FUN_10071dc0(*(undefined4 *)(iVar7 + 0x3300),*(undefined4 *)(iVar7 + 0x3304),iVar6);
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
  FUN_1003e750(param_1 + 0x3d10);
  FUN_1001dcc8(param_1 + 0x3438);
  if (*(char *)(param_1 + 0x2c6b) != '\0') {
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
  puVar4 = (undefined4 *)(param_1 + 0x3304);
  FUN_10071dc0(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x3324));
  FUN_10071dc0(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x3320));
  uVar9 = (*pcVar8)();
  (*extraout_w11_03)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_04)(uVar9);
  FUN_10071dc0(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x3328));
  uVar9 = (*pcVar8)();
  (*extraout_w11_05)(uVar9);
  FUN_10071dc0(*piVar1,*puVar4,*(undefined4 *)(param_1 + 0x3330));
  uVar9 = (*pcVar8)();
  (*extraout_w11_06)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_07)(uVar9);
  uVar9 = (*pcVar8)();
  (*extraout_w11_08)(uVar9);
  FUN_1006fa00(*piVar1,*puVar4);
  (*(code *)PTR_FUN_100aa090)(*piVar1 + 0x4a0);
  return;
}

