/*
 * FUN_1009027c at 1009027c
 * undefined4 * __thiscall FUN_1009027c(void * this, byte param_1)
 * Address ranges: 1009027c-1009029e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1009027c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b492c;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

