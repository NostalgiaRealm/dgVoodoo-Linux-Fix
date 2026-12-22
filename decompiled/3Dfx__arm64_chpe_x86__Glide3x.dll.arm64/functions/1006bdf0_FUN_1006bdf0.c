/*
 * FUN_1006bdf0 at 1006bdf0
 * undefined FUN_1006bdf0(void)
 * Address ranges: 1006bdf0-1006be7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bdf0(int param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  plVar1 = (longlong *)(param_1 + param_2 * 8 + 0x38);
  if (param_3 != *plVar1) {
    FUN_1006a448(param_1);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,param_2,param_3);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *plVar1 = param_3;
  }
  return;
}

