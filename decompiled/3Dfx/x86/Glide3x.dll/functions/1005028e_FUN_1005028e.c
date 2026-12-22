/*
 * FUN_1005028e at 1005028e
 * undefined __thiscall FUN_1005028e(void * this, int param_1)
 * Address ranges: 1005028e-1005032f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005028e(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0xd78) != 0xffffffff) {
    uVar2 = 0;
    iVar1 = 2;
    FUN_1003f819(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cdc + (int)this),
                 *(uint *)(param_1 + 0xd78),2,(int *)0x0,0,0);
    do {
      FUN_1003cdbf(*(void **)((int)this + 0x176c0));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    iVar3 = 0;
    do {
      FUN_1003eb0a(this,*(int **)(iVar3 + 0xd70 + param_1));
      *(undefined4 *)(iVar3 + 0xd70 + param_1) = 0;
      iVar3 = iVar3 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(**(int **)(param_1 + 0xd6c) + 8))(*(int **)(param_1 + 0xd6c));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
  }
  return;
}

