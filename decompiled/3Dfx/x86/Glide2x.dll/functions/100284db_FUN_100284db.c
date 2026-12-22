/*
 * FUN_100284db at 100284db
 * undefined4 * __thiscall FUN_100284db(void * this, byte param_1)
 * Address ranges: 100284db-100284fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100284db(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10053d44;
  if ((param_1 & 1) != 0) {
    FUN_10050076(this);
  }
  return this;
}

