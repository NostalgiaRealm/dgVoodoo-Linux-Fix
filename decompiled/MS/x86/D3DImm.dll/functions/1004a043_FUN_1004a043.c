/*
 * FUN_1004a043 at 1004a043
 * undefined4 * __thiscall FUN_1004a043(void * this, byte param_1)
 * Address ranges: 1004a043-1004a068
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004a043(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10060568;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

