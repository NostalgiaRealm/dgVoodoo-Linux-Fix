/*
 * FUN_1001a717 at 1001a717
 * undefined __thiscall FUN_1001a717(void * this, char param_1)
 * Address ranges: 1001a717-1001a755
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a717(void *this,char param_1)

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

