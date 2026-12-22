/*
 * FUN_1004ae5c at 1004ae5c
 * int __thiscall FUN_1004ae5c(void * this, int param_1)
 * Address ranges: 1004ae5c-1004ae7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004ae5c(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 * 0x1700 + 0x1a04 + *(int *)((int)this + 4));
  iVar2 = iVar1 + 4;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}

