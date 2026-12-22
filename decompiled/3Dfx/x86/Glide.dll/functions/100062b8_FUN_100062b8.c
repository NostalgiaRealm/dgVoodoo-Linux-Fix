/*
 * FUN_100062b8 at 100062b8
 * undefined4 * __thiscall FUN_100062b8(void * this, byte param_1)
 * Address ranges: 100062b8-100062da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100062b8(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10052974;
  if ((param_1 & 1) != 0) {
    FUN_100503f6(this);
  }
  return this;
}

