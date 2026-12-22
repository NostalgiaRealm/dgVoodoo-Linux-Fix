/*
 * FUN_100577ef at 100577ef
 * undefined __thiscall FUN_100577ef(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 100577ef-10057828
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100577ef(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10057799(this,param_2);
    }
    FUN_10061af0(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

