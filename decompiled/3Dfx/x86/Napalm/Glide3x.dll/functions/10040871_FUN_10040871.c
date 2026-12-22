/*
 * FUN_10040871 at 10040871
 * undefined4 * __thiscall FUN_10040871(void * this, byte param_1)
 * Address ranges: 10040871-10040893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10040871(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005a798;
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

