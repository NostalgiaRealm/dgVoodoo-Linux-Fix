/*
 * FUN_1000af8f at 1000af8f
 * undefined4 * __thiscall FUN_1000af8f(void * this, int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6, uint param_7, uint param_8)
 * Address ranges: 1000af8f-1000b029
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1000af8f(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int param_6,uint param_7,uint param_8)

{
  FUN_1000ea34(this,param_1,*(int *)(param_1 + 0x34),param_2,param_3,param_4,param_5,param_6,param_7
               ,param_8);
  *(undefined4 *)((int)this + 0x8c) = 1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined ***)this = &PTR_FUN_10063df8;
  *(undefined ***)((int)this + 0x88) = &PTR_LAB_10063da4;
  *(int *)((int)this + 0xa8) = param_1;
  FUN_1000a850((void *)((int)this + 0xac),*(int *)(param_1 + 0xcf20),*(int *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0x100;
  *(undefined4 *)((int)this + 0x8c) = 1;
  return this;
}

