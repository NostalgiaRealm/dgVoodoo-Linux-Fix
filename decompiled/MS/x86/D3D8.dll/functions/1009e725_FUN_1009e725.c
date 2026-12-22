/*
 * FUN_1009e725 at 1009e725
 * undefined4 * __thiscall FUN_1009e725(void * this, byte param_1)
 * Address ranges: 1009e725-1009e747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1009e725(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b6788;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

