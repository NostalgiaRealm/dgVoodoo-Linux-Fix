/*
 * FUN_10059b80 at 10059b80
 * undefined FUN_10059b80(void)
 * Address ranges: 10059b80-10059bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059b80(int *param_1)

{
  int iVar1;
  code *extraout_w11;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_1013e1d8(*(undefined4 *)(*param_1 + 0x176c0),iVar1,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,1);
  }
  return;
}

