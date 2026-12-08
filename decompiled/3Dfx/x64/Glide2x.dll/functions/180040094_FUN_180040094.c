/*
 * FUN_180040094 at 180040094
 * undefined __fastcall FUN_180040094(longlong param_1)
 * Address ranges: 180040094-1800400ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040094(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_18004e1fc(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1800556b4(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

