/*
 * FUN_180085bbc at 180085bbc
 * undefined __fastcall FUN_180085bbc(undefined8 param_1, uint * param_2, undefined4 param_3, uint param_4, int param_5, longlong param_6, longlong * param_7, char param_8, char param_9)
 * Address ranges: 180085bbc-180085c0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180085bbc(undefined8 param_1,uint *param_2,undefined4 param_3,uint param_4,int param_5,
                  longlong param_6,longlong *param_7,char param_8,char param_9)

{
  if (1 < *(byte *)(*(longlong *)(param_6 + 0x10) + 0x4a6c)) {
    FUN_18007c3e4(param_6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  FUN_180085714(param_6,param_2,param_3,param_4,param_5,param_6,param_8,param_9);
  return;
}

