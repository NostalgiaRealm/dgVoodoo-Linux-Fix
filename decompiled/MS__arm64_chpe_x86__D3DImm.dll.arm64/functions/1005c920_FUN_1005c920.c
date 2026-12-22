/*
 * FUN_1005c920 at 1005c920
 * undefined FUN_1005c920(void)
 * Address ranges: 1005c920-1005c9bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c920(undefined8 param_1,int param_2)

{
  int iVar1;
  code *extraout_w11;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x80070057;
  if (param_2 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar1 = (*extraout_w11)(param_2);
    if ((*(uint *)(iVar1 + 0x6c) & 0x20010) != 0) {
      uVar2 = 0;
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

