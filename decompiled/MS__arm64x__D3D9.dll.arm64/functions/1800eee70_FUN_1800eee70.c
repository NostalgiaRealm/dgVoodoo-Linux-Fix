/*
 * FUN_1800eee70 at 1800eee70
 * undefined FUN_1800eee70(void)
 * Address ranges: 1800eee70-1800eeeb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eee70(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

