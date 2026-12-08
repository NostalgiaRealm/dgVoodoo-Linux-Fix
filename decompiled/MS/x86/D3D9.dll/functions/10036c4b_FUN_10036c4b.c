/*
 * FUN_10036c4b at 10036c4b
 * undefined4 * __thiscall FUN_10036c4b(void * this, byte param_1)
 * Address ranges: 10036c4b-10036c6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10036c4b(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6524;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

