/*
 * FUN_1003a624 at 1003a624
 * undefined4 * __thiscall FUN_1003a624(void * this, byte param_1)
 * Address ranges: 1003a624-1003a646
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003a624(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100540d4;
  if ((param_1 & 1) != 0) {
    FUN_1004fc76(this);
  }
  return this;
}

