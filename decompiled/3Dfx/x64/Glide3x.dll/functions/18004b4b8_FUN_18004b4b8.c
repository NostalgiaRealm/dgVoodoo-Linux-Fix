/*
 * FUN_18004b4b8 at 18004b4b8
 * undefined8 __fastcall FUN_18004b4b8(longlong param_1)
 * Address ranges: 18004b4b8-18004b4dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004b4b8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

