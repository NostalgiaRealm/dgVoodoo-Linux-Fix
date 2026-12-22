/*
 * FUN_100c7bbf at 100c7bbf
 * undefined __thiscall FUN_100c7bbf(void * this, int param_1)
 * Address ranges: 100c7bbf-100c7fd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c7bbf(void *this,int param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  uint uVar3;
  LPVOID pvVar4;
  LPVOID local_10;
  int local_c;
  
  local_c = param_1 * 0x18;
  pvVar4 = (LPVOID)((int)this + param_1 * 0x1700 + 0x6c0);
  piVar1 = (int *)(param_1 * 0x28 + 0x24 + (int)this);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    local_10 = pvVar4;
    FUN_100cfba0((int)pvVar4 + 0x11c0);
    FUN_100bb91a((void *)(*(int *)((int)pvVar4 + 0x1344) + 4),'\0');
    FUN_100bb91a((void *)(*(int *)((int)pvVar4 + 0x134c) + 4),'\0');
    uVar3 = 0;
    if (*(int *)((int)this + 0x518) != 0) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x514) + uVar3 * 4) + 0xc))(param_1);
        uVar3 = uVar3 + 1;
        pvVar4 = local_10;
      } while (uVar3 < *(uint *)((int)this + 0x518));
    }
    uVar3 = 0;
    if (*(int *)((int)pvVar4 + 0x16cc) != 0) {
      do {
        FUN_100bef11((int *)((int)pvVar4 + 0x16c4),
                     *(LPVOID *)(*(int *)((int)pvVar4 + 0x16c4) + 0x3c + uVar3 * 0x40));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x16cc));
    }
    *(undefined4 *)((int)pvVar4 + 0x16cc) = 0;
    FUN_100c76ba(this,param_1);
    FUN_100c0ca7((void *)((int)pvVar4 + 0x1350));
    FUN_100c0ca7((void *)((int)pvVar4 + 0x13b0));
    FUN_100c0ca7((void *)((int)pvVar4 + 0x1410));
    FUN_100c0ca7((void *)((int)pvVar4 + 0x1470));
    FUN_100c0ca7((void *)((int)pvVar4 + 0x14d0));
    FUN_100c2d2b((LPCRITICAL_SECTION)((int)pvVar4 + 0x1530));
    FUN_100cb095((int *)((int)pvVar4 + 0x1568));
    FUN_100cb095((int *)((int)pvVar4 + 0x15c0));
    FUN_100c1d71(*(void **)((int)this + 0x176c0),*(int *)((int)pvVar4 + 0x1344));
    FUN_100c1d71(*(void **)((int)this + 0x176c0),*(int *)((int)pvVar4 + 0x134c));
    FUN_100c1d45(*(void **)((int)this + 0x176c0),*(int *)((int)pvVar4 + 0x1340));
    FUN_100c1d45(*(void **)((int)this + 0x176c0),*(int *)((int)pvVar4 + 0x1348));
    FUN_100c574d((int)pvVar4);
    FUN_100be92c(0x2b,(int)pvVar4 + 0x10f0);
    FUN_100be92c(2,(int)pvVar4 + 0x119c);
    FUN_100be92c(4,(int)pvVar4 + 0x10e0);
    local_10 = *(LPVOID *)((int)pvVar4 + 0x10);
    FUN_100bf66a((void *)((int)pvVar4 + 0x1680),(int *)&local_10);
    FUN_100bf635((void *)((int)pvVar4 + 0x169c),*(int *)((int)pvVar4 + 0x80));
    if (*(int *)((int)pvVar4 + 0x10) != 0) {
      FUN_100c1c01(*(void **)((int)this + 0x176c0),*(uint *)((int)pvVar4 + 0x10),(undefined *)0x0,
                   '\x01');
    }
    if (*(uint *)((int)pvVar4 + 0x80) != 0) {
      FUN_100c1c01(*(void **)((int)this + 0x176c0),*(uint *)((int)pvVar4 + 0x80),(undefined *)0x0,
                   '\x01');
    }
    if (*(int *)((int)pvVar4 + 0x1638) != 0) {
      uVar3 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)((int)pvVar4 + 0x1630) + 0x3c + uVar3 * 0x40);
        local_10 = pvVar2;
        FUN_100bf96a(*(void **)((int)pvVar4 + 0x163c),(int *)&local_10);
        FUN_100d0aac(pvVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x1638));
    }
    *(undefined4 *)((int)pvVar4 + 0x1638) = 0;
    if (*(int *)((int)pvVar4 + 0x1648) != 0) {
      uVar3 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)((int)pvVar4 + 0x1640) + 0x150 + uVar3 * 0x158);
        local_10 = pvVar2;
        FUN_100bf84a(*(void **)((int)pvVar4 + 0x164c),(int *)&local_10);
        FUN_100d0aac(pvVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x1648));
    }
    *(undefined4 *)((int)pvVar4 + 0x1648) = 0;
    if (*(int *)((int)pvVar4 + 0x1658) != 0) {
      uVar3 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)((int)pvVar4 + 0x1650) + 0x150 + uVar3 * 0x158);
        local_10 = pvVar2;
        FUN_100bf84a(*(void **)((int)pvVar4 + 0x165c),(int *)&local_10);
        FUN_100d0aac(pvVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x1658));
    }
    *(undefined4 *)((int)pvVar4 + 0x1658) = 0;
    if (*(int *)((int)pvVar4 + 0x1668) != 0) {
      uVar3 = 0;
      do {
        pvVar2 = *(LPVOID *)(*(int *)((int)pvVar4 + 0x1660) + 0x34 + uVar3 * 0x38);
        local_10 = pvVar2;
        FUN_100bf8da(*(void **)((int)pvVar4 + 0x166c),(int *)&local_10);
        FUN_100d0aac(pvVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x1668));
    }
    *(undefined4 *)((int)pvVar4 + 0x1668) = 0;
    uVar3 = 0;
    if (*(int *)((int)pvVar4 + 0x1678) != 0) {
      do {
        FUN_100bed53((int *)((int)pvVar4 + 0x1670),
                     *(int **)(*(int *)((int)pvVar4 + 0x1670) + 0x10 + uVar3 * 0x18));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)pvVar4 + 0x1678));
    }
    *(undefined4 *)((int)pvVar4 + 0x1678) = 0;
    FUN_100bf59b((undefined4 *)((int)pvVar4 + 0x1680));
    (**(code **)(**(int **)((int)pvVar4 + 0x80) + 8))(*(int **)((int)pvVar4 + 0x80));
    *(undefined4 *)((int)pvVar4 + 0x80) = 0;
    (**(code **)(**(int **)((int)pvVar4 + 0x10) + 8))(*(int **)((int)pvVar4 + 0x10));
    *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    *(undefined4 *)((int)pvVar4 + 0x163c) = 0;
    *(undefined4 *)((int)pvVar4 + 0x164c) = 0;
    *(undefined4 *)((int)pvVar4 + 0x165c) = 0;
    *(undefined4 *)((int)pvVar4 + 0x166c) = 0;
    *(undefined4 *)((int)pvVar4 + 0x167c) = 0;
    FUN_100c779b(this,param_1);
    if (*(int *)((int)this * 2 + 0x520) != 0) {
      piVar1 = *(int **)((int)this * 2 + 0x524);
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar1 = *(int **)((int)this * 2 + 0x520);
      *(undefined4 *)((int)this * 2 + 0x524) = 0;
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)((int)this * 2 + 0x520) = 0;
    }
  }
  return;
}

