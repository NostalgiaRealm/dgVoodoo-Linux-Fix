/*
 * FUN_1004dc7b at 1004dc7b
 * int * __thiscall FUN_1004dc7b(void * this, int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 1004dc7b-1004dcab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1004dc7b(void *this,int *param_1,uint param_2,undefined4 param_3)

{
  FUN_1004e0a8(this,param_1,*(int *)((int)this + 4),param_2,param_3,*(int *)((int)this + 0x20),
               *(undefined4 **)((int)this + 0x1c),*(int *)((int)this + 0xc) + 0x10,(int)this + 0x2c)
  ;
  return param_1;
}

