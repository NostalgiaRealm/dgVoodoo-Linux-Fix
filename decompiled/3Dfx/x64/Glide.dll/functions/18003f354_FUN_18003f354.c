/*
 * FUN_18003f354 at 18003f354
 * undefined __fastcall FUN_18003f354(longlong param_1)
 * Address ranges: 18003f354-18003f38e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f354(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_18004d1c8(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1800547e4(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

