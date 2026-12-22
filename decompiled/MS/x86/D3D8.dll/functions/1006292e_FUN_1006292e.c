/*
 * FUN_1006292e at 1006292e
 * undefined4 * __thiscall FUN_1006292e(void * this, byte param_1)
 * Address ranges: 1006292e-10062950
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1006292e(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b3ec0;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

