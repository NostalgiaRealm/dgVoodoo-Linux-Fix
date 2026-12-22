/*
 * FUN_1009ed50 at 1009ed50
 * undefined FUN_1009ed50(void)
 * Address ranges: 1009ed50-1009ed8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009ed50(undefined4 param_1)

{
  undefined8 uVar1;
  
  if (DAT_100cd0ac < DAT_100cd0a8) {
    *(undefined4 *)(DAT_100cd0a4 + DAT_100cd0ac * 4) = param_1;
    DAT_100cd0ac = DAT_100cd0ac + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

