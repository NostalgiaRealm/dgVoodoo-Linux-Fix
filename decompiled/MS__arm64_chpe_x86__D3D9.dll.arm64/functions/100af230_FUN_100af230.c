/*
 * FUN_100af230 at 100af230
 * undefined FUN_100af230(void)
 * Address ranges: 100af230-100af24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100af230(int param_1)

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

