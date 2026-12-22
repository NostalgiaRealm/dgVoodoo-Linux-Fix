/*
 * FUN_1002dfd9 at 1002dfd9
 * undefined4 * __thiscall FUN_1002dfd9(void * this, byte param_1)
 * Address ranges: 1002dfd9-1002e000
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002dfd9(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b34bc;
  FUN_1002da90(this);
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

