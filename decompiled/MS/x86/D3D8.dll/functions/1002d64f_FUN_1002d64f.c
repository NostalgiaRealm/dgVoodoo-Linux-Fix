/*
 * FUN_1002d64f at 1002d64f
 * undefined8 __stdcall FUN_1002d64f(undefined4 * param_1)
 * Address ranges: 1002d64f-1002d688
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002d64f(undefined4 *param_1)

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

