/*
 * FUN_1002bab0 at 1002bab0
 * undefined __thiscall FUN_1002bab0(void * this, undefined1 param_1)
 * Address ranges: 1002bab0-1002bacf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002bab0(void *this,undefined1 param_1)

{
  if (*(int *)((int)this + 0xda44) == 0xa000) {
    param_1 = 0;
  }
  *(undefined1 *)((int)this + 0x80) = param_1;
  return;
}

