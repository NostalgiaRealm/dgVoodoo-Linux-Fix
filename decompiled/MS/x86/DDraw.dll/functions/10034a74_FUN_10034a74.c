/*
 * FUN_10034a74 at 10034a74
 * undefined __stdcall FUN_10034a74(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10034a74-10034a9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034a74(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100236d5(piVar1 + 0x11,0x10062560);
  (**(code **)(*piVar1 + 0x20))(param_2,param_3,iVar2);
  return;
}

