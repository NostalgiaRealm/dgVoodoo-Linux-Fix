/*
 * FUN_10040950 at 10040950
 * undefined4 * __thiscall FUN_10040950(void * this, byte param_1)
 * Address ranges: 10040950-10040976
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10040950(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b1f14;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

