/*
 * FUN_18005c130 at 18005c130
 * undefined8 __fastcall FUN_18005c130(longlong param_1)
 * Address ranges: 18005c130-18005c13e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005c130(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 8) - 1;
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < 0xfffffffffffffffe);
}

