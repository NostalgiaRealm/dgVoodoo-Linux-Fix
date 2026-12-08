/*
 * FUN_10005f28 at 10005f28
 * undefined4 * __thiscall FUN_10005f28(void * this, byte param_1)
 * Address ranges: 10005f28-10005f4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10005f28(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005288c;
  if ((param_1 & 1) != 0) {
    FUN_1004f8f6(this);
  }
  return this;
}

