/*
 * FUN_1001fba0 at 1001fba0
 * undefined FUN_1001fba0(void)
 * Address ranges: 1001fba0-1001fbe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fba0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1003dc70(param_1);
  *(bool *)(param_1 + 0x27) = iVar1 != 0;
  if (iVar1 == 0) {
    FUN_1003d9d8(param_1,0);
  }
  return;
}

