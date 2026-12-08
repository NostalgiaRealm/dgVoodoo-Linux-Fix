/*
 * FUN_1001b86e at 1001b86e
 * undefined4 * __thiscall FUN_1001b86e(void * this, byte param_1)
 * Address ranges: 1001b86e-1001b890
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001b86e(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10055e8c;
  if ((param_1 & 1) != 0) {
    FUN_10052556(this);
  }
  return this;
}

