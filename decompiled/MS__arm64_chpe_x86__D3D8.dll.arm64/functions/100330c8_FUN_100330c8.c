/*
 * FUN_100330c8 at 100330c8
 * undefined FUN_100330c8(void)
 * Address ranges: 100330c8-10033107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100330c8(void)

{
  undefined8 uVar1;
  
  if (((*(char *)(DAT_1015cfec + 0x786) == '\0') || (*(int *)(DAT_1015cfec + 0x7d4) == 0)) ||
     (*(int *)(DAT_1015cfec + 0x7d8) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

