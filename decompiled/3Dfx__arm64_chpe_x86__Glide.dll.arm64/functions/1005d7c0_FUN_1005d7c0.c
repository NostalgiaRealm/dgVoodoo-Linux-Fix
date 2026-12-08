/*
 * FUN_1005d7c0 at 1005d7c0
 * undefined FUN_1005d7c0(void)
 * Address ranges: 1005d7c0-1005d81f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d7c0(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10059860(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

