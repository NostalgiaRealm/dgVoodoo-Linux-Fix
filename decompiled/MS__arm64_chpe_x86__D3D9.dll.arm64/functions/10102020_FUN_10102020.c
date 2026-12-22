/*
 * FUN_10102020 at 10102020
 * undefined FUN_10102020(void)
 * Address ranges: 10102020-10102047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10102020(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(char *)(param_1 + 0x10) = '\x01';
    uVar1 = 0;
  }
  return uVar1;
}

