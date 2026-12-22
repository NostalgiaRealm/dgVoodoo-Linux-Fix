/*
 * FUN_10034bfa at 10034bfa
 * undefined __stdcall FUN_10034bfa(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10034bfa-10034c23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034bfa(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0x11,0x100623a0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}

