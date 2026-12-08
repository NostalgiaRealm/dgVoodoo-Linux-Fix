/*
 * FUN_100183e5 at 100183e5
 * undefined __thiscall FUN_100183e5(void * this, uint param_1)
 * Address ranges: 100183e5-10018448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100183e5(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)(*(int *)((int)this + 0x318) + uVar2 * 4) == -1) {
      *(uint *)(*(int *)((int)this + 0x318) + uVar2 * 4) = param_1;
      iVar1 = FUN_10009eed((void *)((int)this + 0x2ec),&param_1);
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar2,iVar1);
      }
      (**(code **)(**(int **)((int)this + 0x14) + 100))(uVar2,1);
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  if (uVar2 == 8) {
    FUN_10003e83((void *)((int)this + 0x318),&param_1);
  }
  return;
}

