/*
 * FUN_10028669 at 10028669
 * undefined4 * __thiscall FUN_10028669(void * this, byte param_1)
 * Address ranges: 10028669-1002868b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10028669(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005fd80;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

