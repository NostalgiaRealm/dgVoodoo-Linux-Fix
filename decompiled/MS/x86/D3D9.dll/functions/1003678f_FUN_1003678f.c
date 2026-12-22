/*
 * FUN_1003678f at 1003678f
 * undefined4 * __thiscall FUN_1003678f(void * this, byte param_1)
 * Address ranges: 1003678f-100367b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003678f(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d69a4;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

