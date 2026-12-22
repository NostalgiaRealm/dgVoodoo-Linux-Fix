/*
 * FUN_10053332 at 10053332
 * undefined __stdcall FUN_10053332(int * param_1, int param_2)
 * Address ranges: 10053332-1005358c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053332(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_2 + 0x18);
  uVar2 = FUN_100a1397((int)piVar1,1,'\x01');
  uVar3 = FUN_100a1397((int)piVar1,1,'\x01');
  FUN_100a213e(piVar1,param_1,0x32);
  FUN_100a213e(piVar1,param_1,0);
  FUN_100a213e(piVar1,param_1,0x10);
  FUN_100a213e(piVar1,param_1,0x10);
  FUN_100a213e(piVar1,param_1,0x32);
  FUN_100a213e(piVar1,param_1,0x32);
  FUN_100a213e(piVar1,param_1,0x38);
  FUN_100a213e(piVar1,param_1,0x32);
  piVar1 = (int *)(param_2 + 0x18);
  FUN_100a213e(piVar1,param_1,0x38);
  FUN_100a1435((int)piVar1,uVar2);
  FUN_100a1435((int)piVar1,uVar3);
  return;
}

