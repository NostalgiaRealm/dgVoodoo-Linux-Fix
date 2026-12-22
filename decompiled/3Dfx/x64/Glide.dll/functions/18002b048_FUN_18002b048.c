/*
 * FUN_18002b048 at 18002b048
 * undefined __fastcall FUN_18002b048(longlong * param_1)
 * Address ranges: 18002b048-18002b06d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b048(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_1800205c0(*(longlong *)(*param_1 + 0x3180));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

