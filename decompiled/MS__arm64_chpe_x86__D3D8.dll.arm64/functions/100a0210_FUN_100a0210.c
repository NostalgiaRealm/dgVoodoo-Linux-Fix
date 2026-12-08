/*
 * FUN_100a0210 at 100a0210
 * undefined FUN_100a0210(void)
 * Address ranges: 100a0210-100a0233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100a0210(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

