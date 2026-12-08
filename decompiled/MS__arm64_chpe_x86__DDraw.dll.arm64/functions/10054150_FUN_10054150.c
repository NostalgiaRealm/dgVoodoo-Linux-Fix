/*
 * FUN_10054150 at 10054150
 * undefined FUN_10054150(void)
 * Address ranges: 10054150-100541c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054150(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_1003d5d0(iVar1 + 0x2c,&DAT_100b1890);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar2 = (*extraout_w11)(iVar1,param_2,param_3);
  return uVar2;
}

