/*
 * FUN_100d2f70 at 100d2f70
 * undefined FUN_100d2f70(void)
 * Address ranges: 100d2f70-100d2f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d2f70(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

