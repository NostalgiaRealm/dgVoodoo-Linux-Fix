/*
 * FUN_100251b4 at 100251b4
 * undefined __cdecl FUN_100251b4(int * param_1)
 * Address ranges: 100251b4-100251d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100251b4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001ca0c(*(int *)(*param_1 + 0x315c));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

