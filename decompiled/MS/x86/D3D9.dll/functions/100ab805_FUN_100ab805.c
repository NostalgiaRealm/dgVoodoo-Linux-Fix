/*
 * FUN_100ab805 at 100ab805
 * undefined4 * __thiscall FUN_100ab805(void * this, byte param_1)
 * Address ranges: 100ab805-100ab827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100ab805(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d9628;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

