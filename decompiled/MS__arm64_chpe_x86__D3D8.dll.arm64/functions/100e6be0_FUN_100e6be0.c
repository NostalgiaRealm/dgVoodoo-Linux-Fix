/*
 * FUN_100e6be0 at 100e6be0
 * undefined FUN_100e6be0(void)
 * Address ranges: 100e6be0-100e6c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e6be0(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_100ec088(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

