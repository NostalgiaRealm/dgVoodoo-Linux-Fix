/*
 * FUN_100356de at 100356de
 * undefined __stdcall FUN_100356de(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100356de-10035707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100356de(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_100236d5(piVar1 + 0xb,0x10062560);
  (**(code **)(*piVar1 + 0x34))(param_2,param_3,iVar2);
  return;
}

