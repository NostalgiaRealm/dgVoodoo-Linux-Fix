/*
 * FUN_10019639 at 10019639
 * undefined4 * __thiscall FUN_10019639(void * this, byte param_1)
 * Address ranges: 10019639-1001965b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10019639(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f9c8;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

