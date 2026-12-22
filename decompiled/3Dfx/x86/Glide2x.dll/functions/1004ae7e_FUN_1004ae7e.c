/*
 * FUN_1004ae7e at 1004ae7e
 * int __thiscall FUN_1004ae7e(void * this, int param_1)
 * Address ranges: 1004ae7e-1004ae9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004ae7e(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 * 0x1700 + 0x1a0c + *(int *)((int)this + 4));
  iVar2 = iVar1 + 4;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}

