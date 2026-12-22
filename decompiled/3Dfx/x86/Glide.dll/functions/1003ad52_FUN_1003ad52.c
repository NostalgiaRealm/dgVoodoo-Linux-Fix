/*
 * FUN_1003ad52 at 1003ad52
 * undefined4 * __thiscall FUN_1003ad52(void * this, byte param_1)
 * Address ranges: 1003ad52-1003ad7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003ad52(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_1005506c;
  *(undefined ***)this = &PTR_FUN_100550a4;
  if ((param_1 & 1) != 0) {
    FUN_100503f6(this);
  }
  return this;
}

