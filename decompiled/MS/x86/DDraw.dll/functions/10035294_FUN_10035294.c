/*
 * FUN_10035294 at 10035294
 * undefined __stdcall FUN_10035294(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10035294-100352bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035294(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100236d5(piVar1 + 0x11,0x100623a0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}

