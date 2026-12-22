/*
 * FUN_1001c390 at 1001c390
 * undefined FUN_1001c390(void)
 * Address ranges: 1001c390-1001c407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c390(int param_1,uint param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2cbc) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(uint *)(param_1 + 0x29ec) = param_2 & 0xff;
  return;
}

