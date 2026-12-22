/*
 * FUN_1011d010 at 1011d010
 * undefined FUN_1011d010(void)
 * Address ranges: 1011d010-1011d04b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011d010(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10149da4;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x1011d044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_10154048)(param_1[1]);
    return;
  }
  return;
}

