/*
 * FUN_1003a3c0 at 1003a3c0
 * int * __thiscall FUN_1003a3c0(void * this, byte param_1)
 * Address ranges: 1003a3c0-1003a598
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1003a3c0(void *this,byte param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR_FUN_100d6d10;
  *(undefined ***)((int)this + 0xf6b0) = &PTR_FUN_100d6d0c;
  FUN_1003c2e0(this);
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf8f0));
  *(undefined4 *)((int)this + 0xf8f0) = 0;
  *(undefined4 *)((int)this + 0xf8f4) = 0;
  *(undefined4 *)((int)this + 0xf8fc) = 0;
  *(undefined4 *)((int)this + 0xf8f8) = 0;
  *(undefined ***)((int)this + 0xf768) = &PTR_FUN_100d6e6c;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf7b8));
  *(undefined4 *)((int)this + 0xf7b8) = 0;
  *(undefined4 *)((int)this + 0xf7bc) = 0;
  *(undefined4 *)((int)this + 0xf7c4) = 0;
  *(undefined4 *)((int)this + 0xf7c0) = 0;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf790));
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf77c));
  *(undefined4 *)((int)this + 0xf77c) = 0;
  *(undefined4 *)((int)this + 0xf780) = 0;
  *(undefined4 *)((int)this + 0xf788) = 0;
  *(undefined4 *)((int)this + 0xf784) = 0;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf744));
  uVar1 = 0;
  if (*(int *)((int)this + 0xf73c) != 0) {
    do {
      FUN_100d0aac(*(LPVOID *)(*(int *)((int)this + 0xf738) + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 0xf73c));
  }
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf734));
  *(undefined4 *)((int)this + 0xf734) = 0;
  *(undefined4 *)((int)this + 0xf738) = 0;
  *(undefined4 *)((int)this + 0xf740) = 0;
  *(undefined4 *)((int)this + 0xf73c) = 0;
  FUN_1004ed97((int)this + 0xf718);
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf724));
  *(undefined4 *)((int)this + 0xf724) = 0;
  *(undefined4 *)((int)this + 0xf728) = 0;
  *(undefined4 *)((int)this + 0xf730) = 0;
  *(undefined4 *)((int)this + 0xf72c) = 0;
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf708));
  FUN_1004d0e1((int)this + 0xf6ec);
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0xf6f8));
  *(undefined4 *)((int)this + 0xf6f8) = 0;
  *(undefined4 *)((int)this + 0xf6fc) = 0;
  *(undefined4 *)((int)this + 0xf704) = 0;
  *(undefined4 *)((int)this + 0xf700) = 0;
  *(undefined ***)this = &PTR_FUN_100d6874;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

