/*
 * FUN_100b2578 at 100b2578
 * undefined4 * __thiscall FUN_100b2578(void * this, byte param_1)
 * Address ranges: 100b2578-100b259a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100b2578(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d9364;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

