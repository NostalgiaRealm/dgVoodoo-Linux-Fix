/*
 * FUN_10034afe at 10034afe
 * undefined __stdcall FUN_10034afe(int param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, int param_6)
 * Address ranges: 10034afe-10034b44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034afe(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5
                 ,int param_6)

{
  if ((param_4 == (int *)0x0) || (*param_4 != 0x6c)) {
    FUN_10028a5a(param_1,param_2,param_3,param_4,param_5,param_6,0,(int *)0x0);
  }
  else {
    FUN_10034ab5(param_1,param_2,param_3,param_4,param_5,param_6,0);
  }
  return;
}

