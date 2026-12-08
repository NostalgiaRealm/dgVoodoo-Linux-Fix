/*
 * FUN_18004053c at 18004053c
 * undefined __fastcall FUN_18004053c(longlong param_1)
 * Address ranges: 18004053c-180040576
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004053c(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_18004e6a4(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_180055b5c(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

