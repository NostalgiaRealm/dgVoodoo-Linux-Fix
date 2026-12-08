/*
 * FUN_100af260 at 100af260
 * undefined FUN_100af260(void)
 * Address ranges: 100af260-100af283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100af260(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xdc;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

