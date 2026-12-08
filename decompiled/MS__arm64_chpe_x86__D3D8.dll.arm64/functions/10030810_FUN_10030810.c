/*
 * FUN_10030810 at 10030810
 * undefined FUN_10030810(void)
 * Address ranges: 10030810-1003084f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10030810(void)

{
  undefined8 uVar1;
  
  if (((*(char *)(DAT_1013ceec + 0x786) == '\0') || (*(int *)(DAT_1013ceec + 0x7d4) == 0)) ||
     (*(int *)(DAT_1013ceec + 0x7d8) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

