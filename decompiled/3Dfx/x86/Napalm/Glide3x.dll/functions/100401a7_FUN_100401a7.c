/*
 * FUN_100401a7 at 100401a7
 * undefined4 * __thiscall FUN_100401a7(void * this, byte param_1)
 * Address ranges: 100401a7-100401c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100401a7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005a7d8;
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

