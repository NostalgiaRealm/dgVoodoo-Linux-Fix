/*
 * FUN_10018750 at 10018750
 * undefined __thiscall FUN_10018750(void * this, undefined1 param_1)
 * Address ranges: 10018750-1001876c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018750(void *this,undefined1 param_1)

{
  if (*(int *)((int)this + 0x1dd0) == 0xa000) {
    param_1 = 0;
  }
  *(undefined1 *)((int)this + 0x78) = param_1;
  return;
}

