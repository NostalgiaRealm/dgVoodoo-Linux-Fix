/*
 * FUN_1002d226 at 1002d226
 * undefined4 * __thiscall FUN_1002d226(void * this, byte param_1)
 * Address ranges: 1002d226-1002d248
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002d226(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b346c;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

