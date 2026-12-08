/*
 * FUN_100147a0 at 100147a0
 * undefined FUN_100147a0(void)
 * Address ranges: 100147a0-100147bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100147a0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
  }
  return uVar1;
}

