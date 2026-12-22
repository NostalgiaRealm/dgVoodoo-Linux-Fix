/*
 * FUN_1004909c at 1004909c
 * undefined __thiscall FUN_1004909c(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 1004909c-100490d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004909c(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10049046(this,param_2);
    }
    FUN_10050b00(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

