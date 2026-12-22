/*
 * FUN_1002b9a0 at 1002b9a0
 * undefined __thiscall FUN_1002b9a0(void * this, undefined1 param_1)
 * Address ranges: 1002b9a0-1002b9bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002b9a0(void *this,undefined1 param_1)

{
  if (*(int *)((int)this + 0xda44) == 0xa000) {
    param_1 = 0;
  }
  *(undefined1 *)((int)this + 0x80) = param_1;
  return;
}

