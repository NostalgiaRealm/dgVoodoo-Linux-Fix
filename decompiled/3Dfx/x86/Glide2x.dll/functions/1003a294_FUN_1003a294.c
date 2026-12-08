/*
 * FUN_1003a294 at 1003a294
 * undefined4 * __thiscall FUN_1003a294(void * this, byte param_1)
 * Address ranges: 1003a294-1003a2b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003a294(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100540d4;
  if ((param_1 & 1) != 0) {
    FUN_1004f8f6(this);
  }
  return this;
}

