/*
 * FUN_10035656 at 10035656
 * undefined __stdcall FUN_10035656(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10035656-1003567f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035656(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100236d5(piVar1 + 0xb,0x10062430);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

