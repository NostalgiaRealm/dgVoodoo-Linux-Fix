/*
 * FUN_10089ded at 10089ded
 * int __fastcall FUN_10089ded(int * param_1, uint * param_2, undefined4 param_3, int param_4)
 * Address ranges: 10089ded-10089e50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10089ded(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  if ((*param_2 & 0x8000) != 0) {
    if (param_4 != 2) {
      FUN_100896c0(param_1,(int)param_2);
      param_4 = 2;
    }
    FUN_100c3f11((int *)(param_2 + 3),param_1,1);
  }
  return param_4;
}

