/*
 * FUN_1001e360 at 1001e360
 * undefined FUN_1001e360(void)
 * Address ranges: 1001e360-1001e3db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e360(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1001c5e0(*(undefined4 *)(param_1 + 0x365c),0,0);
  *(undefined1 *)(param_1 + 0x2dac) = 1;
  *(undefined4 *)(param_1 + 0x2b20) = param_2;
  return;
}

