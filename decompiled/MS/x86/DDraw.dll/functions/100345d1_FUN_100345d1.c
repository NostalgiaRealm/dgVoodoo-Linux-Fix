/*
 * FUN_100345d1 at 100345d1
 * undefined __stdcall FUN_100345d1(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, int param_6)
 * Address ranges: 100345d1-10034617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100345d1(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5
                 ,int param_6)

{
  if ((param_4 == (int *)0x0) || (*param_4 != 0x6c)) {
    FUN_100282b3(param_1,param_2,param_3,param_4,param_5,param_6,0,(int *)0x0);
  }
  else {
    FUN_10034588(param_1,param_2,param_3,param_4,param_5,param_6,0);
  }
  return;
}

