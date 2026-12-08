/*
 * FUN_10008c10 at 10008c10
 * undefined FUN_10008c10(void)
 * Address ranges: 10008c10-10008c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10008c10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1009478c;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x10008c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1009d00c)(param_1[1]);
    return;
  }
  return;
}

