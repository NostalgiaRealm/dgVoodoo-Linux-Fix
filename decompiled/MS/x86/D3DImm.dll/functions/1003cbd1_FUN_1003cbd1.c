/*
 * FUN_1003cbd1 at 1003cbd1
 * undefined4 * __thiscall FUN_1003cbd1(void * this, byte param_1)
 * Address ranges: 1003cbd1-1003cbf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003cbd1(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1006057c;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

