/*
 * FUN_100713d2 at 100713d2
 * undefined __stdcall FUN_100713d2(uint * param_1, uint param_2, uint param_3, int param_4, int param_5, int * param_6, char param_7, char param_8)
 * Address ranges: 100713d2-10071416
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100713d2(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                 char param_7,char param_8)

{
  if (*(byte *)(*(int *)(param_5 + 0x10) + 0x4aa0) < 2) {
    FUN_10070fe2(param_1,param_2,param_3,param_4,param_5,param_7,param_8);
  }
  else {
    FUN_1006a8ca(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

