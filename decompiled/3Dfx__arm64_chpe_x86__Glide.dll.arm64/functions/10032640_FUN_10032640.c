/*
 * FUN_10032640 at 10032640
 * undefined FUN_10032640(void)
 * Address ranges: 10032640-100326cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032640(int param_1,int param_2)

{
  code *extraout_w11;
  
  FUN_10030800(*(undefined4 *)(param_1 + 0x315c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2b54) = param_2;
  *(undefined4 *)(param_1 + 0x2a48) = *(undefined4 *)(&DAT_100a0e50 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x2bc0) = 1;
  return;
}

