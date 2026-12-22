/*
 * FUN_10059570 at 10059570
 * undefined FUN_10059570(void)
 * Address ranges: 10059570-100595e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059570(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_10043908(iVar1 + 0x44,&DAT_100bfab0);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar2 = (*extraout_w11)(iVar1,param_2,param_3);
  return uVar2;
}

