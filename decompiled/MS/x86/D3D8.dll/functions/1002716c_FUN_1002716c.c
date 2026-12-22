/*
 * FUN_1002716c at 1002716c
 * undefined4 * __thiscall FUN_1002716c(void * this, byte param_1)
 * Address ranges: 1002716c-1002718e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002716c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b3394;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

