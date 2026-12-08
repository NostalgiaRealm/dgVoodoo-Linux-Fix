/*
 * FUN_10018ab1 at 10018ab1
 * undefined __thiscall FUN_10018ab1(void * this, int param_1)
 * Address ranges: 10018ab1-10018af9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018ab1(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined4 *)(**(int **)this + param_1);
  if (**(int **)((int)this + 4) != 0) {
    do {
      *(undefined4 **)(param_1 + uVar2 * 4) = puVar3;
      iVar1 = FUN_10018286((void *)(*(int *)((int)this + 8) + 0x42e8),
                           *(int *)(**(int **)((int)this + 0xc) + uVar2 * 4),puVar3);
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + iVar1;
    } while (uVar2 < **(uint **)((int)this + 4));
  }
  return;
}

