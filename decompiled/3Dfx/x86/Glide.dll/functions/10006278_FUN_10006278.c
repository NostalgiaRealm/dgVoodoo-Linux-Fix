/*
 * FUN_10006278 at 10006278
 * undefined4 * __thiscall FUN_10006278(void * this, byte param_1)
 * Address ranges: 10006278-1000629a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10006278(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005288c;
  if ((param_1 & 1) != 0) {
    FUN_1004fc76(this);
  }
  return this;
}

