/*
 * FUN_100144e0 at 100144e0
 * undefined4 * __thiscall FUN_100144e0(void * this, byte param_1)
 * Address ranges: 100144e0-10014586
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100144e0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f854;
  FUN_10014a90((int)this);
  FUN_1001a3dd((int)this + 0x1db0);
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1dbc));
  *(undefined4 *)((int)this + 0x1dbc) = 0;
  *(undefined4 *)((int)this + 0x1dc0) = 0;
  *(undefined4 *)((int)this + 0x1dc8) = 0;
  *(undefined4 *)((int)this + 0x1dc4) = 0;
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1d94));
  FUN_10019e64((int)this + 0x1d7c);
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1d84));
  *(undefined4 *)((int)this + 0x1d84) = 0;
  *(undefined4 *)((int)this + 0x1d88) = 0;
  *(undefined4 *)((int)this + 0x1d90) = 0;
  *(undefined4 *)((int)this + 0x1d8c) = 0;
  *(undefined ***)this = &PTR_FUN_1005f90c;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

