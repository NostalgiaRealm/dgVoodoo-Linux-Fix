/*
 * FUN_10052570 at 10052570
 * undefined FUN_10052570(void)
 * Address ranges: 10052570-100525ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052570(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100a9144;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x100525a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100b200c)(param_1[1]);
    return;
  }
  return;
}

