/*
 * FUN_180049354 at 180049354
 * undefined8 __fastcall FUN_180049354(longlong param_1)
 * Address ranges: 180049354-180049378
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180049354(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

