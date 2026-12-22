/*
 * FUN_10037834 at 10037834
 * undefined4 * __thiscall FUN_10037834(void * this, undefined4 param_1, undefined4 * param_2)
 * Address ranges: 10037834-100378bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10037834(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar1 = *param_2;
  *(undefined4 *)((int)this + 0x28) = param_2[1];
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_100d7300;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined ***)this = &PTR_FUN_100d6b4c;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_100d6b40;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0xac));
  return this;
}

