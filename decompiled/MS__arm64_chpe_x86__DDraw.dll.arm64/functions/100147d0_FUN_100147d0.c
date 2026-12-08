/*
 * FUN_100147d0 at 100147d0
 * undefined FUN_100147d0(void)
 * Address ranges: 100147d0-100147f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100147d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xdc;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

