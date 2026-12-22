/*
 * FUN_1009aee0 at 1009aee0
 * undefined FUN_1009aee0(void)
 * Address ranges: 1009aee0-1009aeff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009aee0(int param_1)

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

