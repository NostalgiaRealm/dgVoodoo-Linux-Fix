/*
 * FUN_1002830f at 1002830f
 * undefined4 * __thiscall FUN_1002830f(void * this, byte param_1)
 * Address ranges: 1002830f-10028331
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002830f(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10053d78;
  if ((param_1 & 1) != 0) {
    FUN_1004fc76(this);
  }
  return this;
}

