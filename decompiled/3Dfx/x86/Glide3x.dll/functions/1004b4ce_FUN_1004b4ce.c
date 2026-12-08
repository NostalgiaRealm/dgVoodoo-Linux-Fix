/*
 * FUN_1004b4ce at 1004b4ce
 * undefined __thiscall FUN_1004b4ce(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 1004b4ce-1004b507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b4ce(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_1004b478(this,param_2);
    }
    FUN_10052c10(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

