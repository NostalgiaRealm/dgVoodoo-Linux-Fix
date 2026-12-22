/*
 * FUN_100373d9 at 100373d9
 * undefined4 * __thiscall FUN_100373d9(void * this, byte param_1)
 * Address ranges: 100373d9-10037400
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100373d9(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d69f0;
  FUN_10036e9b(this);
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

