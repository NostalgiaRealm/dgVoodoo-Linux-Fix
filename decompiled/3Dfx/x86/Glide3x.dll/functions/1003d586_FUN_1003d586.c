/*
 * FUN_1003d586 at 1003d586
 * undefined4 * __thiscall FUN_1003d586(void * this, byte param_1)
 * Address ranges: 1003d586-1003d5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003d586(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_100572b4;
  *(undefined ***)this = &PTR_FUN_100572ec;
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

