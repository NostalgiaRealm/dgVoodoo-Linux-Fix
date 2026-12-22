/*
 * FUN_1005b4b3 at 1005b4b3
 * int __thiscall FUN_1005b4b3(void * this, undefined4 param_1)
 * Address ranges: 1005b4b3-1005b589
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1005b4b3(void *this,undefined4 param_1)

{
  int iVar1;
  SIZE_T SVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = *(int *)((int)this + 0x10);
  if (iVar4 != -1) {
    iVar1 = *(int *)this;
    if (*(int *)(iVar4 * 0xc + iVar1) != 0) {
      iVar4 = *(int *)(iVar4 * 0xc + 8 + iVar1);
    }
    if (iVar4 != -1) {
      *(undefined4 *)(iVar4 * 0xc + iVar1) = param_1;
      *(int *)((int)this + 0x10) = iVar4;
      return iVar4;
    }
  }
  iVar4 = *(int *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 == iVar4) {
    uVar6 = 0x10;
    if (iVar4 != 0) {
      uVar6 = iVar4 * 2;
    }
    SVar2 = (SIZE_T)((ulonglong)uVar6 * 0xc);
    if ((int)((ulonglong)uVar6 * 0xc >> 0x20) != 0) {
      SVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)FUN_1005cbb9(SVar2);
    if (puVar3 == (undefined4 *)0x0) {
      return -1;
    }
    FUN_1005ce30(puVar3,*(undefined4 **)this,*(int *)((int)this + 8) * 0xc);
    thunk_FUN_1005cb9c(*(LPVOID *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = uVar6;
  }
  iVar5 = *(int *)((int)this + 4) * 0xc;
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar5 + iVar4) = param_1;
  *(undefined4 *)(iVar5 + 4 + iVar4) = 0xffffffff;
  *(undefined4 *)(iVar5 + 8 + iVar4) = 0xffffffff;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  if (*(int *)((int)this + 0x10) != -1) {
    *(int *)(*(int *)((int)this + 0x10) * 0xc + 8 + *(int *)this) = iVar1;
    *(undefined4 *)(iVar1 * 0xc + 4 + *(int *)this) = *(undefined4 *)((int)this + 0x10);
  }
  *(int *)((int)this + 0x10) = iVar1;
  if (*(int *)((int)this + 0xc) == -1) {
    *(int *)((int)this + 0xc) = iVar1;
  }
  return iVar1;
}

