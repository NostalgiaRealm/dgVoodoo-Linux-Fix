/*
 * FUN_10030550 at 10030550
 * int * __thiscall FUN_10030550(void * this, byte param_1)
 * Address ranges: 10030550-100306ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10030550(void *this,byte param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR_FUN_100b3778;
  *(undefined ***)((int)this + 0xd9b0) = &PTR_FUN_100b3774;
  FUN_10031ca0(this);
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xdb38));
  *(undefined4 *)((int)this + 0xdb38) = 0;
  *(undefined4 *)((int)this + 0xdb3c) = 0;
  *(undefined4 *)((int)this + 0xdb44) = 0;
  *(undefined4 *)((int)this + 0xdb40) = 0;
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xda44));
  uVar1 = 0;
  if (*(int *)((int)this + 0xda3c) != 0) {
    do {
      FUN_100ae36c(*(LPVOID *)(*(int *)((int)this + 0xda38) + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 0xda3c));
  }
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xda34));
  *(undefined4 *)((int)this + 0xda34) = 0;
  *(undefined4 *)((int)this + 0xda38) = 0;
  *(undefined4 *)((int)this + 0xda40) = 0;
  *(undefined4 *)((int)this + 0xda3c) = 0;
  FUN_10041071((int)this + 0xda18);
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xda24));
  *(undefined4 *)((int)this + 0xda24) = 0;
  *(undefined4 *)((int)this + 0xda28) = 0;
  *(undefined4 *)((int)this + 0xda30) = 0;
  *(undefined4 *)((int)this + 0xda2c) = 0;
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xda08));
  FUN_100408b5((int)this + 0xd9ec);
  thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xd9f8));
  *(undefined4 *)((int)this + 0xd9f8) = 0;
  *(undefined4 *)((int)this + 0xd9fc) = 0;
  *(undefined4 *)((int)this + 0xda04) = 0;
  *(undefined4 *)((int)this + 0xda00) = 0;
  *(undefined ***)this = &PTR_FUN_100b3394;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

