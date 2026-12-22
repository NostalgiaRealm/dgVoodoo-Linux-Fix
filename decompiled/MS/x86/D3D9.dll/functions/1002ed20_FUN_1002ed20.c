/*
 * FUN_1002ed20 at 1002ed20
 * undefined4 * __thiscall FUN_1002ed20(void * this, byte param_1)
 * Address ranges: 1002ed20-1002edc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ed20(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6764;
  FUN_1002f2a0((int)this);
  FUN_10038450((int)this + 0xf710);
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf71c));
  *(undefined4 *)((int)this + 0xf71c) = 0;
  *(undefined4 *)((int)this + 0xf720) = 0;
  *(undefined4 *)((int)this + 0xf728) = 0;
  *(undefined4 *)((int)this + 0xf724) = 0;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf6f4));
  FUN_10037401((int)this + 0xf6dc);
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf6e4));
  *(undefined4 *)((int)this + 0xf6e4) = 0;
  *(undefined4 *)((int)this + 0xf6e8) = 0;
  *(undefined4 *)((int)this + 0xf6f0) = 0;
  *(undefined4 *)((int)this + 0xf6ec) = 0;
  *(undefined ***)this = &PTR_FUN_100d6874;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

