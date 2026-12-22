/*
 * FUN_1006cc35 at 1006cc35
 * undefined __stdcall FUN_1006cc35(int * param_1, int param_2, undefined4 param_3, int param_4)
 * Address ranges: 1006cc35-1006cd53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006cc35(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (param_4 == 0) {
    FUN_100c47f1(piVar1,param_1,0x36);
    FUN_100c47f1(piVar1,param_1,0x36);
    FUN_100c47f1(piVar1,param_1,0x36);
  }
  else {
    FUN_100c47f1(piVar1,param_1,0x11);
    FUN_100c47f1(piVar1,param_1,0x11);
    FUN_100c47f1(piVar1,param_1,0x11);
  }
  return;
}

