/*
 * FUN_10093c4e at 10093c4e
 * int __thiscall FUN_10093c4e(void * this, int param_1)
 * Address ranges: 10093c4e-10093ce1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10093c4e(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 0; uVar2 < *(uint *)((int)this + 0xd98); uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(*(int *)((int)this + 0xd94) + uVar2 * 4);
    iVar3 = iVar1 + -8;
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    if (((iVar3 != 0) && (param_1 == *(int *)(iVar3 + 0xac))) && (*(char *)(iVar3 + 0xbd) == '\0'))
    {
      return iVar3;
    }
  }
  uVar2 = 0;
  if (*(uint *)((int)this + 0xdf8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0xdf4) + uVar2 * 4);
      iVar3 = iVar1 + 0x48;
      if (iVar1 == 0) {
        iVar3 = 0x50;
      }
      if ((param_1 == *(int *)(iVar3 + 0x5c)) && (*(char *)(iVar3 + 0x6d) == '\0')) {
        if (iVar1 != 0) {
          return iVar1 + -8;
        }
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0xdf8));
  }
  return 0;
}

