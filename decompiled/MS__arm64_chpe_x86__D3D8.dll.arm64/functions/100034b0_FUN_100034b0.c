/*
 * FUN_100034b0 at 100034b0
 * undefined FUN_100034b0(void)
 * Address ranges: 100034b0-100034db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100034b0(int param_1)

{
  undefined8 uVar1;
  
  if ((param_1 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(param_1 - 0x46U & 0x1f) & 1) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

