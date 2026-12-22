/*
 * FUN_1011a030 at 1011a030
 * undefined FUN_1011a030(void)
 * Address ranges: 1011a030-1011a0af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1011a030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_101854a4;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_10191060)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_10118678(param_1,&local_20,param_3);
  FUN_10154fd0(&local_20);
  return uVar1;
}

