/*
 * FUN_18003cbe0 at 18003cbe0
 * undefined __fastcall FUN_18003cbe0(longlong param_1)
 * Address ranges: 18003cbe0-18003cc05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003cbe0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

