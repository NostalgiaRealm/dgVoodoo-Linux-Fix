/*
 * FUN_1009b9b0 at 1009b9b0
 * undefined FUN_1009b9b0(void)
 * Address ranges: 1009b9b0-1009b9d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009b9b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

