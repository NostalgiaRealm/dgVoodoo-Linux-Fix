/*
 * FUN_10045860 at 10045860
 * undefined FUN_10045860(void)
 * Address ranges: 10045860-100458cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045860(int *param_1)

{
  int iVar1;
  code *extraout_w11;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_100ebec0(*(undefined4 *)(*param_1 + 0x176c0),iVar1,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,1);
  }
  return;
}

