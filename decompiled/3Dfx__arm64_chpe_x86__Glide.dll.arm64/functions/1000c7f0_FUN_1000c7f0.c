/*
 * FUN_1000c7f0 at 1000c7f0
 * undefined FUN_1000c7f0(void)
 * Address ranges: 1000c7f0-1000c82b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000c7f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1009e7bc;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x1000c824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100a700c)(param_1[1]);
    return;
  }
  return;
}

