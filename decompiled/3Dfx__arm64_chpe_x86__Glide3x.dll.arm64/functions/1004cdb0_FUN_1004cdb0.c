/*
 * FUN_1004cdb0 at 1004cdb0
 * undefined FUN_1004cdb0(void)
 * Address ranges: 1004cdb0-1004cdeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004cdb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100a2d64;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x1004cde4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100aa00c)(param_1[1]);
    return;
  }
  return;
}

