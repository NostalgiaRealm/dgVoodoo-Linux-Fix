/*
 * FUN_100e3390 at 100e3390
 * undefined FUN_100e3390(void)
 * Address ranges: 100e3390-100e340f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100e3390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_10149da4;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_10154054)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_100e1a68(param_1,&local_20,param_3);
  FUN_1011d010(&local_20);
  return uVar1;
}

