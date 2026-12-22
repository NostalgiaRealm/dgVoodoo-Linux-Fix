/*
 * FUN_180041258 at 180041258
 * undefined __fastcall FUN_180041258(longlong param_1)
 * Address ranges: 180041258-180041292
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041258(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_18004f0d4(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1800566f0(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

