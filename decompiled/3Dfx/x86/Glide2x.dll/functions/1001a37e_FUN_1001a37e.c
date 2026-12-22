/*
 * FUN_1001a37e at 1001a37e
 * undefined __thiscall FUN_1001a37e(void * this, char param_1)
 * Address ranges: 1001a37e-1001a3bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a37e(void *this,char param_1)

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

