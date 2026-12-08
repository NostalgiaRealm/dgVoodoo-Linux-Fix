/*
 * FUN_10033b21 at 10033b21
 * longlong __fastcall FUN_10033b21(uint param_1)
 * Address ranges: 10033b21-10033b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong __fastcall FUN_10033b21(uint param_1)

{
  return (ulonglong)(param_1 >> 2 & 7 | (param_1 & 0x1f) << 3) << 0x20;
}

