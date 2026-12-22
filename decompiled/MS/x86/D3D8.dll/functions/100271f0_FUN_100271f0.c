/*
 * FUN_100271f0 at 100271f0
 * undefined4 * __thiscall FUN_100271f0(void * this, byte param_1)
 * Address ranges: 100271f0-10027296
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100271f0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b32b0;
  FUN_10027770((int)this);
  FUN_1002ea90((int)this + 0xda10);
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xda1c));
  *(undefined4 *)((int)this + 0xda1c) = 0;
  *(undefined4 *)((int)this + 0xda20) = 0;
  *(undefined4 *)((int)this + 0xda28) = 0;
  *(undefined4 *)((int)this + 0xda24) = 0;
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xd9f4));
  FUN_1002e001((int)this + 0xd9dc);
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xd9e4));
  *(undefined4 *)((int)this + 0xd9e4) = 0;
  *(undefined4 *)((int)this + 0xd9e8) = 0;
  *(undefined4 *)((int)this + 0xd9f0) = 0;
  *(undefined4 *)((int)this + 0xd9ec) = 0;
  *(undefined ***)this = &PTR_FUN_100b3394;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

