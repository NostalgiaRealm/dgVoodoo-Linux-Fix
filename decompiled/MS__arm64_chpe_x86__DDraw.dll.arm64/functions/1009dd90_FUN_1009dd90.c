/*
 * FUN_1009dd90 at 1009dd90
 * undefined FUN_1009dd90(void)
 * Address ranges: 1009dd90-1009ddcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009dd90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100c12b0;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x1009ddc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100c907c)(param_1[1]);
    return;
  }
  return;
}

