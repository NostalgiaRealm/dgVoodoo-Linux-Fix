/*
 * FUN_10026000 at 10026000
 * undefined FUN_10026000(void)
 * Address ranges: 10026000-10026023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10026000(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x130;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

