/*
 * FUN_180048188 at 180048188
 * undefined8 __fastcall FUN_180048188(longlong param_1)
 * Address ranges: 180048188-1800481ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180048188(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

