/*
 * FUN_180021268 at 180021268
 * undefined __cdecl FUN_180021268(longlong * param_1)
 * Address ranges: 180021268-180021293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021268(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_1800176d8(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

