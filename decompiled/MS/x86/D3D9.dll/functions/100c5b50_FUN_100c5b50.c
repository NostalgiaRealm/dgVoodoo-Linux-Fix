/*
 * FUN_100c5b50 at 100c5b50
 * undefined __thiscall FUN_100c5b50(void * this, int param_1)
 * Address ranges: 100c5b50-100c5b80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c5b50(void *this,int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(uint *)((int)this + 0x518); uVar1 = uVar1 + 1) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar1 * 4) + 0x1c))
              (*(undefined4 *)(param_1 + 8),param_1);
  }
  return;
}

