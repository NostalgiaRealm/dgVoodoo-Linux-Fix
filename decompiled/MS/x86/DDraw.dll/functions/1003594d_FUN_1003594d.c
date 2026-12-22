/*
 * FUN_1003594d at 1003594d
 * undefined __stdcall FUN_1003594d(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003594d-10035976
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003594d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0xb,0x100623f0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

