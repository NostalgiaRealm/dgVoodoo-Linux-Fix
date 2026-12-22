/*
 * FUN_18000a9d8 at 18000a9d8
 * undefined __fastcall FUN_18000a9d8(longlong param_1, char param_2)
 * Address ranges: 18000a9d8-18000aa1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a9d8(longlong param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0xef) == '\0') {
      ShowCursor(1);
      *(undefined1 *)(param_1 + 0xef) = 1;
    }
  }
  else if (*(char *)(param_1 + 0xef) != '\0') {
    ShowCursor(0);
    *(undefined1 *)(param_1 + 0xef) = 0;
  }
  return;
}

