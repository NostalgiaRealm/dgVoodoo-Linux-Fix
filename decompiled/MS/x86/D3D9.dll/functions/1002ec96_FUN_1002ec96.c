/*
 * FUN_1002ec96 at 1002ec96
 * undefined4 * __thiscall FUN_1002ec96(void * this, byte param_1)
 * Address ranges: 1002ec96-1002ecb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ec96(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6874;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

