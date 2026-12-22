/*
 * FUN_1004a1f0 at 1004a1f0
 * undefined4 * __thiscall FUN_1004a1f0(void * this, byte param_1)
 * Address ranges: 1004a1f0-1004a215
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004a1f0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10060560;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

