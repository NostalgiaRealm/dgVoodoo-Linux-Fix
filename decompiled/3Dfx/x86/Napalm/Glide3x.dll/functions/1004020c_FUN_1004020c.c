/*
 * FUN_1004020c at 1004020c
 * undefined4 * __thiscall FUN_1004020c(void * this, byte param_1)
 * Address ranges: 1004020c-10040235
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004020c(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_1005a7a0;
  *(undefined ***)this = &PTR_FUN_1005a7d8;
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

