/*
 * FUN_10014770 at 10014770
 * undefined FUN_10014770(void)
 * Address ranges: 10014770-1001478f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10014770(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x148);
  }
  return uVar1;
}

