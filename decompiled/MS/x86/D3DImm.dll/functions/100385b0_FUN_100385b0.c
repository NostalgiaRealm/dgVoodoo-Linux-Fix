/*
 * FUN_100385b0 at 100385b0
 * undefined __stdcall FUN_100385b0(int * param_1, int param_2)
 * Address ranges: 100385b0-100386cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100385b0(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int in_stack_00000018;
  
  piVar1 = (int *)(param_2 + 0x10);
  uVar2 = FUN_100571da((int)piVar1,1,'\0');
  if (in_stack_00000018 == 0) {
    FUN_10057f87(piVar1,param_1,0x10);
    FUN_10057f87(piVar1,param_1,0x44);
  }
  else if (*piVar1 == 0x10040) {
    FUN_10057f87(piVar1,param_1,0xe);
  }
  else {
    FUN_10057f87(piVar1,param_1,0x81);
  }
  FUN_10057f87(piVar1,param_1,0x38);
  FUN_10057f87(piVar1,param_1,0x27);
  FUN_10057f87(piVar1,param_1,1);
  FUN_100572ce((int)piVar1,uVar2);
  return;
}

