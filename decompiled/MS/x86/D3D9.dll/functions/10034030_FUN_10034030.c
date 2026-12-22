/*
 * FUN_10034030 at 10034030
 * undefined __thiscall FUN_10034030(void * this, undefined1 param_1)
 * Address ranges: 10034030-1003404f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10034030(void *this,undefined1 param_1)

{
  if (*(int *)((int)this + 0xf748) == 0xa000) {
    param_1 = 0;
  }
  *(undefined1 *)((int)this + 0x80) = param_1;
  return;
}

