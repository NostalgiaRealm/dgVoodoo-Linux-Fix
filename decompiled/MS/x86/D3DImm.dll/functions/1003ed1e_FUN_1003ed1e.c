/*
 * FUN_1003ed1e at 1003ed1e
 * int __thiscall FUN_1003ed1e(void * this, int param_1)
 * Address ranges: 1003ed1e-1003ed99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003ed1e(void *this,int param_1)

{
  int *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  this_00 = (int *)((int)this + 0x9dc);
  if ((*(char *)((int)this + 0x9e3) == '\0') && (iVar2 = FUN_10042c56(this_00,param_1), iVar2 != 0))
  {
    piVar1 = *(int **)(iVar2 + 0x10);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    FUN_1003d66a(this_00);
    if ((iVar3 == 0) && (*(char *)((int)this + 0x9e2) == '\0')) {
      FUN_1003dca6(iVar2,*(undefined4 **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    iVar2 = FUN_10042c05((int)this_00);
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 0x9e3) = 1;
    }
    *this_00 = 0;
    if (iVar2 == 0) {
      FUN_1003ed9a(this,'\x01');
    }
  }
  return iVar3;
}

