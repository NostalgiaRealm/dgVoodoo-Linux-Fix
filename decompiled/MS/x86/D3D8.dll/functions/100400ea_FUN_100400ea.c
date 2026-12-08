/*
 * FUN_100400ea at 100400ea
 * int * __thiscall FUN_100400ea(void * this, int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 100400ea-10040117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100400ea(void *this,int *param_1,uint param_2,undefined4 param_3)

{
  FUN_10040157(this,param_1,*(int *)((int)this + 4),param_2,param_3,*(int *)((int)this + 0x20),
               *(undefined4 **)((int)this + 0x1c),*(int *)((int)this + 0xc) + 0x10);
  return param_1;
}

