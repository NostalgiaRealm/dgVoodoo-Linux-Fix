/*
 * FUN_1004b9ea at 1004b9ea
 * undefined4 * __thiscall FUN_1004b9ea(void * this, byte param_1)
 * Address ranges: 1004b9ea-1004ba0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004b9ea(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10058078;
  if ((param_1 & 1) != 0) {
    FUN_10052556(this);
  }
  return this;
}

