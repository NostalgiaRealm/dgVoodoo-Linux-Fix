/*
 * FUN_10022500 at 10022500
 * undefined FUN_10022500(void)
 * Address ranges: 10022500-1002258f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022500(int param_1,int param_2)

{
  code *extraout_w11;
  
  FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2bf4) = param_2;
  *(undefined4 *)(param_1 + 0x2ae8) = *(undefined4 *)(&DAT_100a3ae8 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x2c60) = 1;
  return;
}

