/*
 * FUN_100c736c at 100c736c
 * undefined __thiscall FUN_100c736c(void * this, int param_1)
 * Address ranges: 100c736c-100c77e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c736c(void *this,int param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  LPVOID local_10;
  int local_c;
  
  iVar6 = param_1 * 0x1700;
  local_c = param_1 * 0x18;
  iVar3 = (int)this + iVar6 + 0x6c0;
  piVar1 = (int *)(param_1 * 0x28 + 0x24 + (int)this);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_100cf270(iVar3 + 0x11c0);
    FUN_100bb033((void *)(*(int *)(iVar3 + 0x1344) + 4),'\0');
    FUN_100bb033((void *)(*(int *)(iVar3 + 0x134c) + 4),'\0');
    if (*(int *)((int)this + 0x518) != 0) {
      uVar7 = 0;
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar7 * 4) + 0xc))(param_1);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)((int)this + 0x518));
    }
    local_10 = (LPVOID)0x0;
    iVar4 = iVar3;
    if (*(int *)(iVar3 + 0x16cc) != 0) {
      uVar7 = 0;
      do {
        FUN_100be65c((void *)(iVar3 + 0x16c4),
                     *(LPVOID *)(*(int *)(iVar6 + 0x1d84 + (int)this) + 0x3c + uVar7 * 0x40));
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x1d8c + (int)this));
      iVar4 = (int)this + iVar6 + 0x6c0;
    }
    *(undefined4 *)(iVar3 + 0x16cc) = 0;
    FUN_100c6e65(this,param_1);
    FUN_100c0426((void *)(iVar4 + 0x1350));
    FUN_100c0426((void *)(iVar4 + 0x13b0));
    FUN_100c0426((void *)(iVar4 + 0x1410));
    FUN_100c0426((void *)(iVar4 + 0x1470));
    FUN_100c0426((void *)(iVar4 + 0x14d0));
    FUN_100c2455((LPCRITICAL_SECTION)(iVar4 + 0x1530));
    FUN_100ca87a((int *)(iVar4 + 0x1568));
    FUN_100ca87a((int *)(iVar4 + 0x15c0));
    FUN_100c14da(*(void **)((int)this + 0x176c0),*(int *)(iVar4 + 0x1344));
    FUN_100c14da(*(void **)((int)this + 0x176c0),*(int *)(iVar4 + 0x134c));
    FUN_100c14ae(*(void **)((int)this + 0x176c0),*(int *)(iVar4 + 0x1340));
    FUN_100c14ae(*(void **)((int)this + 0x176c0),*(int *)(iVar4 + 0x1348));
    FUN_100c4e95(iVar4);
    FUN_100be07f(0x2b,iVar4 + 0x10f0);
    FUN_100be07f(2,iVar4 + 0x119c);
    FUN_100be07f(4,iVar4 + 0x10e0);
    local_10 = *(LPVOID *)(iVar4 + 0x10);
    FUN_100bedb4((void *)(iVar4 + 0x1680),(int *)&local_10);
    FUN_100bed7f((void *)(iVar4 + 0x169c),*(int *)(iVar4 + 0x80));
    if (*(int *)(iVar4 + 0x10) != 0) {
      FUN_100c136a(*(void **)((int)this + 0x176c0),*(uint *)(iVar4 + 0x10),(undefined *)0x0,'\x01');
    }
    if (*(uint *)(iVar4 + 0x80) != 0) {
      FUN_100c136a(*(void **)((int)this + 0x176c0),*(uint *)(iVar4 + 0x80),(undefined *)0x0,'\x01');
    }
    if (*(int *)(iVar4 + 0x1638) != 0) {
      uVar7 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)(iVar6 + 0x1cf0 + (int)this) + 0x3c + uVar7 * 0x40);
        local_10 = pvVar2;
        FUN_100bf0c8(*(void **)(iVar6 + 0x1cfc + (int)this),(int *)&local_10);
        FUN_100d019c(pvVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x1cf8 + (int)this));
      iVar4 = iVar6 + 0x6c0 + (int)this;
    }
    *(undefined4 *)(iVar4 + 0x1638) = 0;
    if (*(int *)(iVar4 + 0x1648) != 0) {
      uVar7 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)(iVar6 + 0x1d00 + (int)this) + 0x150 + uVar7 * 0x158);
        local_10 = pvVar2;
        FUN_100befa0(*(void **)(iVar6 + 0x1d0c + (int)this),(int *)&local_10);
        FUN_100d019c(pvVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x1d08 + (int)this));
      iVar4 = iVar6 + 0x6c0 + (int)this;
    }
    *(undefined4 *)(iVar4 + 0x1648) = 0;
    if (*(int *)(iVar4 + 0x1658) != 0) {
      uVar7 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)(iVar6 + 0x1d10 + (int)this) + 0x150 + uVar7 * 0x158);
        local_10 = pvVar2;
        FUN_100befa0(*(void **)(iVar6 + 0x1d1c + (int)this),(int *)&local_10);
        FUN_100d019c(pvVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x1d18 + (int)this));
      iVar4 = iVar6 + 0x6c0 + (int)this;
    }
    *(undefined4 *)(iVar4 + 0x1658) = 0;
    if (*(int *)(iVar4 + 0x1668) != 0) {
      uVar7 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)(iVar6 + 0x1d20 + (int)this) + 0x34 + uVar7 * 0x38);
        local_10 = pvVar2;
        FUN_100bf034(*(void **)(iVar6 + 0x1d2c + (int)this),(int *)&local_10);
        FUN_100d019c(pvVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x1d28 + (int)this));
      iVar4 = iVar6 + 0x6c0 + (int)this;
    }
    *(undefined4 *)(iVar4 + 0x1668) = 0;
    local_10 = (LPVOID)0x0;
    iVar5 = iVar4;
    if (*(int *)(iVar4 + 0x1678) != 0) {
      uVar7 = 0;
      do {
        FUN_100be4a9((void *)(iVar4 + 0x1670),
                     *(int **)(*(int *)(iVar6 + 0x1d30 + (int)this) + 0x10 + uVar7 * 0x18));
        uVar7 = uVar7 + 1;
        iVar5 = iVar3;
      } while (uVar7 < *(uint *)(iVar6 + 0x1d38 + (int)this));
    }
    *(undefined4 *)(iVar4 + 0x1678) = 0;
    FUN_100becd9((undefined4 *)(iVar5 + 0x1680));
    (**(code **)(**(int **)(iVar5 + 0x80) + 8))(*(int **)(iVar5 + 0x80));
    *(undefined4 *)(iVar5 + 0x80) = 0;
    (**(code **)(**(int **)(iVar5 + 0x10) + 8))(*(int **)(iVar5 + 0x10));
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x163c) = 0;
    *(undefined4 *)(iVar5 + 0x164c) = 0;
    *(undefined4 *)(iVar5 + 0x165c) = 0;
    *(undefined4 *)(iVar5 + 0x166c) = 0;
    *(undefined4 *)(iVar5 + 0x167c) = 0;
    FUN_100c6f46(this,param_1);
    if (*(int *)(iVar3 + 0x520 + (int)this) != 0) {
      piVar1 = *(int **)(iVar3 + 0x524 + (int)this);
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar1 = *(int **)(iVar3 + 0x520 + (int)this);
      *(undefined4 *)(iVar3 + 0x524 + (int)this) = 0;
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(iVar3 + 0x520 + (int)this) = 0;
    }
  }
  return;
}

