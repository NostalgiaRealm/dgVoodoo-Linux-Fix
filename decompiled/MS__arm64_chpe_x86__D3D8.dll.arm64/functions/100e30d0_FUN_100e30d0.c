/*
 * FUN_100e30d0 at 100e30d0
 * undefined FUN_100e30d0(void)
 * Address ranges: 100e30d0-100e3147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e30d0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100e0938(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

