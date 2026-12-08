/*
 * FUN_10061f69 at 10061f69
 * undefined4 * __thiscall FUN_10061f69(void * this, byte param_1)
 * Address ranges: 10061f69-10061f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10061f69(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b2a38;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

