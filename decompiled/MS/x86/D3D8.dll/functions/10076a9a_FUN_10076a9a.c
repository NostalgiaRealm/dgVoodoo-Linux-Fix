/*
 * FUN_10076a9a at 10076a9a
 * undefined4 * __thiscall FUN_10076a9a(void * this, byte param_1)
 * Address ranges: 10076a9a-10076abc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10076a9a(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b45b4;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

