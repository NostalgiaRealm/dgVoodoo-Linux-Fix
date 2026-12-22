/*
 * FUN_100023f0 at 100023f0
 * undefined FUN_100023f0(void)
 * Address ranges: 100023f0-1000242f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100023f0(void)

{
  undefined8 uVar1;
  
  if (((*(char *)(DAT_100cd0c0 + 0x786) == '\0') || (*(int *)(DAT_100cd0c0 + 0x7d4) == 0)) ||
     (*(int *)(DAT_100cd0c0 + 0x7d8) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

