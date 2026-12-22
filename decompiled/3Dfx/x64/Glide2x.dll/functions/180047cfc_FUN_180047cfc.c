/*
 * FUN_180047cfc at 180047cfc
 * undefined8 __fastcall FUN_180047cfc(longlong param_1)
 * Address ranges: 180047cfc-180047d20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180047cfc(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

