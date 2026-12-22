/*
 * FUN_100408d6 at 100408d6
 * undefined4 * __thiscall FUN_100408d6(void * this, byte param_1)
 * Address ranges: 100408d6-100408ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100408d6(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_1005a760;
  *(undefined ***)this = &PTR_FUN_1005a798;
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

