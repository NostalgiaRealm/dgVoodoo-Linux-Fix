/*
 * FUN_100aafe4 at 100aafe4
 * undefined4 * __thiscall FUN_100aafe4(void * this, byte param_1)
 * Address ranges: 100aafe4-100ab006
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100aafe4(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d9190;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

