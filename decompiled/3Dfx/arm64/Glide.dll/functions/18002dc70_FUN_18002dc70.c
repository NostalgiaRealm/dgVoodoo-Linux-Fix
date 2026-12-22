/*
 * FUN_18002dc70 at 18002dc70
 * undefined __cdecl FUN_18002dc70(longlong * param_1)
 * Address ranges: 18002dc70-18002dc9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dc70(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180023560(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

