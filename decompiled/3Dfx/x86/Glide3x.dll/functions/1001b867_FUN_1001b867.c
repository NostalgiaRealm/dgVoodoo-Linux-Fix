/*
 * FUN_1001b867 at 1001b867
 * undefined4 * __thiscall FUN_1001b867(void * this, byte param_1)
 * Address ranges: 1001b867-1001b889
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001b867(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10055e74;
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

