/*
 * FUN_1003d521 at 1003d521
 * undefined4 * __thiscall FUN_1003d521(void * this, byte param_1)
 * Address ranges: 1003d521-1003d543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003d521(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100572ec;
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

