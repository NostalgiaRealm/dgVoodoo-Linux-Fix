/*
 * FUN_1004caa8 at 1004caa8
 * undefined __thiscall FUN_1004caa8(void * this, int param_1)
 * Address ranges: 1004caa8-1004caf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004caa8(void *this,int param_1)

{
  uint uVar1;
  uint local_20 [7];
  
  uVar1 = 0;
  if (*(int *)((int)this + 0x518) != 0) {
    FUN_100592ed(param_1,local_20);
    for (; uVar1 < *(uint *)((int)this + 0x518); uVar1 = uVar1 + 1) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar1 * 4) + 0x18))
                (*(undefined4 *)(param_1 + 8),param_1,local_20);
    }
  }
  return;
}

