/*
 * FUN_1002d76e at 1002d76e
 * undefined4 * __thiscall FUN_1002d76e(void * this, byte param_1)
 * Address ranges: 1002d76e-1002d790
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002d76e(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b202c;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

