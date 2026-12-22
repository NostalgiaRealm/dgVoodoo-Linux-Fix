/*
 * FUN_1010d9c8 at 1010d9c8
 * undefined FUN_1010d9c8(void)
 * Address ranges: 1010d9c8-1010da0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1010d9c8(int param_1)

{
  undefined8 uVar1;
  
  if ((param_1 - 0x14U & 0xfffffffd) == 0) {
    uVar1 = 4;
  }
  else if ((param_1 - 0x15U & 0xfffffffd) == 0) {
    uVar1 = 3;
  }
  else if (param_1 == 0x18) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

