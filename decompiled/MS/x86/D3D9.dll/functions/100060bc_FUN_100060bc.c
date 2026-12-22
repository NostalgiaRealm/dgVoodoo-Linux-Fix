/*
 * FUN_100060bc at 100060bc
 * undefined __fastcall FUN_100060bc(int param_1)
 * Address ranges: 100060bc-100060db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100060bc(int param_1)

{
  if (*(HICON *)(param_1 + 0xde4) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xde4));
    *(undefined4 *)(param_1 + 0xde4) = 0;
  }
  return;
}

