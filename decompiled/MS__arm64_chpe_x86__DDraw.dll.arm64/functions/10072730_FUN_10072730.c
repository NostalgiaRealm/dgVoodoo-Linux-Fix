/*
 * FUN_10072730 at 10072730
 * undefined FUN_10072730(void)
 * Address ranges: 10072730-1007278f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072730(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_100786d0(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

