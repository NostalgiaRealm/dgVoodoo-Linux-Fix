/*
 * FUN_1800feab0 at 1800feab0
 * undefined FUN_1800feab0(void)
 * Address ranges: 1800feab0-1800feae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800feab0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180235f78;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001800feadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__imp_KERNEL32_dll_CloseHandle)(param_1[1]);
    return;
  }
  return;
}

