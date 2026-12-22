/*
 * FUN_10055bb0 at 10055bb0
 * undefined FUN_10055bb0(void)
 * Address ranges: 10055bb0-10055c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10055bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined **local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  local_20 = &PTR_FUN_100a9144;
  local_18 = 1;
  local_1c = (*(code *)PTR_FUN_100b2020)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_10054298(param_1,&local_20,param_3);
  FUN_10052570(&local_20);
  return uVar1;
}

