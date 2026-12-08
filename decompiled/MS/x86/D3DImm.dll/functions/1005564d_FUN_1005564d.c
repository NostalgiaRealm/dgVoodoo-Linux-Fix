/*
 * FUN_1005564d at 1005564d
 * undefined4 * __thiscall FUN_1005564d(void * this, byte param_1)
 * Address ranges: 1005564d-1005566f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005564d(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10060ef8;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

