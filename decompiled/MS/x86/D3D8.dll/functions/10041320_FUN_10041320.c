/*
 * FUN_10041320 at 10041320
 * undefined4 * __thiscall FUN_10041320(void * this, byte param_1)
 * Address ranges: 10041320-10041346
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10041320(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b3394;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

