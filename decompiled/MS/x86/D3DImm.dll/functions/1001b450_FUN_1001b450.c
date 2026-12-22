/*
 * FUN_1001b450 at 1001b450
 * int * __thiscall FUN_1001b450(void * this, byte param_1)
 * Address ranges: 1001b450-1001b5a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1001b450(void *this,byte param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR_FUN_1005fc8c;
  FUN_1001cb80(this);
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1ec0));
  *(undefined4 *)((int)this + 0x1ec0) = 0;
  *(undefined4 *)((int)this + 0x1ec4) = 0;
  *(undefined4 *)((int)this + 0x1ecc) = 0;
  *(undefined4 *)((int)this + 0x1ec8) = 0;
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1de0));
  uVar1 = 0;
  if (*(int *)((int)this + 0x1dd8) != 0) {
    do {
      FUN_1005cb9c(*(LPVOID *)(*(int *)((int)this + 0x1dd4) + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 0x1dd8));
  }
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1dd0));
  *(undefined4 *)((int)this + 0x1dd0) = 0;
  *(undefined4 *)((int)this + 0x1dd4) = 0;
  *(undefined4 *)((int)this + 0x1ddc) = 0;
  *(undefined4 *)((int)this + 0x1dd8) = 0;
  FUN_1002879d((int)this + 0x1db4);
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1dc0));
  *(undefined4 *)((int)this + 0x1dc0) = 0;
  *(undefined4 *)((int)this + 0x1dc4) = 0;
  *(undefined4 *)((int)this + 0x1dcc) = 0;
  *(undefined4 *)((int)this + 0x1dc8) = 0;
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1da4));
  FUN_10028449((int)this + 0x1d88);
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1d94));
  *(undefined4 *)((int)this + 0x1d94) = 0;
  *(undefined4 *)((int)this + 0x1d98) = 0;
  *(undefined4 *)((int)this + 0x1da0) = 0;
  *(undefined4 *)((int)this + 0x1d9c) = 0;
  *(undefined ***)this = &PTR_FUN_1005f90c;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

