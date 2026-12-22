/*
 * FUN_10008ccc at 10008ccc
 * undefined __thiscall FUN_10008ccc(void * this, char param_1)
 * Address ranges: 10008ccc-10008d0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008ccc(void *this,char param_1)

{
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xdf) == '\0') {
      ShowCursor(1);
      *(undefined1 *)((int)this + 0xdf) = 1;
    }
  }
  else if (*(char *)((int)this + 0xdf) != '\0') {
    ShowCursor(0);
    *(undefined1 *)((int)this + 0xdf) = 0;
  }
  return;
}

