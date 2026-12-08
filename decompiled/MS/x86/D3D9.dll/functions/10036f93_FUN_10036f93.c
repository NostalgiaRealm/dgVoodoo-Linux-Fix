/*
 * FUN_10036f93 at 10036f93
 * undefined4 * __thiscall FUN_10036f93(void * this, byte param_1)
 * Address ranges: 10036f93-10036fb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10036f93(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6560;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

