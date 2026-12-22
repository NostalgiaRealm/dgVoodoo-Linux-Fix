/*
 * FUN_10034f30 at 10034f30
 * undefined __stdcall FUN_10034f30(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10034f30-10034f59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034f30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0x11,0x100623c0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}

