/*
 * FUN_18002bbe0 at 18002bbe0
 * undefined __fastcall FUN_18002bbe0(longlong * param_1)
 * Address ranges: 18002bbe0-18002bc05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002bbe0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180020f98(*(longlong *)(*param_1 + 0x3180));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

