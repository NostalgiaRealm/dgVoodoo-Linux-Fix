/*
 * FUN_1009af40 at 1009af40
 * undefined FUN_1009af40(void)
 * Address ranges: 1009af40-1009af63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009af40(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xe0;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

