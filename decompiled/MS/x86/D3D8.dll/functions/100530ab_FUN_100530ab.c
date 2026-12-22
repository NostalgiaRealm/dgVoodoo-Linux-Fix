/*
 * FUN_100530ab at 100530ab
 * undefined __stdcall FUN_100530ab(int * param_1, int param_2)
 * Address ranges: 100530ab-10053331
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100530ab(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x49e) != '\0') {
    FUN_10053332(param_1,param_2);
    FUN_10053332(param_1,param_2);
    FUN_10053332(param_1,param_2);
    uVar2 = FUN_100a1397((int)piVar1,3,'\x01');
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0);
    FUN_100a213e((int *)(param_2 + 0x18),param_1,0x38);
    FUN_100a213e(piVar1,param_1,0x32);
    FUN_100a1435((int)piVar1,uVar2);
  }
  return;
}

