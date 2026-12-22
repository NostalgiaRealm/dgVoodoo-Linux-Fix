/*
 * FUN_1001e1a0 at 1001e1a0
 * undefined FUN_1001e1a0(void)
 * Address ranges: 1001e1a0-1001e22f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e1a0(int param_1,int param_2,undefined4 param_3)

{
  code *extraout_w11;
  longlong lVar1;
  
  if (param_2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x400);
  }
  if ((param_2 != *(int *)(param_1 + 0x28)) || (lVar1 != *(longlong *)(param_1 + 0x20))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,param_3);
    *(int *)(param_1 + 0x28) = param_2;
    *(longlong *)(param_1 + 0x20) = lVar1;
  }
  return;
}

