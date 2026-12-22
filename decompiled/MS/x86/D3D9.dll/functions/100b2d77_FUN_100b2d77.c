/*
 * FUN_100b2d77 at 100b2d77
 * undefined4 * __thiscall FUN_100b2d77(void * this, byte param_1)
 * Address ranges: 100b2d77-100b2d99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100b2d77(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d97fc;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

