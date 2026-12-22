/*
 * FUN_10057810 at 10057810
 * undefined __stdcall FUN_10057810(int * param_1, int param_2, undefined4 param_3, int param_4)
 * Address ranges: 10057810-1005792e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057810(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (param_4 == 0) {
    FUN_100a213e(piVar1,param_1,0x36);
    FUN_100a213e(piVar1,param_1,0x36);
    FUN_100a213e(piVar1,param_1,0x36);
  }
  else {
    FUN_100a213e(piVar1,param_1,0x11);
    FUN_100a213e(piVar1,param_1,0x11);
    FUN_100a213e(piVar1,param_1,0x11);
  }
  return;
}

