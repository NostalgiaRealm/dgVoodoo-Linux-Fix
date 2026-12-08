/*
 * FUN_180021fd0 at 180021fd0
 * undefined __cdecl FUN_180021fd0(longlong * param_1)
 * Address ranges: 180021fd0-180021ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021fd0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1[1];
  iVar2 = FUN_180017de8(*param_1);
  *(bool *)lVar1 = iVar2 != 0;
  return;
}

