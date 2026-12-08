/*
 * FUN_1002ede0 at 1002ede0
 * undefined4 * __thiscall FUN_1002ede0(void * this, byte param_1)
 * Address ranges: 1002ede0-1002ee86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ede0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d62e4;
  FUN_1002f380((int)this);
  FUN_10038a0c((int)this + 0xf710);
  thunk_FUN_100d019c(*(LPVOID *)((int)this + 0xf71c));
  *(undefined4 *)((int)this + 0xf71c) = 0;
  *(undefined4 *)((int)this + 0xf720) = 0;
  *(undefined4 *)((int)this + 0xf728) = 0;
  *(undefined4 *)((int)this + 0xf724) = 0;
  thunk_FUN_100d019c(*(LPVOID *)((int)this + 0xf6f4));
  FUN_100378c9((int)this + 0xf6dc);
  thunk_FUN_100d019c(*(LPVOID *)((int)this + 0xf6e4));
  *(undefined4 *)((int)this + 0xf6e4) = 0;
  *(undefined4 *)((int)this + 0xf6e8) = 0;
  *(undefined4 *)((int)this + 0xf6f0) = 0;
  *(undefined4 *)((int)this + 0xf6ec) = 0;
  *(undefined ***)this = &PTR_FUN_100d63f4;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

