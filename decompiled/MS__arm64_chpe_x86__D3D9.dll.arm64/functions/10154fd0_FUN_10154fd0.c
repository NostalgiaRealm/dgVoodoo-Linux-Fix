/*
 * FUN_10154fd0 at 10154fd0
 * undefined FUN_10154fd0(void)
 * Address ranges: 10154fd0-1015500b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10154fd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_101854a4;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x10155004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1019104c)(param_1[1]);
    return;
  }
  return;
}

