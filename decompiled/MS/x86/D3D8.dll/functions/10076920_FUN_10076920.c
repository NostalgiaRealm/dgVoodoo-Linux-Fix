/*
 * FUN_10076920 at 10076920
 * undefined4 * __thiscall FUN_10076920(void * this, byte param_1)
 * Address ranges: 10076920-10076942
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10076920(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b3104;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

