/*
 * FUN_180015e84 at 180015e84
 * undefined __fastcall FUN_180015e84(longlong param_1, undefined1 param_2)
 * Address ranges: 180015e84-180015ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015e84(longlong param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0xb0))();
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0xf0) = param_2;
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

