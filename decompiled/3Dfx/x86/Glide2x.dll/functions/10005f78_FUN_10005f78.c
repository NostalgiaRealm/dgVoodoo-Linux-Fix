/*
 * FUN_10005f78 at 10005f78
 * undefined4 * __thiscall FUN_10005f78(void * this, byte param_1)
 * Address ranges: 10005f78-10005f9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10005f78(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10051974;
  if ((param_1 & 1) != 0) {
    FUN_10050076(this);
  }
  return this;
}

