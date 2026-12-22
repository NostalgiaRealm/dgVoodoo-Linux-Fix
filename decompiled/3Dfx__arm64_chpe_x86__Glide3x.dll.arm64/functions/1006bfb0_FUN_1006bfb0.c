/*
 * FUN_1006bfb0 at 1006bfb0
 * undefined FUN_1006bfb0(void)
 * Address ranges: 1006bfb0-1006c033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bfb0(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + param_2 * 8 + 0x138);
  if (param_3 != *plVar1) {
    FUN_1006a448(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *plVar1 = param_3;
  }
  return;
}

