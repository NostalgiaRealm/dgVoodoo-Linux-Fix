/*
 * FUN_1011a0c0 at 1011a0c0
 * undefined FUN_1011a0c0(void)
 * Address ranges: 1011a0c0-1011a27f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011a0c0(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  uint uVar8;
  
  FUN_1011a470(param_1,0);
  (*(code *)PTR_FUN_10154120)(*(undefined4 *)(param_1 + 0x310),0);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar2 = (uint *)(param_1 + 8);
  uVar8 = 0;
  if (*puVar2 != 0) {
    do {
      (*pcVar5)();
      (*extraout_w11)();
      (*(code *)PTR_FUN_1015407c)(*(undefined4 *)(*(int *)(param_1 + 4) + uVar8 * 0xc));
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar2);
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *puVar2 = 0;
  iVar6 = DAT_10155018;
  iVar3 = DAT_10155014;
  uVar8 = 0;
  if (*(uint *)(param_1 + 0xe0) != 0) {
    do {
      iVar1 = uVar8 * 0x10;
      iVar4 = iVar3 * uVar8;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0xbc) + iVar4 + iVar6) =
           *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 + 4);
    } while (uVar8 < *(uint *)(param_1 + 0xe0));
  }
  if (*(short *)(param_1 + 0x4c) != 0) {
    uVar7 = (*(code *)PTR_FUN_1015409c)(0);
    (*(code *)PTR_FUN_101542a0)(*(short *)(param_1 + 0x4c),uVar7);
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 != 0) {
      (*(code *)PTR_FUN_1015407c)(iVar3);
      *(int *)(param_1 + 0x50) = 0;
    }
  }
  (*(code *)PTR_FUN_10154130)(*(undefined4 *)(param_1 + 0x78),0,0x8000);
  return;
}

