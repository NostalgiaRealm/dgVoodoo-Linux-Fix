/*
 * FUN_100254a5 at 100254a5
 * int __thiscall FUN_100254a5(void * this, int param_1)
 * Address ranges: 100254a5-100255bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100254a5(void *this,int param_1)

{
  int *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  this_00 = (int *)((int)this + 0x44);
  iVar4 = FUN_100230cb(this_00,param_1);
  bVar6 = false;
  iVar2 = *(int *)(iVar4 + 0x18);
  param_1 = 0;
  if ((*(char *)((int)this + 0x4b) == '\0') && (iVar4 != 0)) {
    piVar3 = *(int **)(iVar4 + 0x10);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    param_1 = iVar1 + -1;
    FUN_100229b8(this_00);
    if ((param_1 == 0) && (*(char *)((int)this + 0x4a) == '\0')) {
      FUN_1002420f(iVar4,*(undefined4 **)(iVar4 + 0x18));
      *(undefined4 *)(iVar4 + 0x18) = 0;
    }
    iVar4 = FUN_1002307a((int)this_00);
    bVar6 = iVar4 == 0;
    if (iVar4 == 0) {
      *(undefined1 *)((int)this + 0x4b) = 1;
    }
    *this_00 = 0;
  }
  if (param_1 == 0) {
    for (uVar5 = 0; uVar5 < *(uint *)((int)this + 300); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(*(int *)((int)this + 0x128) + uVar5 * 4);
      if (*(int *)(iVar4 + 0x100) == iVar2) {
        *(undefined4 *)(iVar4 + 0x100) = 0;
      }
    }
    for (uVar5 = 0; uVar5 < *(uint *)((int)this + 0x138); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(*(int *)((int)this + 0x134) + uVar5 * 4);
      if (*(int *)(iVar4 + 4) == iVar2) {
        *(undefined4 *)(iVar4 + 4) = 0;
      }
    }
    for (uVar5 = 0; uVar5 < *(uint *)((int)this + 0x144); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(*(int *)((int)this + 0x140) + uVar5 * 4);
      if (*(int *)(iVar4 + 0x44) == iVar2) {
        *(undefined4 *)(iVar4 + 0x44) = 0;
      }
    }
  }
  if (bVar6) {
    (**(code **)(*(int *)this + 0x18))();
    if ((DAT_1006c23c == 0) && (DAT_1006c215 == '\0')) {
      FUN_1002229f();
    }
  }
  return param_1;
}

