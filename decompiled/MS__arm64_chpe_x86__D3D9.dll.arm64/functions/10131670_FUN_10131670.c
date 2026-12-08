/*
 * FUN_10131670 at 10131670
 * undefined FUN_10131670(void)
 * Address ranges: 10131670-101316ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131670(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10161460;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x101316a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1016d048)(param_1[1]);
    return;
  }
  return;
}

