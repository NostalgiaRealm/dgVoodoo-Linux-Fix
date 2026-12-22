/*
 * FUN_1005792f at 1005792f
 * undefined __stdcall FUN_1005792f(int * param_1, int param_2)
 * Address ranges: 1005792f-10057a4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005792f(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int in_stack_00000018;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a1397((int)piVar1,1,'\0');
  if (in_stack_00000018 == 0) {
    FUN_100a213e(piVar1,param_1,0x10);
    FUN_100a213e(piVar1,param_1,0x44);
  }
  else if (*piVar1 == 0x10040) {
    FUN_100a213e(piVar1,param_1,0xe);
  }
  else {
    FUN_100a213e(piVar1,param_1,0x81);
  }
  FUN_100a213e(piVar1,param_1,0x38);
  FUN_100a213e(piVar1,param_1,0x27);
  FUN_100a213e(piVar1,param_1,1);
  FUN_100a1435((int)piVar1,uVar2);
  return;
}

