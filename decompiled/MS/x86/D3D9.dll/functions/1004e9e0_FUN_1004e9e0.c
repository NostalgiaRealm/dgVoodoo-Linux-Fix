/*
 * FUN_1004e9e0 at 1004e9e0
 * undefined4 * __thiscall FUN_1004e9e0(void * this, byte param_1)
 * Address ranges: 1004e9e0-1004ea06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004e9e0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d63f4;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

