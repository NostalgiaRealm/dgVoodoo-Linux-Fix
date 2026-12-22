/*
 * FUN_1800d9ec0 at 1800d9ec0
 * undefined __fastcall FUN_1800d9ec0(longlong param_1, uint param_2, longlong * param_3)
 * Address ranges: 1800d9ec0-1800d9f18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d9ec0(longlong param_1,uint param_2,longlong *param_3)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  if (param_3 == *(longlong **)((ulonglong)param_2 * 0x18c0 + 0xba0 + param_1)) {
    *(undefined8 *)((ulonglong)param_2 * 0x18c0 + 0xba0 + param_1) = 0;
  }
  (**(code **)(*param_3 + 0x10))(param_3);
                    /* WARNING: Could not recover jumptable at 0x0001800d9f12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  return;
}

