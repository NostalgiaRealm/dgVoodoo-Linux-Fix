/*
 * FUN_10029e30 at 10029e30
 * undefined FUN_10029e30(void)
 * Address ranges: 10029e30-10029e53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10029e30(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x130;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

