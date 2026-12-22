/*
 * FUN_1001a19b at 1001a19b
 * undefined __cdecl FUN_1001a19b(int * param_1)
 * Address ranges: 1001a19b-1001a1bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001a19b(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001156a(*(int *)(*param_1 + 0x365c));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

