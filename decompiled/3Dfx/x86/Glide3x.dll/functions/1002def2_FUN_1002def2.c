/*
 * FUN_1002def2 at 1002def2
 * int * __fastcall FUN_1002def2(int param_1)
 * Address ranges: 1002def2-1002df30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1002def2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + -4);
  iVar5 = *piVar1;
  iVar4 = iVar5 * 0x10 + param_1;
  while (iVar5 != 0) {
    iVar2 = iVar4 + -0x10;
    iVar5 = iVar5 + -1;
    piVar3 = (int *)(iVar4 + -0xc);
    iVar4 = iVar2;
    if (*piVar3 != 0) {
      FUN_1002dfef(*piVar3);
    }
  }
  FUN_10052dc1(piVar1);
  return piVar1;
}

