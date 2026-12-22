/*
 * FUN_1800428c8 at 1800428c8
 * undefined __cdecl FUN_1800428c8(longlong param_1)
 * Address ranges: 1800428c8-18004290f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800428c8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

