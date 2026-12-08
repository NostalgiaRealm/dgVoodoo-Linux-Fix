/*
 * FUN_1001f8e7 at 1001f8e7
 * undefined4 * __thiscall FUN_1001f8e7(void * this, byte param_1)
 * Address ranges: 1001f8e7-1001f909
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001f8e7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10064050;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

