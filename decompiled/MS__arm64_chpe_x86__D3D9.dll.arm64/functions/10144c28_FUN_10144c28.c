/*
 * FUN_10144c28 at 10144c28
 * undefined FUN_10144c28(void)
 * Address ranges: 10144c28-10144ca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10144c28(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_10132788(*puVar1,param_4,0,0,0x2000);
  FUN_10132788(*puVar1,param_3,0,0,0x1000);
  FUN_101349c0(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

