/*
 * FUN_1002841e at 1002841e
 * undefined4 * __thiscall FUN_1002841e(void * this, byte param_1)
 * Address ranges: 1002841e-10028448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002841e(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005fd68;
  FUN_100281db(this);
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

