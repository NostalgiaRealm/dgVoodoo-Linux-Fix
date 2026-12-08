/*
 * FUN_1004e8a5 at 1004e8a5
 * undefined4 * __thiscall FUN_1004e8a5(void * this, byte param_1)
 * Address ranges: 1004e8a5-1004e8c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004e8a5(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6a10;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

