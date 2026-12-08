/*
 * FUN_180030878 at 180030878
 * undefined FUN_180030878(void)
 * Address ranges: 180030878-1800308c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030878(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    FUN_1800e1ad8(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

