/*
 * FUN_100782ac at 100782ac
 * undefined4 * __thiscall FUN_100782ac(void * this, byte param_1)
 * Address ranges: 100782ac-100782ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100782ac(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d7638;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

