/*
 * FUN_100249b0 at 100249b0
 * undefined FUN_100249b0(void)
 * Address ranges: 100249b0-100249d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100249b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

