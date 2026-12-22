/*
 * FUN_18008b168 at 18008b168
 * undefined FUN_18008b168(void)
 * Address ranges: 18008b168-18008b1cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008b168(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x10))();
    if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x50) + 0x10))();
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x10))();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

