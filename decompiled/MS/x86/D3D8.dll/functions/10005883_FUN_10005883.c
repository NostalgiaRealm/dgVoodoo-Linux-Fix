/*
 * FUN_10005883 at 10005883
 * undefined __fastcall FUN_10005883(int param_1)
 * Address ranges: 10005883-100058a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005883(int param_1)

{
  if (*(HICON *)(param_1 + 0xb20) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xb20));
    *(undefined4 *)(param_1 + 0xb20) = 0;
  }
  return;
}

