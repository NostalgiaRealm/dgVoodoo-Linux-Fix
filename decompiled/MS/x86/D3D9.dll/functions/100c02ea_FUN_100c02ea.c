/*
 * FUN_100c02ea at 100c02ea
 * undefined4 * __thiscall FUN_100c02ea(void * this, byte param_1)
 * Address ranges: 100c02ea-100c030c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100c02ea(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d9d20;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

