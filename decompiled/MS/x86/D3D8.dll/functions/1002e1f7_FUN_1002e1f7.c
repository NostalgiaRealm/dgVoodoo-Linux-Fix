/*
 * FUN_1002e1f7 at 1002e1f7
 * undefined4 * __thiscall FUN_1002e1f7(void * this, byte param_1)
 * Address ranges: 1002e1f7-1002e219
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002e1f7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b3614;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

