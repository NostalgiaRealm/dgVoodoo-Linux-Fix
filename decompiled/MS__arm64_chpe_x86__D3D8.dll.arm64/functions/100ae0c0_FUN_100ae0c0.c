/*
 * FUN_100ae0c0 at 100ae0c0
 * undefined FUN_100ae0c0(void)
 * Address ranges: 100ae0c0-100ae0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ae0c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return iVar1;
}

