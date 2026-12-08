/*
 * FUN_1800d88a0 at 1800d88a0
 * undefined __fastcall FUN_1800d88a0(longlong param_1)
 * Address ranges: 1800d88a0-1800d88da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d88a0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_1800dec34(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1800d8fcc(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

