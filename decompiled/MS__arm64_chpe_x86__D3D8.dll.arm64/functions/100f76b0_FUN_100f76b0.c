/*
 * FUN_100f76b0 at 100f76b0
 * undefined FUN_100f76b0(void)
 * Address ranges: 100f76b0-100f774f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100f76b0(int param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  code *extraout_w11;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(uint *)(param_2 + 0x20) < param_3) {
      (*(code *)PTR_FUN_10154074)(param_1 + 0x4a0);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,param_2,param_3);
      (*(code *)PTR_FUN_101540c0)(param_1 + 0x4a0);
    }
    uVar1 = 1;
  }
  return uVar1;
}

