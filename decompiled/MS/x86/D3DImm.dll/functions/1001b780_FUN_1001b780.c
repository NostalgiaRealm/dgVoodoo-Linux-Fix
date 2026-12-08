/*
 * FUN_1001b780 at 1001b780
 * int * __thiscall FUN_1001b780(void * this, byte param_1)
 * Address ranges: 1001b780-1001b872
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1001b780(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005fc94;
  FUN_1001cbc0(this);
  thunk_FUN_1005c92c(*(LPVOID *)((int)this + 0x1ec0));
  *(undefined4 *)((int)this + 0x1ec0) = 0;
  *(undefined4 *)((int)this + 0x1ec4) = 0;
  *(undefined4 *)((int)this + 0x1ecc) = 0;
  *(undefined4 *)((int)this + 0x1ec8) = 0;
  thunk_FUN_1005c92c(*(LPVOID *)((int)this + 0x1de0));
  FUN_1001b731((undefined4 *)((int)this + 0x1dd0));
  FUN_10028548((int)this + 0x1db4);
  thunk_FUN_1005c92c(*(LPVOID *)((int)this + 0x1dc0));
  *(undefined4 *)((int)this + 0x1dc0) = 0;
  *(undefined4 *)((int)this + 0x1dc4) = 0;
  *(undefined4 *)((int)this + 0x1dcc) = 0;
  *(undefined4 *)((int)this + 0x1dc8) = 0;
  thunk_FUN_1005c92c(*(LPVOID *)((int)this + 0x1da4));
  FUN_100281ee((int)this + 0x1d88);
  thunk_FUN_1005c92c(*(LPVOID *)((int)this + 0x1d94));
  *(undefined4 *)((int)this + 0x1d94) = 0;
  *(undefined4 *)((int)this + 0x1d98) = 0;
  *(undefined4 *)((int)this + 0x1da0) = 0;
  *(undefined4 *)((int)this + 0x1d9c) = 0;
  *(undefined ***)this = &PTR_FUN_1005f914;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

