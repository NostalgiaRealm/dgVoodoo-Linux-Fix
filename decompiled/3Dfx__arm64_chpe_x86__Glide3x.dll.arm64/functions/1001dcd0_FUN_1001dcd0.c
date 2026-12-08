/*
 * FUN_1001dcd0 at 1001dcd0
 * undefined FUN_1001dcd0(void)
 * Address ranges: 1001dcd0-1001dd4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001dcd0(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1001c028(*(undefined4 *)(param_1 + 0x32dc),0,0);
  *(undefined2 *)(param_1 + 0x2c64) = 0x101;
  *(undefined4 *)(param_1 + 0x29e0) = param_2;
  return;
}

