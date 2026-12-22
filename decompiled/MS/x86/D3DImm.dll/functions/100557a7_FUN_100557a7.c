/*
 * FUN_100557a7 at 100557a7
 * undefined4 * __thiscall FUN_100557a7(void * this, byte param_1)
 * Address ranges: 100557a7-100557c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100557a7(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10060ef0;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

