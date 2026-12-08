/*
 * FUN_10006010 at 10006010
 * undefined FUN_10006010(void)
 * Address ranges: 10006010-10006047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10006010(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10006048(param_1);
  *(bool *)(param_1 + 0x27) = iVar1 != 0;
  return iVar1 != 0;
}

