/*
 * FUN_100a5495 at 100a5495
 * undefined __thiscall FUN_100a5495(void * this, int param_1)
 * Address ranges: 100a5495-100a552e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a5495(void *this,int param_1)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0xd78) != 0xffffffff) {
    uVar1 = 0;
    FUN_10097ba5(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cdc + (int)this),
                 *(uint *)(param_1 + 0xd78),2,(int *)0x0,0,0);
    do {
      FUN_1009f467(*(void **)((int)this + 0x176c0),*(undefined4 *)(param_1 + 0xd70 + uVar1 * 4),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    uVar1 = 0;
    do {
      FUN_1009b8ef(this,*(int **)(param_1 + 0xd70 + uVar1 * 4));
      *(undefined4 *)(param_1 + 0xd70 + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    (**(code **)(**(int **)(param_1 + 0xd6c) + 8))(*(int **)(param_1 + 0xd6c));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
  }
  return;
}

