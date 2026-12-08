/*
 * FUN_1005d350 at 1005d350
 * undefined FUN_1005d350(void)
 * Address ranges: 1005d350-1005d3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d350(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_100593f0(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

