/*
 * FUN_100f03c8 at 100f03c8
 * undefined FUN_100f03c8(void)
 * Address ranges: 100f03c8-100f0447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f03c8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_100e14f8(*puVar1,param_4,0,0,0x2000);
  FUN_100e14f8(*puVar1,param_3,0,0,0x1000);
  FUN_100e34f0(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

