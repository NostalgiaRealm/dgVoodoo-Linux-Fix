/*
 * FUN_18004b4e0 at 18004b4e0
 * undefined8 __fastcall FUN_18004b4e0(longlong param_1)
 * Address ranges: 18004b4e0-18004b504
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004b4e0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

