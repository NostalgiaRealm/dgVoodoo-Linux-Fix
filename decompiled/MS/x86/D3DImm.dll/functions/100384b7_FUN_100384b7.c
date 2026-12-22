/*
 * FUN_100384b7 at 100384b7
 * undefined __stdcall FUN_100384b7(int * param_1, int param_2, undefined4 param_3, int param_4)
 * Address ranges: 100384b7-100385af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100384b7(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int in_stack_00000014;
  int iStack00000020;
  
  iStack00000020 = in_stack_00000014 + 0x10;
  piVar1 = (int *)(param_2 + 0x10);
  if (param_4 == 0) {
    FUN_10057f87(piVar1,param_1,0x36);
    FUN_10057f87(piVar1,param_1,0x36);
    FUN_10057f87(piVar1,param_1,0x36);
  }
  else {
    FUN_10057f87(piVar1,param_1,0x11);
    FUN_10057f87(piVar1,param_1,0x11);
    FUN_10057f87(piVar1,param_1,0x11);
  }
  return;
}

