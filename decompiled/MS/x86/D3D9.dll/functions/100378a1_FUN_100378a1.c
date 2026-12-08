/*
 * FUN_100378a1 at 100378a1
 * undefined4 * __thiscall FUN_100378a1(void * this, byte param_1)
 * Address ranges: 100378a1-100378c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100378a1(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6570;
  FUN_10037363(this);
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

