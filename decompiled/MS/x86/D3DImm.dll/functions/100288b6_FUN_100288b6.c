/*
 * FUN_100288b6 at 100288b6
 * undefined4 * __thiscall FUN_100288b6(void * this, byte param_1)
 * Address ranges: 100288b6-100288d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100288b6(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005fd78;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

