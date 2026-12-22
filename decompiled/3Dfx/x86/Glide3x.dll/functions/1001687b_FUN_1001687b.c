/*
 * FUN_1001687b at 1001687b
 * undefined __thiscall FUN_1001687b(void * this, undefined4 * param_1)
 * Address ranges: 1001687b-100168b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001687b(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < **(uint **)this; uVar2 = uVar2 + 1) {
    iVar1 = FUN_10015be0((void *)(*(int *)((int)this + 4) + 0x3f50),**(int **)((int)this + 8),
                         param_1);
    param_1 = param_1 + iVar1;
    **(int **)((int)this + 8) = **(int **)((int)this + 8) + **(int **)((int)this + 0xc);
  }
  return;
}

