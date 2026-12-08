/*
 * FUN_180102330 at 180102330
 * undefined FUN_180102330(void)
 * Address ranges: 180102330-180102363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180102330(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18023c878;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00018010235c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__imp_KERNEL32_dll_CloseHandle)(param_1[1]);
    return;
  }
  return;
}

