/*
 * FUN_18005da90 at 18005da90
 * undefined8 __fastcall FUN_18005da90(longlong param_1)
 * Address ranges: 18005da90-18005da9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005da90(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 8) - 1;
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < 0xfffffffffffffffe);
}

