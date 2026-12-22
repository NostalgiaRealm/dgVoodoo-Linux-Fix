/*
 * FUN_1800e60e0 at 1800e60e0
 * undefined __fastcall FUN_1800e60e0(longlong param_1)
 * Address ranges: 1800e60e0-1800e6119
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e60e0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

