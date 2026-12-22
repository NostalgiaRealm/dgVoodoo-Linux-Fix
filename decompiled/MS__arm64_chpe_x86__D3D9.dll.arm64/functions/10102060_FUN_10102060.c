/*
 * FUN_10102060 at 10102060
 * undefined FUN_10102060(void)
 * Address ranges: 10102060-10102083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10102060(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(char *)(param_1 + 0x10) = '\0';
    uVar1 = 0;
  }
  return uVar1;
}

