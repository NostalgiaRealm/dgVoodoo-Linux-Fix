/*
 * FUN_18002d3f0 at 18002d3f0
 * undefined __cdecl FUN_18002d3f0(longlong * param_1)
 * Address ranges: 18002d3f0-18002d41b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d3f0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180022ce0(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

