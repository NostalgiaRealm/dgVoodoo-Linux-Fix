/*
 * FUN_10044388 at 10044388
 * undefined4 * __thiscall FUN_10044388(void * this, byte param_1)
 * Address ranges: 10044388-100443aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10044388(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10065d64;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

