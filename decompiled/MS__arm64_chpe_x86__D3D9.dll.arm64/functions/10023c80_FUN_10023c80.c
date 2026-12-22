/*
 * FUN_10023c80 at 10023c80
 * undefined FUN_10023c80(void)
 * Address ranges: 10023c80-10023d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023c80(int param_1,int param_2,undefined4 param_3)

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

