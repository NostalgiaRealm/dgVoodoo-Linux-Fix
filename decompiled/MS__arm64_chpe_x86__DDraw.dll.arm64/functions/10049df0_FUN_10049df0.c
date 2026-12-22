/*
 * FUN_10049df0 at 10049df0
 * undefined FUN_10049df0(void)
 * Address ranges: 10049df0-10049e43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10049df0(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,&DAT_100bfab0,local_10,0);
  return local_10[0];
}

