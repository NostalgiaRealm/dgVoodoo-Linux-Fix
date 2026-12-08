/*
 * FUN_1002e0cb at 1002e0cb
 * undefined4 * __thiscall FUN_1002e0cb(void * this, byte param_1)
 * Address ranges: 1002e0cb-1002e0f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002e0cb(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b203c;
  FUN_1002db82(this);
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

