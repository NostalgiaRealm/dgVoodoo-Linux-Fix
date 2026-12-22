/*
 * FUN_1002cd48 at 1002cd48
 * undefined4 * __thiscall FUN_1002cd48(void * this, byte param_1)
 * Address ranges: 1002cd48-1002cd6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002cd48(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100564ec;
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

