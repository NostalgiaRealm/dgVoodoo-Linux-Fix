/*
 * FUN_1000aef4 at 1000aef4
 * undefined4 * __thiscall FUN_1000aef4(void * this, byte param_1)
 * Address ranges: 1000aef4-1000af16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000aef4(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10063e80;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

