/*
 * FUN_100397e7 at 100397e7
 * undefined4 * __thiscall FUN_100397e7(void * this, byte param_1)
 * Address ranges: 100397e7-10039809
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100397e7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6524;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

