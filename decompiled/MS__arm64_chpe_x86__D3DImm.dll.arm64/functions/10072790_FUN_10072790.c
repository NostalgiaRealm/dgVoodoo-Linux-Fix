/*
 * FUN_10072790 at 10072790
 * undefined FUN_10072790(void)
 * Address ranges: 10072790-10072813
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072790(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + (param_2 + 7) * 8);
  if (param_3 != *plVar1) {
    FUN_10071dd0(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

