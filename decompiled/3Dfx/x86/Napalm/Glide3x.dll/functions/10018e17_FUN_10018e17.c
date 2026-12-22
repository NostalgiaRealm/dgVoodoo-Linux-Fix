/*
 * FUN_10018e17 at 10018e17
 * undefined __thiscall FUN_10018e17(void * this, undefined4 * param_1)
 * Address ranges: 10018e17-10018e54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018e17(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < **(uint **)this; uVar2 = uVar2 + 1) {
    iVar1 = FUN_1001817c((void *)(*(int *)((int)this + 4) + 0x42e8),**(int **)((int)this + 8),
                         param_1);
    param_1 = param_1 + iVar1;
    **(int **)((int)this + 8) = **(int **)((int)this + 8) + **(int **)((int)this + 0xc);
  }
  return;
}

