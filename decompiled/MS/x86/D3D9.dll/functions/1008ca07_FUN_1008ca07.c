/*
 * FUN_1008ca07 at 1008ca07
 * undefined4 * __thiscall FUN_1008ca07(void * this, byte param_1)
 * Address ranges: 1008ca07-1008ca29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1008ca07(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d7d54;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

