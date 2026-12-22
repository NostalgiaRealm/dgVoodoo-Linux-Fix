/*
 * FUN_1004ef6d at 1004ef6d
 * undefined4 * __thiscall FUN_1004ef6d(void * this, byte param_1)
 * Address ranges: 1004ef6d-1004ef8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004ef6d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6e90;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

