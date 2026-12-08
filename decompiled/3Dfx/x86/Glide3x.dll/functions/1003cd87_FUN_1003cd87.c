/*
 * FUN_1003cd87 at 1003cd87
 * undefined4 * __thiscall FUN_1003cd87(void * this, byte param_1)
 * Address ranges: 1003cd87-1003cda9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003cd87(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005732c;
  if ((param_1 & 1) != 0) {
    FUN_10052556(this);
  }
  return this;
}

