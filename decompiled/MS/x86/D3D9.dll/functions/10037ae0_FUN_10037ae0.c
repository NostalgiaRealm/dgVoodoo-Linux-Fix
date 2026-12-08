/*
 * FUN_10037ae0 at 10037ae0
 * undefined4 * __thiscall FUN_10037ae0(void * this, byte param_1)
 * Address ranges: 10037ae0-10037b02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10037ae0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d66d4;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

