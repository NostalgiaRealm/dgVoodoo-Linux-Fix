/*
 * FUN_1000d830 at 1000d830
 * undefined FUN_1000d830(void)
 * Address ranges: 1000d830-1000d863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000d830(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 0xff) {
    param_1 = 0x1b;
  }
  if (param_1 < 0x1c) {
    uVar1 = *(undefined1 *)(param_1 + 0x100a9df8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

