/*
 * FUN_1800ea5f8 at 1800ea5f8
 * undefined FUN_1800ea5f8(void)
 * Address ranges: 1800ea5f8-1800ea63f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea5f8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

