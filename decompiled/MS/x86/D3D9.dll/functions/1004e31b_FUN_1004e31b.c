/*
 * FUN_1004e31b at 1004e31b
 * int * __thiscall FUN_1004e31b(void * this, int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 1004e31b-1004e378
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1004e31b(void *this,int *param_1,uint param_2,undefined4 param_3)

{
  undefined1 local_14 [16];
  
  FUN_10068ee0((void *)((int)this + 0x18),local_14,(param_2 & 0x10000) != 0);
  FUN_1004e764(this,param_1,*(int *)((int)this + 4),param_2,param_3,*(int *)((int)this + 0x20),
               *(undefined4 **)((int)this + 0x1c),*(int *)((int)this + 0xc) + 0x10,local_14);
  return param_1;
}

