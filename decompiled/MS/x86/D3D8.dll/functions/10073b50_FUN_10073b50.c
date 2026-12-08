/*
 * FUN_10073b50 at 10073b50
 * int __fastcall FUN_10073b50(int * param_1, uint * param_2, undefined4 param_3, int param_4)
 * Address ranges: 10073b50-10073bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10073b50(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  if ((*param_2 & 0x8000) != 0) {
    if (param_4 != 2) {
      FUN_10073423(param_1,(int)param_2);
      param_4 = 2;
    }
    FUN_100a15d8((int *)(param_2 + 3),param_1,1);
  }
  return param_4;
}

