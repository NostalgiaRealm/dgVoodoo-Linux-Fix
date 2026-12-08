/*
 * FUN_1004ca0a at 1004ca0a
 * undefined4 * __thiscall FUN_1004ca0a(void * this, byte param_1)
 * Address ranges: 1004ca0a-1004ca34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004ca0a(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d69e4;
  FUN_1004c7bf(this);
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

