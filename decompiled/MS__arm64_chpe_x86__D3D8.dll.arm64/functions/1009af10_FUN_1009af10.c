/*
 * FUN_1009af10 at 1009af10
 * undefined FUN_1009af10(void)
 * Address ranges: 1009af10-1009af33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009af10(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xdc;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

