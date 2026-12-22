/*
 * FUN_10028874 at 10028874
 * undefined4 * __thiscall FUN_10028874(void * this, byte param_1)
 * Address ranges: 10028874-10028896
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10028874(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10054d44;
  if ((param_1 & 1) != 0) {
    FUN_100503f6(this);
  }
  return this;
}

