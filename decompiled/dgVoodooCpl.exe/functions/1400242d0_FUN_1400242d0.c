/*
 * FUN_1400242d0 at 1400242d0
 * undefined __fastcall FUN_1400242d0(undefined8 * param_1)
 * Address ranges: 1400242d0-1400242f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400242d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140026370;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001400242ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

