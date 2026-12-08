/*
 * FUN_1005af10 at 1005af10
 * undefined __thiscall FUN_1005af10(void * this, int param_1)
 * Address ranges: 1005af10-1005afa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005af10(void *this,int param_1)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0xd78) != 0xffffffff) {
    uVar1 = 0;
    FUN_10051b3c(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cdc + (int)this),
                 *(uint *)(param_1 + 0xd78),2,(int *)0x0,0,0);
    do {
      FUN_10055fae(*(void **)((int)this + 0x176c0));
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    uVar1 = 0;
    do {
      FUN_10053477(this,*(int **)(param_1 + 0xd70 + uVar1 * 4));
      *(undefined4 *)(param_1 + 0xd70 + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    (**(code **)(**(int **)(param_1 + 0xd6c) + 8))(*(int **)(param_1 + 0xd6c));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
  }
  return;
}

