/*
 * FUN_1003ce4c at 1003ce4c
 * undefined4 * __thiscall FUN_1003ce4c(void * this, byte param_1)
 * Address ranges: 1003ce4c-1003ce6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003ce4c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100660c8;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

