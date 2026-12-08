/*
 * FUN_1001da32 at 1001da32
 * undefined4 * __thiscall FUN_1001da32(void * this, byte param_1)
 * Address ranges: 1001da32-1001da54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001da32(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005923c;
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

