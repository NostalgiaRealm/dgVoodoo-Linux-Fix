/*
 * FUN_100443ec at 100443ec
 * undefined4 * __thiscall FUN_100443ec(void * this, byte param_1)
 * Address ranges: 100443ec-1004440e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100443ec(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1006629c;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

