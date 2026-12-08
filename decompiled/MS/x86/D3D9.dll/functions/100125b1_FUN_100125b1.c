/*
 * FUN_100125b1 at 100125b1
 * undefined __thiscall FUN_100125b1(void * this, int param_1)
 * Address ranges: 100125b1-1001260f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100125b1(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_100073f9(*(void **)((int)this + 0x18),param_1);
    FUN_1002e09f(*(void **)(param_1 + 4));
  }
  if (*(int *)(*(int *)((int)this + 4) + 0x50) != 0) {
    FUN_100073f9(*(void **)((int)this + 0x18),(int)this);
    FUN_1002d934((undefined4 *)(*(int *)((int)this + 4) + 0x4c));
    FUN_1002e09f(*(void **)((int)this + 4));
    iVar1 = *(int *)((int)this + 4);
    (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
              (*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),1);
  }
  return;
}

