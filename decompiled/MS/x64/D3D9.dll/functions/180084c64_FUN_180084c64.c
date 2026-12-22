/*
 * FUN_180084c64 at 180084c64
 * undefined __fastcall FUN_180084c64(undefined8 param_1, uint * param_2, undefined4 param_3, uint param_4, int param_5, longlong param_6, longlong * param_7, char param_8, char param_9)
 * Address ranges: 180084c64-180084cb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180084c64(undefined8 param_1,uint *param_2,undefined4 param_3,uint param_4,int param_5,
                  longlong param_6,longlong *param_7,char param_8,char param_9)

{
  if (1 < *(byte *)(*(longlong *)(param_6 + 0x10) + 0x4aa0)) {
    FUN_18007b4d8(param_6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  FUN_1800847bc(param_6,param_2,param_3,param_4,param_5,param_6,param_8,param_9);
  return;
}

