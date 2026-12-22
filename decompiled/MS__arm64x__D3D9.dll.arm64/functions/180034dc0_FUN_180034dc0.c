/*
 * FUN_180034dc0 at 180034dc0
 * undefined FUN_180034dc0(void)
 * Address ranges: 180034dc0-180034e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034dc0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    FUN_1800dd500(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

