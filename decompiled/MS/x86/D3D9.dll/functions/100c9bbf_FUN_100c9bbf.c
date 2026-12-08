/*
 * FUN_100c9bbf at 100c9bbf
 * int __thiscall FUN_100c9bbf(void * this, int param_1)
 * Address ranges: 100c9bbf-100c9be0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100c9bbf(void *this,int param_1)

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

