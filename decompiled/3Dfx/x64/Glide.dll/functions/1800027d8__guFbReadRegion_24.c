/*
 * _guFbReadRegion@24 at 1800027d8
 * undefined __fastcall _guFbReadRegion@24(uint param_1, uint param_2, int param_3, int param_4, undefined8 param_5, undefined4 param_6)
 * Address ranges: 1800027d8-180002818
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFbReadRegion_24(uint param_1,uint param_2,int param_3,int param_4,undefined8 param_5,
                       undefined4 param_6)

{
  undefined *puVar1;
  
                    /* 0x27d8  118  _guFbReadRegion@24
                       0x27d8  279  guFbReadRegion */
  puVar1 = FUN_180014d60();
  FUN_1800162e8((longlong)puVar1,DAT_18006b8e0,param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}

