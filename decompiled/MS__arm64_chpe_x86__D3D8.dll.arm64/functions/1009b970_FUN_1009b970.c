/*
 * FUN_1009b970 at 1009b970
 * undefined FUN_1009b970(void)
 * Address ranges: 1009b970-1009b993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009b970(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

