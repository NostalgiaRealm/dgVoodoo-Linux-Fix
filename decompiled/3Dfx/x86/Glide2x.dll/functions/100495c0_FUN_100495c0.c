/*
 * FUN_100495c0 at 100495c0
 * undefined4 * __thiscall FUN_100495c0(void * this, byte param_1)
 * Address ranges: 100495c0-100495e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100495c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10054df0;
  if ((param_1 & 1) != 0) {
    FUN_10050076(this);
  }
  return this;
}

