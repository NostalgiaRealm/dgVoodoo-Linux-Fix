/*
 * FUN_10036554 at 10036554
 * undefined4 * __thiscall FUN_10036554(void * this, byte param_1)
 * Address ranges: 10036554-10036576
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10036554(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6978;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

