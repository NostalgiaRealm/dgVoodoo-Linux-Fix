/*
 * FUN_1003a95d at 1003a95d
 * undefined4 * __thiscall FUN_1003a95d(void * this, byte param_1)
 * Address ranges: 1003a95d-1003a97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003a95d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100540a4;
  if ((param_1 & 1) != 0) {
    FUN_10050076(this);
  }
  return this;
}

