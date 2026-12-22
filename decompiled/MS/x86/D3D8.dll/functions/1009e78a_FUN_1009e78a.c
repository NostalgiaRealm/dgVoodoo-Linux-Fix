/*
 * FUN_1009e78a at 1009e78a
 * undefined4 * __thiscall FUN_1009e78a(void * this, byte param_1)
 * Address ranges: 1009e78a-1009e7b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1009e78a(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_100b6728;
  *(undefined ***)this = &PTR_FUN_100b6788;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

