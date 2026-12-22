/*
 * FUN_140024a70 at 140024a70
 * undefined8 __fastcall FUN_140024a70(longlong param_1)
 * Address ranges: 140024a70-140024a7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140024a70(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 8) - 1;
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < 0xfffffffffffffffe);
}

