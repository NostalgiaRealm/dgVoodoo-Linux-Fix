/*
 * FUN_10028990 at 10028990
 * undefined4 * __thiscall FUN_10028990(void * this, byte param_1)
 * Address ranges: 10028990-100289b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10028990(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f90c;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

