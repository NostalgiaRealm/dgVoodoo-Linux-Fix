/*
 * _guFbWriteRegion@24 at 18000281c
 * undefined __fastcall _guFbWriteRegion@24(uint param_1, uint param_2, int param_3, uint param_4, undefined8 param_5, int param_6)
 * Address ranges: 18000281c-180002876
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFbWriteRegion_24(uint param_1,uint param_2,int param_3,uint param_4,undefined8 param_5,
                        int param_6)

{
  undefined *puVar1;
  
                    /* 0x281c  119  _guFbWriteRegion@24
                       0x281c  280  guFbWriteRegion */
  puVar1 = FUN_180014d60();
  FUN_1800161ac((longlong)puVar1,DAT_18006b8e4,param_1,param_2,DAT_18006b8a4,param_3,param_4,param_6
                ,param_5,0,0);
  return;
}

