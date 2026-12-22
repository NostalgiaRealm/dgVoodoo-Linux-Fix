/*
 * FUN_14000fbb0 at 14000fbb0
 * undefined __cdecl FUN_14000fbb0(undefined8 * param_1)
 * Address ranges: 14000fbb0-14000fbe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000fbb0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140029828;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00014000fbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

