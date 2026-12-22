/*
 * FUN_100391fc at 100391fc
 * undefined4 * __thiscall FUN_100391fc(void * this, byte param_1)
 * Address ranges: 100391fc-1003921e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100391fc(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d69a4;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

