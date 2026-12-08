/*
 * FUN_10006122 at 10006122
 * undefined __fastcall FUN_10006122(int param_1)
 * Address ranges: 10006122-10006141
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006122(int param_1)

{
  if (*(HICON *)(param_1 + 0xde4) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xde4));
    *(undefined4 *)(param_1 + 0xde4) = 0;
  }
  return;
}

