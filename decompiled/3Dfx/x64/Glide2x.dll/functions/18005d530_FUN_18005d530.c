/*
 * FUN_18005d530 at 18005d530
 * undefined __fastcall FUN_18005d530(undefined8 * param_1)
 * Address ranges: 18005d530-18005d553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d530(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180060440;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00018005d54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

