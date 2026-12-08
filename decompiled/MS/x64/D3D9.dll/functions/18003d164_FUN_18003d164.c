/*
 * FUN_18003d164 at 18003d164
 * undefined __fastcall FUN_18003d164(longlong param_1)
 * Address ranges: 18003d164-18003d189
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d164(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

