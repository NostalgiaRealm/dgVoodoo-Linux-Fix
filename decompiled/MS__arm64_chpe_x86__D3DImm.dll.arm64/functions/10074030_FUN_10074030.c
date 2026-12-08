/*
 * FUN_10074030 at 10074030
 * undefined FUN_10074030(void)
 * Address ranges: 10074030-1007408f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10074030(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10077e40(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

