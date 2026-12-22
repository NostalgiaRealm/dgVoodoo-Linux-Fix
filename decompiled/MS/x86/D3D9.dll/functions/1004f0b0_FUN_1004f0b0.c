/*
 * FUN_1004f0b0 at 1004f0b0
 * undefined4 * __thiscall FUN_1004f0b0(void * this, byte param_1)
 * Address ranges: 1004f0b0-1004f0d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004f0b0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6874;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

