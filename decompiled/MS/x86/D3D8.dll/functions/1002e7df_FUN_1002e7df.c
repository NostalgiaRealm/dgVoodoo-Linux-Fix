/*
 * FUN_1002e7df at 1002e7df
 * undefined4 * __thiscall FUN_1002e7df(void * this, byte param_1)
 * Address ranges: 1002e7df-1002e808
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002e7df(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_100b3618;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_100b3c2c;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

