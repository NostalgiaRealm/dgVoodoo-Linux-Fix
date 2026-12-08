/*
 * FUN_100c7e4b at 100c7e4b
 * undefined __thiscall FUN_100c7e4b(void * this, int param_1)
 * Address ranges: 100c7e4b-100c7ee4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c7e4b(void *this,int param_1)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0xd78) != 0xffffffff) {
    uVar1 = 0;
    FUN_100ba2bc(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cdc + (int)this),
                 *(uint *)(param_1 + 0xd78),2,(int *)0x0,0,0);
    do {
      FUN_100c1b15(*(void **)((int)this + 0x176c0),*(undefined4 *)(param_1 + 0xd70 + uVar1 * 4),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    uVar1 = 0;
    do {
      FUN_100bdfad(this,*(int **)(param_1 + 0xd70 + uVar1 * 4));
      *(undefined4 *)(param_1 + 0xd70 + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 2);
    (**(code **)(**(int **)(param_1 + 0xd6c) + 8))(*(int **)(param_1 + 0xd6c));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0xffffffff;
  }
  return;
}

