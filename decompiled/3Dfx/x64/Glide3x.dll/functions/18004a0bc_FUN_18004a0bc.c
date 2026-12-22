/*
 * FUN_18004a0bc at 18004a0bc
 * undefined8 __fastcall FUN_18004a0bc(longlong param_1)
 * Address ranges: 18004a0bc-18004a0e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004a0bc(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

