/*
 * FUN_1000951b at 1000951b
 * undefined __thiscall FUN_1000951b(void * this, char param_1)
 * Address ranges: 1000951b-10009559
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000951b(void *this,char param_1)

{
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xe2) == '\0') {
      ShowCursor(1);
      *(undefined1 *)((int)this + 0xe2) = 1;
    }
  }
  else if (*(char *)((int)this + 0xe2) != '\0') {
    ShowCursor(0);
    *(undefined1 *)((int)this + 0xe2) = 0;
  }
  return;
}

