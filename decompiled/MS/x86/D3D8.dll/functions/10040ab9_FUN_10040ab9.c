/*
 * FUN_10040ab9 at 10040ab9
 * int * __thiscall FUN_10040ab9(void * this, int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 10040ab9-10040ae6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10040ab9(void *this,int *param_1,uint param_2,undefined4 param_3)

{
  FUN_10040b26(this,param_1,*(int *)((int)this + 4),param_2,param_3,*(int *)((int)this + 0x20),
               *(undefined4 **)((int)this + 0x1c),*(int *)((int)this + 0xc) + 0x10);
  return param_1;
}

