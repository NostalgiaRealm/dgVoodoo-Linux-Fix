/*
 * FUN_10088ca0 at 10088ca0
 * undefined4 * __thiscall FUN_10088ca0(void * this, byte param_1)
 * Address ranges: 10088ca0-10088cc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10088ca0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b4758;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

