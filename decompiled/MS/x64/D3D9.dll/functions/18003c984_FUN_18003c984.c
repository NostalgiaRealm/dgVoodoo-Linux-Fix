/*
 * FUN_18003c984 at 18003c984
 * undefined __fastcall FUN_18003c984(longlong param_1)
 * Address ranges: 18003c984-18003c9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c984(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    FUN_1800d9e64(*(longlong *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10),
                  *(longlong **)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

