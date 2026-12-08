/*
 * FUN_100615b0 at 100615b0
 * undefined FUN_100615b0(void)
 * Address ranges: 100615b0-10061633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100615b0(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + (param_2 + 7) * 8);
  if (param_3 != *plVar1) {
    FUN_1005fb38(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

