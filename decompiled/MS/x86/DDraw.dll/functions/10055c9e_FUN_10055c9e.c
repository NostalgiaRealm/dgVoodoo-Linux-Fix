/*
 * FUN_10055c9e at 10055c9e
 * undefined __thiscall FUN_10055c9e(void * this, int param_1)
 * Address ranges: 10055c9e-10055d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10055c9e(void *this,int param_1)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0xd78) != 0xffffffff) {
    uVar1 = 0;
    FUN_1004be6f(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cdc + (int)this),
                 *(uint *)(param_1 + 0xd78),2,(int *)0x0,0,0);
    do {
      FUN_100506c8(*(void **)((int)this + 0x176c0),*(undefined4 *)(param_1 + 0xd70 + uVar1 * 4),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    uVar1 = 0;
    do {
      FUN_1004b4b8(this,*(int **)(param_1 + 0xd70 + uVar1 * 4));
      *(undefined4 *)(param_1 + 0xd70 + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    (**(code **)(**(int **)(param_1 + 0xd6c) + 8))(*(int **)(param_1 + 0xd6c));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
  }
  return;
}

