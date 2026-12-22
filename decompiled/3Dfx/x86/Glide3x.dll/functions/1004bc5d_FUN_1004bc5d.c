/*
 * FUN_1004bc5d at 1004bc5d
 * undefined __thiscall FUN_1004bc5d(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 1004bc5d-1004bc96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004bc5d(void *this,undefined4 *param_1,uint param_2)

{
  if (*(char *)((int)this + 0xc) != '\0') {
    if (*(uint *)((int)this + 8) < (*(int *)((int)this + 4) - *(int *)this) + param_2) {
      FUN_1004bc07(this,param_2);
    }
    FUN_100537e0(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  }
  return;
}

