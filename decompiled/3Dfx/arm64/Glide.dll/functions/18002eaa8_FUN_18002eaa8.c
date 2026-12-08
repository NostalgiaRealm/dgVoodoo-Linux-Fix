/*
 * FUN_18002eaa8 at 18002eaa8
 * undefined __cdecl FUN_18002eaa8(longlong * param_1)
 * Address ranges: 18002eaa8-18002ead3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002eaa8(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180024060(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

