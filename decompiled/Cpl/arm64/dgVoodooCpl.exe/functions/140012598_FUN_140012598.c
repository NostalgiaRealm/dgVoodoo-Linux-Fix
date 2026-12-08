/*
 * FUN_140012598 at 140012598
 * undefined __cdecl FUN_140012598(longlong param_1)
 * Address ranges: 140012598-14001259b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140012598(longlong param_1)

{
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
    DAT_14002c2c8 = 0;
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  return;
}

