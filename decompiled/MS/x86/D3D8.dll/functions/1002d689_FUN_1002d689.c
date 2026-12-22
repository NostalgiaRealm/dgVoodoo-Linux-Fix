/*
 * FUN_1002d689 at 1002d689
 * undefined4 * __thiscall FUN_1002d689(void * this, byte param_1)
 * Address ranges: 1002d689-1002d6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002d689(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b34ac;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

