/*
 * FUN_10123e08 at 10123e08
 * undefined FUN_10123e08(void)
 * Address ranges: 10123e08-10123e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10123e08(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_101141b8(*puVar1,param_4,0,0,0x2000);
  FUN_101141b8(*puVar1,param_3,0,0,0x1000);
  FUN_101161b0(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

