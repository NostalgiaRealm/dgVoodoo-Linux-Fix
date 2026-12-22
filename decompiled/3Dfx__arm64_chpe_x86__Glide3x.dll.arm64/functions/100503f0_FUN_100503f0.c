/*
 * FUN_100503f0 at 100503f0
 * undefined FUN_100503f0(void)
 * Address ranges: 100503f0-1005046f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100503f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_100a2d64;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_100aa020)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_1004ead8(param_1,&local_20,param_3);
  FUN_1004cdb0(&local_20);
  return uVar1;
}

