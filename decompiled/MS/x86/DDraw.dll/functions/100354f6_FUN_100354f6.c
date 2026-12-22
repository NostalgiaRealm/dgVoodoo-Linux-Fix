/*
 * FUN_100354f6 at 100354f6
 * undefined __stdcall FUN_100354f6(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100354f6-1003551f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100354f6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0xb,0x100623d0);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

