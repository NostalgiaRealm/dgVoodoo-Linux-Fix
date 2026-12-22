/*
 * FUN_1007d428 at 1007d428
 * undefined FUN_1007d428(void)
 * Address ranges: 1007d428-1007d457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007d428(int param_1)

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

