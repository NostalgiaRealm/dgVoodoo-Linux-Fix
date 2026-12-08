/*
 * FUN_100af290 at 100af290
 * undefined FUN_100af290(void)
 * Address ranges: 100af290-100af2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100af290(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xe0;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

