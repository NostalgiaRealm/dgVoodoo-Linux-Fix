/*
 * FUN_10089c2e at 10089c2e
 * int __fastcall FUN_10089c2e(int * param_1, uint * param_2, undefined4 param_3, int param_4)
 * Address ranges: 10089c2e-10089c91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10089c2e(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  if ((*param_2 & 0x8000) != 0) {
    if (param_4 != 2) {
      FUN_10089502(param_1,(int)param_2);
      param_4 = 2;
    }
    FUN_100c47f1((int *)(param_2 + 3),param_1,1);
  }
  return param_4;
}

