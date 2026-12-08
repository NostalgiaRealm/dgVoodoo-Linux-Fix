/*
 * FUN_1000b08d at 1000b08d
 * undefined4 * __thiscall FUN_1000b08d(void * this, byte param_1)
 * Address ranges: 1000b08d-1000b0af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000b08d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100639d0;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

