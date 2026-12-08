/*
 * FUN_10056dd3 at 10056dd3
 * undefined __stdcall FUN_10056dd3(int * param_1, int param_2)
 * Address ranges: 10056dd3-10056ef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056dd3(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int in_stack_00000018;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a0839((int)piVar1,1,'\0');
  if (in_stack_00000018 == 0) {
    FUN_100a15d8(piVar1,param_1,0x10);
    FUN_100a15d8(piVar1,param_1,0x44);
  }
  else if (*piVar1 == 0x10040) {
    FUN_100a15d8(piVar1,param_1,0xe);
  }
  else {
    FUN_100a15d8(piVar1,param_1,0x81);
  }
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a15d8(piVar1,param_1,0x27);
  FUN_100a15d8(piVar1,param_1,1);
  FUN_100a08d7((int)piVar1,uVar2);
  return;
}

