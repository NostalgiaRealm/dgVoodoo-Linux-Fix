/*
 * FUN_10067080 at 10067080
 * undefined FUN_10067080(void)
 * Address ranges: 10067080-10067103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067080(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + param_2 * 8 + 0x38);
  if (param_3 != *plVar1) {
    FUN_100655a8(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

