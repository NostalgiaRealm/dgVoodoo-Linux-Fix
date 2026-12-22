/*
 * FUN_10099f12 at 10099f12
 * undefined4 * __thiscall FUN_10099f12(void * this, byte param_1)
 * Address ranges: 10099f12-10099f34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10099f12(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d8524;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

