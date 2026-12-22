/*
 * FUN_180036d70 at 180036d70
 * undefined __cdecl FUN_180036d70(undefined8 * param_1)
 * Address ranges: 180036d70-180036da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036d70(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180066cd8;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x000180036d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

