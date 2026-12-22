/*
 * FUN_100729b8 at 100729b8
 * undefined FUN_100729b8(void)
 * Address ranges: 100729b8-10072a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100729b8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_100662d8(*puVar1,param_4,0,0,0x2000);
  FUN_100662d8(*puVar1,param_3,0,0,0x1000);
  FUN_10067c20(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

