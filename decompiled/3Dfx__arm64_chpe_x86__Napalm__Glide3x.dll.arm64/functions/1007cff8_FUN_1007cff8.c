/*
 * FUN_1007cff8 at 1007cff8
 * undefined FUN_1007cff8(void)
 * Address ranges: 1007cff8-1007d077
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007cff8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_10070918(*puVar1,param_4,0,0,0x2000);
  FUN_10070918(*puVar1,param_3,0,0,0x1000);
  FUN_10072260(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

