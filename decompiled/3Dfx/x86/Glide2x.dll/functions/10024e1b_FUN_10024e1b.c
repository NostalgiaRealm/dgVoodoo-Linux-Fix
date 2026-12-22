/*
 * FUN_10024e1b at 10024e1b
 * undefined __cdecl FUN_10024e1b(int * param_1)
 * Address ranges: 10024e1b-10024e3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10024e1b(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001c673(*(int *)(*param_1 + 0x315c));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

