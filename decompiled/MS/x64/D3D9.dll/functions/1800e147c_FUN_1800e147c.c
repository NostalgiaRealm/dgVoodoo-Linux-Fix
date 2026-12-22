/*
 * FUN_1800e147c at 1800e147c
 * longlong __fastcall FUN_1800e147c(longlong param_1)
 * Address ranges: 1800e147c-1800e14b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e147c(longlong param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0xb50) == -1) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0xb48) + 1;
    *(longlong *)(param_1 + 0xb48) = lVar1;
    FUN_1800e134c(param_1,lVar1);
  }
  return lVar1;
}

