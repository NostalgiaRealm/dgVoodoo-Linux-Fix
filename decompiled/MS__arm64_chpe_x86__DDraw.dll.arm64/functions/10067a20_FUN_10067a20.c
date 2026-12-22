/*
 * FUN_10067a20 at 10067a20
 * undefined FUN_10067a20(void)
 * Address ranges: 10067a20-10067a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10067a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_100c12b0;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_100c9090)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_100660c8(param_1,&local_20,param_3);
  FUN_1009dd90(&local_20);
  return uVar1;
}

