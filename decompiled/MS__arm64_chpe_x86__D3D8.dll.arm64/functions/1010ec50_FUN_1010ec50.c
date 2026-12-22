/*
 * FUN_1010ec50 at 1010ec50
 * undefined FUN_1010ec50(void)
 * Address ranges: 1010ec50-1010ece7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1010ec50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = FUN_1011ebe0(param_2,&DAT_101482c0,0x10);
  if ((iVar1 == 0) || (iVar1 = FUN_1011ebe0(param_2,0x101481d0,0x10), iVar1 == 0)) {
    *param_3 = param_1;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    uVar2 = 0;
  }
  else {
    *param_3 = 0;
    uVar2 = 0x80004002;
  }
  return uVar2;
}

