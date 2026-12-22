/*
 * FUN_1009842c at 1009842c
 * undefined __thiscall FUN_1009842c(void * this, uint param_1, uint param_2, uint param_3, void * param_4)
 * Address ranges: 1009842c-1009845f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009842c(void *this,uint param_1,uint param_2,uint param_3,void *param_4)

{
  if (*(uint *)this < *(uint *)((int)this + 4)) {
    FUN_10092ef0(param_4,*(int *)((int)this + 8),*(uint *)this,*(undefined4 *)((int)this + 4));
  }
  *(uint *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  *(uint *)((int)this + 8) = param_3;
  return;
}

