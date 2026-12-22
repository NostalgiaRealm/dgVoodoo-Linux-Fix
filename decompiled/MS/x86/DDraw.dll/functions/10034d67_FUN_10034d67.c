/*
 * FUN_10034d67 at 10034d67
 * undefined __stdcall FUN_10034d67(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10034d67-10034d90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034d67(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0x11,0x100623b0);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}

