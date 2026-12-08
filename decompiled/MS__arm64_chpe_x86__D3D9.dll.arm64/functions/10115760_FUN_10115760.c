/*
 * FUN_10115760 at 10115760
 * undefined FUN_10115760(void)
 * Address ranges: 10115760-101157e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10115760(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + (param_2 + 0x27) * 8);
  if (param_3 != *plVar1) {
    FUN_101135f8(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

