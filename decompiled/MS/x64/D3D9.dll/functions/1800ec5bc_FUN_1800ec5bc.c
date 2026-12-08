/*
 * FUN_1800ec5bc at 1800ec5bc
 * undefined __fastcall FUN_1800ec5bc(LPCRITICAL_SECTION param_1, int param_2, int param_3, ulonglong param_4)
 * Address ranges: 1800ec5bc-1800ec5f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ec5bc(LPCRITICAL_SECTION param_1,int param_2,int param_3,ulonglong param_4)

{
  EnterCriticalSection(param_1);
  FUN_1800ec208((longlong)param_1,param_2,param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x0001800ec5f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}

