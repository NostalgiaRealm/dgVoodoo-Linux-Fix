/*
 * FUN_100c5abc at 100c5abc
 * undefined __thiscall FUN_100c5abc(void * this, int param_1)
 * Address ranges: 100c5abc-100c5b05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c5abc(void *this,int param_1)

{
  uint uVar1;
  uint local_20 [7];
  
  uVar1 = 0;
  if (*(int *)((int)this + 0x518) != 0) {
    FUN_100ca277(param_1,local_20);
    for (; uVar1 < *(uint *)((int)this + 0x518); uVar1 = uVar1 + 1) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar1 * 4) + 0x14))
                (*(undefined4 *)(param_1 + 8),param_1,local_20);
    }
  }
  return;
}

