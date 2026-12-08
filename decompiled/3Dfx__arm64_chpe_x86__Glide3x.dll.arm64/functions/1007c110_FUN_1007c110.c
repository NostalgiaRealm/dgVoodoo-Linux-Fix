/*
 * FUN_1007c110 at 1007c110
 * undefined FUN_1007c110(void)
 * Address ranges: 1007c110-1007c1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c110(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = FUN_1007e540(param_2,&DAT_100985c0,0x10);
  if ((iVar1 == 0) || (iVar1 = FUN_1007e540(param_2,0x100984d0,0x10), iVar1 == 0)) {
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

