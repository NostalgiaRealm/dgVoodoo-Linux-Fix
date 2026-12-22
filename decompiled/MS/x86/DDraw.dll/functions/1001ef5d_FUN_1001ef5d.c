/*
 * FUN_1001ef5d at 1001ef5d
 * undefined4 * __thiscall FUN_1001ef5d(void * this, byte param_1)
 * Address ranges: 1001ef5d-1001ef7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001ef5d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10064528;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

