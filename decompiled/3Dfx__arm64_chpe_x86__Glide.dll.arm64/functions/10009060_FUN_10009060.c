/*
 * FUN_10009060 at 10009060
 * undefined FUN_10009060(void)
 * Address ranges: 10009060-1000909b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10009060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100947bc;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x10009094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1009d00c)(param_1[1]);
    return;
  }
  return;
}

