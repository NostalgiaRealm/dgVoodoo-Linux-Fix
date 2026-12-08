/*
 * FUN_101198a0 at 101198a0
 * undefined FUN_101198a0(void)
 * Address ranges: 101198a0-101198ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101198a0(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_1011ed48(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

