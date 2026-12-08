/*
 * FUN_10049282 at 10049282
 * undefined4 * __thiscall FUN_10049282(void * this, byte param_1)
 * Address ranges: 10049282-100492a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10049282(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10054e20;
  if ((param_1 & 1) != 0) {
    FUN_1004fc76(this);
  }
  return this;
}

