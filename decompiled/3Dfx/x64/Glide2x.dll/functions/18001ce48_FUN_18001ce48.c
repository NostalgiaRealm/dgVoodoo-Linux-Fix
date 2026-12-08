/*
 * FUN_18001ce48 at 18001ce48
 * undefined __fastcall FUN_18001ce48(longlong param_1)
 * Address ranges: 18001ce48-18001ce7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ce48(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x3420) + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x00018001ce74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

