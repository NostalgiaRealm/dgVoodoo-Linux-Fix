/*
 * FUN_1008cbbd at 1008cbbd
 * undefined4 * __thiscall FUN_1008cbbd(void * this, byte param_1)
 * Address ranges: 1008cbbd-1008cbdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1008cbbd(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d78a4;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

