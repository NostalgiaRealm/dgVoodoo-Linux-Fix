/*
 * FUN_100144bc at 100144bc
 * undefined4 * __thiscall FUN_100144bc(void * this, byte param_1)
 * Address ranges: 100144bc-100144de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100144bc(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f90c;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

