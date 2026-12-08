/*
 * FUN_18002c088 at 18002c088
 * undefined __fastcall FUN_18002c088(longlong * param_1)
 * Address ranges: 18002c088-18002c0ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c088(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180021440(*(longlong *)(*param_1 + 0x3180));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

