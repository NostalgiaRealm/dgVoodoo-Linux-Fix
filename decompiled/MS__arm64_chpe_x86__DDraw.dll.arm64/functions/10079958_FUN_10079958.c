/*
 * FUN_10079958 at 10079958
 * undefined FUN_10079958(void)
 * Address ranges: 10079958-100799f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10079958(int param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  code *extraout_w11;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(uint *)(param_2 + 0x20) < param_3) {
      (*(code *)PTR_FUN_100c90b0)(param_1 + 0x4a0);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,param_2,param_3);
      (*(code *)PTR_FUN_100c9100)(param_1 + 0x4a0);
    }
    uVar1 = 1;
  }
  return uVar1;
}

