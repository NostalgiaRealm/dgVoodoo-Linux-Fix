/*
 * FUN_10063210 at 10063210
 * undefined FUN_10063210(void)
 * Address ranges: 10063210-1006326f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063210(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_1005f0e8(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

