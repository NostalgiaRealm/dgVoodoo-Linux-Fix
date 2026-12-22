/*
 * FUN_100094f7 at 100094f7
 * undefined __thiscall FUN_100094f7(void * this, char param_1)
 * Address ranges: 100094f7-10009535
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100094f7(void *this,char param_1)

{
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xe3) == '\0') {
      ShowCursor(1);
      *(undefined1 *)((int)this + 0xe3) = 1;
    }
  }
  else if (*(char *)((int)this + 0xe3) != '\0') {
    ShowCursor(0);
    *(undefined1 *)((int)this + 0xe3) = 0;
  }
  return;
}

