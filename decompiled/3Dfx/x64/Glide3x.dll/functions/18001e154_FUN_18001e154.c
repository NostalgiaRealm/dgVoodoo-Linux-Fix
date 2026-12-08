/*
 * FUN_18001e154 at 18001e154
 * undefined __fastcall FUN_18001e154(longlong * param_1)
 * Address ranges: 18001e154-18001e179
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e154(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180014440(*(longlong *)(*param_1 + 0x3300));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

