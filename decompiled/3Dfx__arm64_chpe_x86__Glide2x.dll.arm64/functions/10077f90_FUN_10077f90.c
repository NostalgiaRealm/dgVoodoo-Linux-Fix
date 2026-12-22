/*
 * FUN_10077f90 at 10077f90
 * undefined FUN_10077f90(void)
 * Address ranges: 10077f90-10077fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10077f90(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x3a4) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x254);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

