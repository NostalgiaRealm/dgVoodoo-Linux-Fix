/*
 * FUN_10057ff6 at 10057ff6
 * undefined __thiscall FUN_10057ff6(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 10057ff6-1005802f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057ff6(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10057fa0(this,param_2);
    }
    FUN_1005ce30(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

