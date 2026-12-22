/*
 * FUN_100bd2b0 at 100bd2b0
 * undefined FUN_100bd2b0(void)
 * Address ranges: 100bd2b0-100bd2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bd2b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xdc;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

