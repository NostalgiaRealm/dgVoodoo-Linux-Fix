/*
 * FUN_1003fea6 at 1003fea6
 * undefined4 * __thiscall FUN_1003fea6(void * this, byte param_1)
 * Address ranges: 1003fea6-1003fed0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003fea6(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b240c;
  FUN_1003fc5b(this);
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

