/*
 * FUN_1004bdf9 at 1004bdf9
 * int __thiscall FUN_1004bdf9(void * this, int param_1)
 * Address ranges: 1004bdf9-1004be6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004bdf9(void *this,int param_1)

{
  int *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  this_00 = (int *)((int)this + 0x20);
  if ((*(char *)((int)this + 0x27) == '\0') && (iVar2 = FUN_10042c56(this_00,param_1), iVar2 != 0))
  {
    piVar1 = *(int **)(iVar2 + 0x10);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    FUN_1003d66a(this_00);
    if ((iVar3 == 0) && (*(char *)((int)this + 0x26) == '\0')) {
      FUN_1004bc7a(iVar2,*(undefined4 **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    iVar2 = FUN_10042c05((int)this_00);
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 0x27) = 1;
    }
    *this_00 = 0;
    if (iVar2 == 0) {
      FUN_1004be70(this);
    }
  }
  return iVar3;
}

