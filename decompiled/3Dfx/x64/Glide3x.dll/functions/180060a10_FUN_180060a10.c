/*
 * FUN_180060a10 at 180060a10
 * undefined8 __fastcall FUN_180060a10(longlong param_1)
 * Address ranges: 180060a10-180060a1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180060a10(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 8) - 1;
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < 0xfffffffffffffffe);
}

