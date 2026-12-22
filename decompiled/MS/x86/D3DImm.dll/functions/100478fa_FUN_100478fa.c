/*
 * FUN_100478fa at 100478fa
 * undefined4 * __thiscall FUN_100478fa(void * this, byte param_1)
 * Address ranges: 100478fa-10047924
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100478fa(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100604b4;
  FUN_10048247((int)this);
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

