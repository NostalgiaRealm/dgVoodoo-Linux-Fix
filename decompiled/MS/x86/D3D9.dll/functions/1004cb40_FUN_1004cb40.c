/*
 * FUN_1004cb40 at 1004cb40
 * undefined8 __stdcall FUN_1004cb40(undefined4 * param_1)
 * Address ranges: 1004cb40-1004cb74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004cb40(undefined4 *param_1)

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

