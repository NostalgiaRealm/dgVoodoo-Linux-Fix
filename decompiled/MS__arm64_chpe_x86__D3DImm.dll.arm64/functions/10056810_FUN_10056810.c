/*
 * FUN_10056810 at 10056810
 * undefined FUN_10056810(void)
 * Address ranges: 10056810-10056993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056810(int param_1,ulonglong param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar4;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_50);
  uVar4 = 0;
  do {
    FUN_1005b1a0(param_1,uVar4,0,0);
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  local_38 = 0;
  local_30 = 0;
  local_48 = 0;
  local_40 = 0;
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar3,1,1,&local_38,&local_48);
  if ((*(int *)(param_1 + 0xa74) != 0) &&
     (*(undefined4 *)(*(int *)(param_1 + 0xa74) + 0x10) = 0, (param_2 & 1) != 0)) {
    uVar3 = (*pcVar1)();
    (*extraout_w11_00)(uVar3,1,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_10066e30(*(undefined4 *)(*(int *)(param_1 + 0xa70) + 0xc),param_1);
  FUN_10057240(param_1);
  FUN_1005cb70(param_1 + 0x9dc);
  (*pcVar1)();
  (*extraout_w11_01)(param_1,1);
  FUN_1009e1e0(auStack_50);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return;
}

