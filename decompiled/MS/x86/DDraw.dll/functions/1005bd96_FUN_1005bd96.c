/*
 * FUN_1005bd96 at 1005bd96
 * undefined4 * __thiscall FUN_1005bd96(void * this, byte param_1)
 * Address ranges: 1005bd96-1005bdb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005bd96(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10066ce0;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

