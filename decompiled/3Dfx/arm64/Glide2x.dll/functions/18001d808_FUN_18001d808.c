/*
 * FUN_18001d808 at 18001d808
 * undefined __cdecl FUN_18001d808(longlong param_1)
 * Address ranges: 18001d808-18001d80b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d808(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x3420) + 0x98))(param_1 + 0x3420);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

