/*
 * FUN_1001562c at 1001562c
 * undefined __thiscall FUN_1001562c(void * this, uint param_1)
 * Address ranges: 1001562c-10015737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001562c(void *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar2 = *(int *)((int)this + 0x5c);
    if (((iVar2 != 0) && (param_1 != 0xffffffff)) && (param_1 < *(uint *)((int)this + 0x60))) {
      iVar4 = param_1 * 0xc4;
      iVar3 = *(int *)(iVar4 + 0x44 + iVar2);
      if (iVar3 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) {
        FUN_10012f67((int)this);
        FUN_10014aa4(this,iVar3,0,*(uint *)(iVar4 + 0x4c + iVar2),*(uint *)(iVar4 + 0x48 + iVar2),
                     *(uint *)(iVar4 + 0x3c + iVar2),*(uint *)(iVar4 + 0x40 + iVar2),
                     *(int *)(iVar4 + 0x10 + iVar2),*(int *)(iVar4 + 0x18 + iVar2));
        if ((*(int *)(iVar4 + 0x18 + iVar2) == 1) || (*(int *)(iVar4 + 0x18 + iVar2) == 9)) {
          FUN_10014d2e(this,iVar3,(uint)*(byte *)(*(int *)((int)this + 0xc) + 0x137 + iVar3),
                       (undefined4 *)(iVar4 + 0x54 + iVar2));
        }
        FUN_10014bad(this,iVar3,*(uint *)(iVar4 + 0x28 + iVar2),*(uint *)(iVar4 + 0x2c + iVar2));
        FUN_10014cb9(this,iVar3,*(uint *)(iVar4 + 0x24 + iVar2),*(uint *)(iVar4 + 0x20 + iVar2));
        FUN_10015040(this,iVar3,*(uint *)(iVar4 + 0x1c + iVar2),*(int *)(iVar4 + 0x50 + iVar2));
        FUN_10014c22(this,iVar3);
        *(uint *)((int)this + iVar3 * 4 + 0x70) = param_1;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

