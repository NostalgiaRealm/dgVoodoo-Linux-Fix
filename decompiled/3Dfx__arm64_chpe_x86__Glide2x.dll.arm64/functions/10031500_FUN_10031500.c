/*
 * FUN_10031500 at 10031500
 * undefined FUN_10031500(void)
 * Address ranges: 10031500-1003158f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031500(int param_1,int param_2)

{
  code *extraout_w11;
  
  FUN_1002f6c0(*(undefined4 *)(param_1 + 0x315c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2b54) = param_2;
  *(undefined4 *)(param_1 + 0x2a48) = *(undefined4 *)(&DAT_1009fe20 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x2bc0) = 1;
  return;
}

