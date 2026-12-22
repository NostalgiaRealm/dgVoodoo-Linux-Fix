/*
 * FUN_10006211 at 10006211
 * undefined __thiscall FUN_10006211(void * this, int param_1)
 * Address ranges: 10006211-10006232
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006211(void *this,int param_1)

{
  if (param_1 != *(int *)((int)this + 0x58a0)) {
    *(int *)((int)this + 0x58a0) = param_1;
    *(undefined4 *)((int)this + 0x58a8) = 0xff;
  }
  return;
}

