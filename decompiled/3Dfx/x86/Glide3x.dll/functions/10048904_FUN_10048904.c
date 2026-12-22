/*
 * FUN_10048904 at 10048904
 * undefined __thiscall FUN_10048904(void * this, int param_1)
 * Address ranges: 10048904-1004894d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10048904(void *this,int param_1)

{
  uint uVar1;
  uint local_20 [7];
  
  uVar1 = 0;
  if (*(int *)((int)this + 0x518) != 0) {
    FUN_1004d8df(param_1,local_20);
    for (; uVar1 < *(uint *)((int)this + 0x518); uVar1 = uVar1 + 1) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar1 * 4) + 0x14))
                (*(undefined4 *)(param_1 + 8),param_1,local_20);
    }
  }
  return;
}

