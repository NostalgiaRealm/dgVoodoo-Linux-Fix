/*
 * FUN_1010cc98 at 1010cc98
 * undefined FUN_1010cc98(void)
 * Address ranges: 1010cc98-1010cd17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010cc98(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_100fb648(*puVar1,param_4,0,0,0x2000);
  FUN_100fb648(*puVar1,param_3,0,0,0x1000);
  FUN_100fd880(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

