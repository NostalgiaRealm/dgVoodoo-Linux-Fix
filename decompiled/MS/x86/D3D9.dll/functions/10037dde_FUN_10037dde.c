/*
 * FUN_10037dde at 10037dde
 * undefined4 * __thiscall FUN_10037dde(void * this, undefined4 * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 10037dde-10037e11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10037dde(void *this,undefined4 *param_1,uint param_2,undefined4 param_3)

{
  FUN_10038124(param_1,*(int *)((int)this + 4),*(int *)((int)this + 8),param_2,param_3,
               *(int *)((int)this + 0x20),*(undefined4 **)((int)this + 0x1c),
               *(int *)((int)this + 0xc) + 0x10,(int)this + 0x2c);
  return param_1;
}

