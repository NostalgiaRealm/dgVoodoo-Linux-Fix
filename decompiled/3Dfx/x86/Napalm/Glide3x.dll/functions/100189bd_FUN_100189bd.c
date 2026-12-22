/*
 * FUN_100189bd at 100189bd
 * undefined __thiscall FUN_100189bd(void * this, int param_1)
 * Address ranges: 100189bd-10018a00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100189bd(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)(**(int **)this + param_1);
  for (uVar3 = 0; uVar3 < **(uint **)((int)this + 4); uVar3 = uVar3 + 1) {
    *(undefined4 **)(param_1 + uVar3 * 4) = puVar2;
    iVar1 = FUN_1001817c((void *)(*(int *)((int)this + 8) + 0x42e8),
                         *(int *)(**(int **)((int)this + 0xc) + uVar3 * 4),puVar2);
    puVar2 = puVar2 + iVar1;
  }
  return;
}

