/*
 * FUN_10053c10 at 10053c10
 * undefined FUN_10053c10(void)
 * Address ranges: 10053c10-10053c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053c10(int *param_1)

{
  int iVar1;
  code *extraout_w11;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_1011eb80(*(undefined4 *)(*param_1 + 0x176c0),iVar1,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,1);
  }
  return;
}

