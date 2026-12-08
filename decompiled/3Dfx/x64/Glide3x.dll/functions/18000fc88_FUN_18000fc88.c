/*
 * FUN_18000fc88 at 18000fc88
 * undefined __fastcall FUN_18000fc88(longlong param_1)
 * Address ranges: 18000fc88-18000fcba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000fc88(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x35a0) + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x00018000fcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

