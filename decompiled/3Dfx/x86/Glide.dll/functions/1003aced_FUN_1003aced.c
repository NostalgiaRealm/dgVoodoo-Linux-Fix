/*
 * FUN_1003aced at 1003aced
 * undefined4 * __thiscall FUN_1003aced(void * this, byte param_1)
 * Address ranges: 1003aced-1003ad0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003aced(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100550a4;
  if ((param_1 & 1) != 0) {
    FUN_100503f6(this);
  }
  return this;
}

