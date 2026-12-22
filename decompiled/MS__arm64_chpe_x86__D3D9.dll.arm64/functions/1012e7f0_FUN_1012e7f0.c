/*
 * FUN_1012e7f0 at 1012e7f0
 * undefined FUN_1012e7f0(void)
 * Address ranges: 1012e7f0-1012e88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1012e7f0(int param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  code *extraout_w11;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(uint *)(param_2 + 0x20) < param_3) {
      (*(code *)PTR_FUN_10191078)(param_1 + 0x4a0);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,param_2,param_3);
      (*(code *)PTR_FUN_101910c4)(param_1 + 0x4a0);
    }
    uVar1 = 1;
  }
  return uVar1;
}

