/*
 * FUN_1004b3ed at 1004b3ed
 * int __thiscall FUN_1004b3ed(void * this, int param_1)
 * Address ranges: 1004b3ed-1004b459
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004b3ed(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((*(char *)((int)this + 7) == '\0') && (iVar2 = FUN_10042c56(this,param_1), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 0x10);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    FUN_1003d66a(this);
    if ((iVar3 == 0) && (*(char *)((int)this + 6) == '\0')) {
      FUN_1004b2ff(iVar2,*(undefined4 **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    iVar2 = FUN_10042c05((int)this);
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 7) = 1;
    }
    *(undefined4 *)this = 0;
    if (iVar2 == 0) {
      FUN_1004b45a(this);
    }
  }
  return iVar3;
}

