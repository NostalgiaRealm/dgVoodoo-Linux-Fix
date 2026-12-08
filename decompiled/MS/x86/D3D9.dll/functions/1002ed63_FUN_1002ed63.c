/*
 * FUN_1002ed63 at 1002ed63
 * undefined4 * __thiscall FUN_1002ed63(void * this, byte param_1)
 * Address ranges: 1002ed63-1002ed85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ed63(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d63f4;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

