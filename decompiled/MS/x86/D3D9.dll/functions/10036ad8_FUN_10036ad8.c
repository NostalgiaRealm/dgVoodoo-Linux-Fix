/*
 * FUN_10036ad8 at 10036ad8
 * undefined4 * __thiscall FUN_10036ad8(void * this, byte param_1)
 * Address ranges: 10036ad8-10036afa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10036ad8(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d69e0;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

