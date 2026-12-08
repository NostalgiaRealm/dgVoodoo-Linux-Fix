/*
 * FUN_100577e6 at 100577e6
 * undefined __thiscall FUN_100577e6(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 100577e6-1005781f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100577e6(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10057790(this,param_2);
    }
    FUN_10061090(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

