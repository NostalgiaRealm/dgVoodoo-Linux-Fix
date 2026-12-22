/*
 * FUN_1800481b0 at 1800481b0
 * undefined8 __fastcall FUN_1800481b0(longlong param_1)
 * Address ranges: 1800481b0-1800481d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800481b0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

