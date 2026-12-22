/*
 * FUN_180205880 at 180205880
 * undefined FUN_180205880(void)
 * Address ranges: 180205880-1802058af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180205880(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 - 0x46U < 0xf) {
    uVar1 = 4;
  }
  else if (param_1 - 0x44U < 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

