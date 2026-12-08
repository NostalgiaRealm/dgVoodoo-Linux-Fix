/*
 * FUN_10048ef2 at 10048ef2
 * undefined4 * __thiscall FUN_10048ef2(void * this, byte param_1)
 * Address ranges: 10048ef2-10048f14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10048ef2(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10054e20;
  if ((param_1 & 1) != 0) {
    FUN_1004f8f6(this);
  }
  return this;
}

