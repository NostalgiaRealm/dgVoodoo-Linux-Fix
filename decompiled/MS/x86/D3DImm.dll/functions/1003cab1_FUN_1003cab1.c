/*
 * FUN_1003cab1 at 1003cab1
 * undefined4 * __thiscall FUN_1003cab1(void * this, byte param_1)
 * Address ranges: 1003cab1-1003cad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003cab1(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10060584;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

