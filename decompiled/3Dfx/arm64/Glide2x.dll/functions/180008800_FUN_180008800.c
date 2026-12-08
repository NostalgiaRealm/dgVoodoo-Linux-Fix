/*
 * FUN_180008800 at 180008800
 * undefined __cdecl FUN_180008800(undefined8 * param_1)
 * Address ranges: 180008800-180008833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008800(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180061a40;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00018000882c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

