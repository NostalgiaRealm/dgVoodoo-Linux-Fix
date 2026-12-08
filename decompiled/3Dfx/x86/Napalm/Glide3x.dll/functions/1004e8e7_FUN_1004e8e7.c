/*
 * FUN_1004e8e7 at 1004e8e7
 * undefined __thiscall FUN_1004e8e7(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 1004e8e7-1004e920
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004e8e7(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_1004e891(this,param_2);
    }
    FUN_10056020(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

