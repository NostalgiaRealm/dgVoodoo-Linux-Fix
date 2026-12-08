/*
 * FUN_100c0c90 at 100c0c90
 * undefined FUN_100c0c90(void)
 * Address ranges: 100c0c90-100c0cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c0c90(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

