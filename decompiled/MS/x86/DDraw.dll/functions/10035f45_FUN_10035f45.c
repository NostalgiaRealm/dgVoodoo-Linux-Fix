/*
 * FUN_10035f45 at 10035f45
 * undefined __stdcall FUN_10035f45(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10035f45-10035f6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035f45(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100236d5(piVar1 + 0xb,0x100623f0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

