/*
 * FUN_18000f23c at 18000f23c
 * undefined __fastcall FUN_18000f23c(longlong param_1)
 * Address ranges: 18000f23c-18000f26e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000f23c(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x35a0) + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x00018000f268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

