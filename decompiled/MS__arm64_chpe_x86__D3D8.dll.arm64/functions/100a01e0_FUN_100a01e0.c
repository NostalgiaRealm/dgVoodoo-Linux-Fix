/*
 * FUN_100a01e0 at 100a01e0
 * undefined FUN_100a01e0(void)
 * Address ranges: 100a01e0-100a0203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100a01e0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x130;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

