/*
 * FUN_100983f8 at 100983f8
 * undefined __thiscall FUN_100983f8(void * this, uint param_1, uint param_2, uint param_3, void * param_4)
 * Address ranges: 100983f8-1009842b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100983f8(void *this,uint param_1,uint param_2,uint param_3,void *param_4)

{
  if (*(uint *)this < *(uint *)((int)this + 4)) {
    FUN_10092ef0(param_4,*(int *)((int)this + 8),*(uint *)this,*(undefined4 *)((int)this + 4));
  }
  *(uint *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  *(uint *)((int)this + 8) = param_3;
  return;
}

