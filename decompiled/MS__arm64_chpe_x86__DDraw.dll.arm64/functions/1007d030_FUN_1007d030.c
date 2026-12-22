/*
 * FUN_1007d030 at 1007d030
 * undefined FUN_1007d030(void)
 * Address ranges: 1007d030-1007d08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007d030(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10083478(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

