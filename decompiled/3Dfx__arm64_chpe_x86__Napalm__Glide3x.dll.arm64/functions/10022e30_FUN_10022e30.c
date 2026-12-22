/*
 * FUN_10022e30 at 10022e30
 * undefined FUN_10022e30(void)
 * Address ranges: 10022e30-10022ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022e30(int param_1,int param_2)

{
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2d3c) = param_2;
  *(undefined4 *)(param_1 + 0x2c28) = *(undefined4 *)(&DAT_100aa170 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  return;
}

