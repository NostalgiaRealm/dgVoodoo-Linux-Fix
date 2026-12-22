/*
 * FUN_18001d8cc at 18001d8cc
 * undefined __fastcall FUN_18001d8cc(longlong param_1, char param_2)
 * Address ranges: 18001d8cc-18001d90f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d8cc(longlong param_1,char param_2)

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

