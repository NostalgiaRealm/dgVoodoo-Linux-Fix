/*
 * FUN_1003a9c2 at 1003a9c2
 * undefined4 * __thiscall FUN_1003a9c2(void * this, byte param_1)
 * Address ranges: 1003a9c2-1003a9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003a9c2(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_1005406c;
  *(undefined ***)this = &PTR_FUN_100540a4;
  if ((param_1 & 1) != 0) {
    FUN_10050076(this);
  }
  return this;
}

