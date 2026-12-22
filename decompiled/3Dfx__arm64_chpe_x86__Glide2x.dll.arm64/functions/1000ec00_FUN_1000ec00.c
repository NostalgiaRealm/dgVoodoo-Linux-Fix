/*
 * FUN_1000ec00 at 1000ec00
 * undefined FUN_1000ec00(void)
 * Address ranges: 1000ec00-1000ec7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000ec00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_1009d78c;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_100a6020)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_1000d2e8(param_1,&local_20,param_3);
  FUN_1000b5b0(&local_20);
  return uVar1;
}

