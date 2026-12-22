/*
 * FUN_18003eea0 at 18003eea0
 * undefined __fastcall FUN_18003eea0(longlong param_1)
 * Address ranges: 18003eea0-18003eeda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003eea0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_18004cd14(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_180054330(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

