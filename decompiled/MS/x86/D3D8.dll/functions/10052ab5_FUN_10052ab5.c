/*
 * FUN_10052ab5 at 10052ab5
 * undefined __stdcall FUN_10052ab5(int * param_1, int param_2)
 * Address ranges: 10052ab5-10052c7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052ab5(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a0839((int)piVar1,3,'\x01');
  uVar3 = FUN_100a0839((int)piVar1,1,'\x01');
  uVar4 = FUN_100a0839((int)piVar1,1,'\x01');
  if (*(char *)(param_2 + 0x49e) == '\0') {
    FUN_100a15d8(piVar1,param_1,0);
  }
  FUN_100a15d8(piVar1,param_1,0);
  FUN_100a15d8(piVar1,param_1,0x10);
  FUN_100a15d8(piVar1,param_1,0x10);
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a15d8(piVar1,param_1,0xe);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x10);
  FUN_100a15d8(piVar1,param_1,0x44);
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a08d7((int)piVar1,uVar2);
  FUN_100a08d7((int)piVar1,uVar3);
  FUN_100a08d7((int)piVar1,uVar4);
  return;
}

