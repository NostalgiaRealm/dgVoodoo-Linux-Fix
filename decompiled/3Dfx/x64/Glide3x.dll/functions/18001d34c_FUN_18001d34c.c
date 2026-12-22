/*
 * FUN_18001d34c at 18001d34c
 * undefined __fastcall FUN_18001d34c(longlong * param_1)
 * Address ranges: 18001d34c-18001d371
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d34c(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_18001391c(*(longlong *)(*param_1 + 0x3300));
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

