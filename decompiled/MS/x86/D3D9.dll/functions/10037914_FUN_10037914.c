/*
 * FUN_10037914 at 10037914
 * undefined4 * __thiscall FUN_10037914(void * this, undefined4 * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 10037914-10037974
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10037914(void *this,undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined1 local_14 [16];
  
  FUN_10068ee0((void *)((int)this + 0x18),local_14,(param_2 & 0x10000) != 0);
  FUN_10037c8d(param_1,*(int *)((int)this + 4),*(int *)((int)this + 8),param_2,param_3,
               *(int *)((int)this + 0x20),*(undefined4 **)((int)this + 0x1c),
               *(int *)((int)this + 0xc) + 0x10,local_14);
  return param_1;
}

