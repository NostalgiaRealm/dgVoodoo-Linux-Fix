/*
 * FUN_1007ec58 at 1007ec58
 * undefined FUN_1007ec58(void)
 * Address ranges: 1007ec58-1007ecd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ec58(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_10088ba8(*puVar1,param_4,0,0,0x2000);
  FUN_10088ba8(*puVar1,param_3,0,0,0x1000);
  FUN_1008a7d0(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

