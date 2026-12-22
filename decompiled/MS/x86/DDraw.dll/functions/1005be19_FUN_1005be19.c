/*
 * FUN_1005be19 at 1005be19
 * undefined4 * __thiscall FUN_1005be19(void * this, byte param_1)
 * Address ranges: 1005be19-1005be3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005be19(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10067218;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

