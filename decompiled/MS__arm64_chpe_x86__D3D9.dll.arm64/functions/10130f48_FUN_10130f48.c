/*
 * FUN_10130f48 at 10130f48
 * undefined FUN_10130f48(void)
 * Address ranges: 10130f48-10130f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10130f48(int param_1)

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

