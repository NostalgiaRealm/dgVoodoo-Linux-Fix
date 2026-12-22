/*
 * FUN_10040314 at 10040314
 * undefined8 __stdcall FUN_10040314(undefined4 * param_1)
 * Address ranges: 10040314-10040348
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10040314(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 1) == '\0') {
    uStack_8 = 0;
  }
  else {
    uStack_8 = 0x80000000;
  }
  return CONCAT44(uStack_8,*(undefined4 *)*param_1);
}

