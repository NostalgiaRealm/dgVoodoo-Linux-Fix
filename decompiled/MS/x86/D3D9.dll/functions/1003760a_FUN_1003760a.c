/*
 * FUN_1003760a at 1003760a
 * undefined4 * __thiscall FUN_1003760a(void * this, byte param_1)
 * Address ranges: 1003760a-1003762c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003760a(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6b54;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

