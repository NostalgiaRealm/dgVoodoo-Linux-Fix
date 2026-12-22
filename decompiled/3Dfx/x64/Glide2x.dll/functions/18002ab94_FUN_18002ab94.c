/*
 * FUN_18002ab94 at 18002ab94
 * undefined __fastcall FUN_18002ab94(longlong * param_1)
 * Address ranges: 18002ab94-18002abb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ab94(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_18002010c(*(longlong *)(*param_1 + 0x3180));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

