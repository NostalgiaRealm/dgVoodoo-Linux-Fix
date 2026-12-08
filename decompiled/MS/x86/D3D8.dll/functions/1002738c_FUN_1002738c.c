/*
 * FUN_1002738c at 1002738c
 * undefined4 * __thiscall FUN_1002738c(void * this, byte param_1)
 * Address ranges: 1002738c-100273ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002738c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b1f14;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

