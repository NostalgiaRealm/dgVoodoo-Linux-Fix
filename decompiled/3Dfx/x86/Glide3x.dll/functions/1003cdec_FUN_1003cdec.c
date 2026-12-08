/*
 * FUN_1003cdec at 1003cdec
 * undefined4 * __thiscall FUN_1003cdec(void * this, byte param_1)
 * Address ranges: 1003cdec-1003ce15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003cdec(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_100572f4;
  *(undefined ***)this = &PTR_FUN_1005732c;
  if ((param_1 & 1) != 0) {
    FUN_10052556(this);
  }
  return this;
}

