/*
 * FUN_100527d0 at 100527d0
 * undefined __stdcall FUN_100527d0(int * param_1, int param_2)
 * Address ranges: 100527d0-10052a2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100527d0(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a0839((int)piVar1,1,'\x01');
  uVar3 = FUN_100a0839((int)piVar1,1,'\x01');
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0);
  FUN_100a15d8(piVar1,param_1,0x10);
  FUN_100a15d8(piVar1,param_1,0x10);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x32);
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a15d8(piVar1,param_1,0x32);
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100a15d8(piVar1,param_1,0x38);
  FUN_100a08d7((int)piVar1,uVar2);
  FUN_100a08d7((int)piVar1,uVar3);
  return;
}

