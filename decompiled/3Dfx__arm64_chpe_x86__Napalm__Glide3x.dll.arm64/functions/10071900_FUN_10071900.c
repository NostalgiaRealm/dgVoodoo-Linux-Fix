/*
 * FUN_10071900 at 10071900
 * undefined FUN_10071900(void)
 * Address ranges: 10071900-10071983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071900(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + param_2 * 8 + 0x138);
  if (param_3 != *plVar1) {
    FUN_1006fbe8(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

