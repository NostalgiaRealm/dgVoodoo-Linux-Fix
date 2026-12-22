/*
 * FUN_10035bd6 at 10035bd6
 * undefined __stdcall FUN_10035bd6(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10035bd6-10035bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035bd6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100230cb(piVar1 + 0xb,0x10062410);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

