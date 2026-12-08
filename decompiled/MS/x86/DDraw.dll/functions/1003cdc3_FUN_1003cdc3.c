/*
 * FUN_1003cdc3 at 1003cdc3
 * undefined4 * __thiscall FUN_1003cdc3(void * this, byte param_1)
 * Address ranges: 1003cdc3-1003cde5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003cdc3(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10065b90;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

