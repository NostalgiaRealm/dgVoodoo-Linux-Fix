/*
 * FUN_10030970 at 10030970
 * undefined FUN_10030970(void)
 * Address ranges: 10030970-100309eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030970(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1002f670(*(undefined4 *)(param_1 + 0x315c),0,0);
  *(undefined2 *)(param_1 + 0x2bc4) = 0x101;
  *(undefined4 *)(param_1 + 0x2964) = param_2;
  return;
}

