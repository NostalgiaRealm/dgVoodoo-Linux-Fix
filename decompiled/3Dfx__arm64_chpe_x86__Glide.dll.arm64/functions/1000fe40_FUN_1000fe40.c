/*
 * FUN_1000fe40 at 1000fe40
 * undefined FUN_1000fe40(void)
 * Address ranges: 1000fe40-1000febf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000fe40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_1009e7bc;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_100a7020)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_1000e528(param_1,&local_20,param_3);
  FUN_1000c7f0(&local_20);
  return uVar1;
}

