/*
 * FUN_1004088a at 1004088a
 * undefined4 * __thiscall FUN_1004088a(void * this, byte param_1)
 * Address ranges: 1004088a-100408b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004088a(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b388c;
  FUN_1004063d(this);
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

