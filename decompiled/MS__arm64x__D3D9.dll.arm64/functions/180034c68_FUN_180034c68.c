/*
 * FUN_180034c68 at 180034c68
 * undefined FUN_180034c68(void)
 * Address ranges: 180034c68-180034c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034c68(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

