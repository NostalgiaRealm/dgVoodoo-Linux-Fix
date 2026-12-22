/*
 * FUN_10033641 at 10033641
 * longlong __fastcall FUN_10033641(uint param_1)
 * Address ranges: 10033641-1003369f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong __fastcall FUN_10033641(uint param_1)

{
  return (ulonglong)(param_1 >> 2 & 7 | (param_1 & 0x1f) << 3) << 0x20;
}

