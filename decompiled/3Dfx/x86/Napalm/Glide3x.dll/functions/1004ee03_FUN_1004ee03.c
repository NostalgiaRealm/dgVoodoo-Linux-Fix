/*
 * FUN_1004ee03 at 1004ee03
 * undefined4 * __thiscall FUN_1004ee03(void * this, byte param_1)
 * Address ranges: 1004ee03-1004ee25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004ee03(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005b528;
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

