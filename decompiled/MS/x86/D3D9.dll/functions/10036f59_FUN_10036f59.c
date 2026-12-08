/*
 * FUN_10036f59 at 10036f59
 * undefined8 __stdcall FUN_10036f59(undefined4 * param_1)
 * Address ranges: 10036f59-10036f92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10036f59(undefined4 *param_1)

{
  uint uStack_8;
  
  if (*(char *)(param_1 + 2) == '\0') {
    uStack_8 = 0;
  }
  else {
    uStack_8 = 0x80000000;
  }
  return CONCAT44(param_1[1] | uStack_8,*(undefined4 *)*param_1);
}

