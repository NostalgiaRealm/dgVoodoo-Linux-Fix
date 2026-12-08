/*
 * FUN_1001ca7b at 1001ca7b
 * int __fastcall FUN_1001ca7b(int * param_1, uint * param_2, undefined4 param_3, int param_4)
 * Address ranges: 1001ca7b-1001cade
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1001ca7b(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  if ((*param_2 & 0x8000) != 0) {
    if (param_4 != 2) {
      FUN_1001c34e(param_1,(int)param_2);
      param_4 = 2;
    }
    FUN_10057777((int *)(param_2 + 3),param_1,1);
  }
  return param_4;
}

