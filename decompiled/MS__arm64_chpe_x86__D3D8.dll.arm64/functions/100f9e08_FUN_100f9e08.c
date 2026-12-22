/*
 * FUN_100f9e08 at 100f9e08
 * undefined FUN_100f9e08(void)
 * Address ranges: 100f9e08-100f9e37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100f9e08(int param_1)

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

