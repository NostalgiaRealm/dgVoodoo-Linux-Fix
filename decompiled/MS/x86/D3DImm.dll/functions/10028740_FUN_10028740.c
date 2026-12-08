/*
 * FUN_10028740 at 10028740
 * undefined4 * __thiscall FUN_10028740(void * this, byte param_1)
 * Address ranges: 10028740-10028766
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10028740(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f914;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

