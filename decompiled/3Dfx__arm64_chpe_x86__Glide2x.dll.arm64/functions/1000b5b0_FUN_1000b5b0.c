/*
 * FUN_1000b5b0 at 1000b5b0
 * undefined FUN_1000b5b0(void)
 * Address ranges: 1000b5b0-1000b5eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b5b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1009d78c;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x1000b5e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100a600c)(param_1[1]);
    return;
  }
  return;
}

