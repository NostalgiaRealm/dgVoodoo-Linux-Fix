/*
 * FUN_180030720 at 180030720
 * undefined FUN_180030720(void)
 * Address ranges: 180030720-180030753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030720(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

