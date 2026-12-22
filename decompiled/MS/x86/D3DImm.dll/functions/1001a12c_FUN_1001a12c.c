/*
 * FUN_1001a12c at 1001a12c
 * undefined4 * __thiscall FUN_1001a12c(void * this, byte param_1)
 * Address ranges: 1001a12c-1001a155
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001a12c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_1005fb30;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_1005fff4;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

