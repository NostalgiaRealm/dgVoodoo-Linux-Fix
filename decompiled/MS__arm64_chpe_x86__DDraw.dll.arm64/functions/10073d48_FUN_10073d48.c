/*
 * FUN_10073d48 at 10073d48
 * undefined FUN_10073d48(void)
 * Address ranges: 10073d48-10073dc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073d48(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_1007d8d0(*puVar1,param_4,0,0,0x2000);
  FUN_1007d8d0(*puVar1,param_3,0,0,0x1000);
  FUN_1007f790(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

