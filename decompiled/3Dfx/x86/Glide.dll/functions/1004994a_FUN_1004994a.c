/*
 * FUN_1004994a at 1004994a
 * undefined4 * __thiscall FUN_1004994a(void * this, byte param_1)
 * Address ranges: 1004994a-1004996c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004994a(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10055df0;
  if ((param_1 & 1) != 0) {
    FUN_100503f6(this);
  }
  return this;
}

