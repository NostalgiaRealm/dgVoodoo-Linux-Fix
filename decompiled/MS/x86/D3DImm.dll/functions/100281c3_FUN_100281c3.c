/*
 * FUN_100281c3 at 100281c3
 * undefined4 * __thiscall FUN_100281c3(void * this, byte param_1)
 * Address ranges: 100281c3-100281ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100281c3(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005fd70;
  FUN_10027f82(this);
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

