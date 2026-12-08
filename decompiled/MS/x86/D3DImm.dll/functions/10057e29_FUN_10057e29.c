/*
 * FUN_10057e29 at 10057e29
 * undefined __thiscall FUN_10057e29(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 10057e29-10057e62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057e29(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10057dd3(this,param_2);
    }
    FUN_1005cbc0(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

