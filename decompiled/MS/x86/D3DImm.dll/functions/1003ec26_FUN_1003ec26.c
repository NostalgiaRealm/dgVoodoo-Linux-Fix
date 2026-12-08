/*
 * FUN_1003ec26 at 1003ec26
 * int __thiscall FUN_1003ec26(void * this, int param_1)
 * Address ranges: 1003ec26-1003eca1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003ec26(void *this,int param_1)

{
  int *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  this_00 = (int *)((int)this + 0x9dc);
  if ((*(char *)((int)this + 0x9e3) == '\0') && (iVar2 = FUN_10042b6f(this_00,param_1), iVar2 != 0))
  {
    piVar1 = *(int **)(iVar2 + 0x10);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    FUN_1003d553(this_00);
    if ((iVar3 == 0) && (*(char *)((int)this + 0x9e2) == '\0')) {
      FUN_1003db94(iVar2,*(undefined4 **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    iVar2 = FUN_10042b1c((int)this_00);
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 0x9e3) = 1;
    }
    *this_00 = 0;
    if (iVar2 == 0) {
      FUN_1003eca2(this,'\x01');
    }
  }
  return iVar3;
}

