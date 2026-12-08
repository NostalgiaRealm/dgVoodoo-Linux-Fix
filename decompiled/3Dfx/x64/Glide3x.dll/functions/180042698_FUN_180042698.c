/*
 * FUN_180042698 at 180042698
 * undefined __fastcall FUN_180042698(longlong param_1)
 * Address ranges: 180042698-1800426d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042698(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x480) != (longlong *)0x0) {
    FUN_180050808(*(longlong **)(param_1 + 0x480));
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_180057cc0(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

