/*
 * FUN_10005a01 at 10005a01
 * undefined __fastcall FUN_10005a01(int param_1)
 * Address ranges: 10005a01-10005a22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005a01(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

