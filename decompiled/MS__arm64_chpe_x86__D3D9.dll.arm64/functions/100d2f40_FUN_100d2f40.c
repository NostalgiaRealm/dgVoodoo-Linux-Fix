/*
 * FUN_100d2f40 at 100d2f40
 * undefined FUN_100d2f40(void)
 * Address ranges: 100d2f40-100d2f63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d2f40(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x130;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

