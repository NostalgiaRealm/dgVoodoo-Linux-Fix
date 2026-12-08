/*
 * FUN_10014800 at 10014800
 * undefined FUN_10014800(void)
 * Address ranges: 10014800-10014823
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10014800(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xe0;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

