/*
 * FUN_10089728 at 10089728
 * undefined4 * __thiscall FUN_10089728(void * this, byte param_1)
 * Address ranges: 10089728-1008974a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10089728(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b5bf8;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

