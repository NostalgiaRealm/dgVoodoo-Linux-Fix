/*
 * FUN_10030780 at 10030780
 * int * __thiscall FUN_10030780(void * this, byte param_1)
 * Address ranges: 10030780-1003087c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10030780(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b22f8;
  *(undefined ***)((int)this + 0xd9b0) = &PTR_FUN_100b22f4;
  FUN_10031bf0(this);
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0xdb38));
  *(undefined4 *)((int)this + 0xdb38) = 0;
  *(undefined4 *)((int)this + 0xdb3c) = 0;
  *(undefined4 *)((int)this + 0xdb44) = 0;
  *(undefined4 *)((int)this + 0xdb40) = 0;
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0xda44));
  FUN_10030722((undefined4 *)((int)this + 0xda34));
  FUN_1004069c((int)this + 0xda18);
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0xda24));
  *(undefined4 *)((int)this + 0xda24) = 0;
  *(undefined4 *)((int)this + 0xda28) = 0;
  *(undefined4 *)((int)this + 0xda30) = 0;
  *(undefined4 *)((int)this + 0xda2c) = 0;
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0xda08));
  FUN_1003fed1((int)this + 0xd9ec);
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0xd9f8));
  *(undefined4 *)((int)this + 0xd9f8) = 0;
  *(undefined4 *)((int)this + 0xd9fc) = 0;
  *(undefined4 *)((int)this + 0xda04) = 0;
  *(undefined4 *)((int)this + 0xda00) = 0;
  *(undefined ***)this = &PTR_FUN_100b1f14;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

