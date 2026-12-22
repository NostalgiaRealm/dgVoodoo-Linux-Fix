/*
 * FUN_1800d67b0 at 1800d67b0
 * undefined __fastcall FUN_1800d67b0(longlong param_1)
 * Address ranges: 1800d67b0-1800d67ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d67b0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_1800dc8c0(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1800d6ed0(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

