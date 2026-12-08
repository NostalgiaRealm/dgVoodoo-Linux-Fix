/*
 * FUN_18002dc38 at 18002dc38
 * undefined __cdecl FUN_18002dc38(longlong * param_1)
 * Address ranges: 18002dc38-18002dc63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dc38(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_1800231f0(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

