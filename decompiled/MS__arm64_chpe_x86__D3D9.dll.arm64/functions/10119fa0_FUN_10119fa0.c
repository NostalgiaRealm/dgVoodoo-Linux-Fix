/*
 * FUN_10119fa0 at 10119fa0
 * undefined FUN_10119fa0(void)
 * Address ranges: 10119fa0-1011a01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10119fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_101854a4;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_10191058)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_10118678(param_1,&local_20,param_3);
  FUN_10154fd0(&local_20);
  return uVar1;
}

