/*
 * FUN_10005834 at 10005834
 * undefined __fastcall FUN_10005834(int param_1)
 * Address ranges: 10005834-10005853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005834(int param_1)

{
  if (*(HICON *)(param_1 + 0xb20) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xb20));
    *(undefined4 *)(param_1 + 0xb20) = 0;
  }
  return;
}

