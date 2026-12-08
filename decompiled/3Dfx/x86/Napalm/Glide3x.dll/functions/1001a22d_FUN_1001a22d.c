/*
 * FUN_1001a22d at 1001a22d
 * undefined __cdecl FUN_1001a22d(int * param_1)
 * Address ranges: 1001a22d-1001a24d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001a22d(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001160c(*(int *)(*param_1 + 0x365c));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

