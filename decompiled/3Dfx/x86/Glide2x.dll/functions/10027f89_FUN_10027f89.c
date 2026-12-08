/*
 * FUN_10027f89 at 10027f89
 * undefined4 * __thiscall FUN_10027f89(void * this, byte param_1)
 * Address ranges: 10027f89-10027fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10027f89(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10053d78;
  if ((param_1 & 1) != 0) {
    FUN_1004f8f6(this);
  }
  return this;
}

