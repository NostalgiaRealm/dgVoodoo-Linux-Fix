/*
 * FUN_100907b0 at 100907b0
 * undefined FUN_100907b0(void)
 * Address ranges: 100907b0-100907eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100907b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100b3220;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x100907e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100ba06c)(param_1[1]);
    return;
  }
  return;
}

