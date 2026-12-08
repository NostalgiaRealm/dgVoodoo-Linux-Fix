/*
 * FUN_1001a19d at 1001a19d
 * undefined __thiscall FUN_1001a19d(void * this, char param_1)
 * Address ranges: 1001a19d-1001a1db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a19d(void *this,char param_1)

{
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xde) == '\0') {
      ShowCursor(1);
      *(undefined1 *)((int)this + 0xde) = 1;
    }
  }
  else if (*(char *)((int)this + 0xde) != '\0') {
    ShowCursor(0);
    *(undefined1 *)((int)this + 0xde) = 0;
  }
  return;
}

