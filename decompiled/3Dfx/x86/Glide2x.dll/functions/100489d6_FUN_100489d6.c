/*
 * FUN_100489d6 at 100489d6
 * undefined __thiscall FUN_100489d6(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 100489d6-10048a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100489d6(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_10048980(this,param_2);
    }
    FUN_1004fff0(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

