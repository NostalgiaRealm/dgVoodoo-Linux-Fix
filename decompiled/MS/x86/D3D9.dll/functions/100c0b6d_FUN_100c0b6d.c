/*
 * FUN_100c0b6d at 100c0b6d
 * undefined4 * __thiscall FUN_100c0b6d(void * this, byte param_1)
 * Address ranges: 100c0b6d-100c0b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100c0b6d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100da1b8;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

