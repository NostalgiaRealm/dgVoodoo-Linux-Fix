/*
 * FUN_10029cea at 10029cea
 * char __thiscall FUN_10029cea(void * this, int param_1)
 * Address ranges: 10029cea-10029f06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10029cea(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  
  iVar4 = param_1;
  iVar6 = param_1 * 0x230;
  piVar1 = &DAT_100e12e8 + param_1 * 0x8c;
  LOCK();
  (&DAT_100e12ec)[param_1 * 0x8c] = (&DAT_100e12ec)[param_1 * 0x8c] + 1;
  iVar10 = DAT_100e0a74;
  UNLOCK();
  if (*piVar1 != 0) {
    return '\x01';
  }
  bVar3 = false;
  if (*(uint *)((int)this + 4) < 7) {
    uVar7 = 0;
    do {
      if (((&DAT_100e12f8)[uVar7 * 0x8c] == (&DAT_100e12f8)[param_1 * 0x8c]) &&
         (iVar15 = (&DAT_100e12e8)[uVar7 * 0x8c], (&DAT_100e12e8)[uVar7 * 0x8c] != 0)) break;
      uVar7 = uVar7 + 1;
      iVar15 = 0;
    } while (uVar7 < 0x20);
    uVar9 = *(undefined4 *)(DAT_100e0a74 + 0x7c0);
    *(undefined4 *)(&DAT_100e14e4 + iVar6) = *(undefined4 *)(DAT_100e0a74 + 0x7c4);
    *(undefined4 *)(&DAT_100e14e0 + iVar6) = uVar9;
    if (*(int **)this != (int *)0x0) {
      iVar8 = iVar10 + 0x9c;
      if (iVar10 == 0) {
        iVar8 = 0;
      }
      **(int **)this = iVar8;
    }
    if (iVar15 == 0) {
      iVar10 = (**(code **)(*DAT_100e0a70 + 0x24))();
      uVar9 = (&DAT_100e12f8)[iVar4 * 0x8c];
      if (iVar10 == 2) {
        iVar10 = FUN_100d0a95(0x1d0a4);
        pvVar14 = (void *)(iVar10 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar10;
        piVar11 = FUN_1007c957(pvVar14,uVar9);
      }
      else {
        iVar10 = FUN_100d0a95(0x1d244);
        pvVar14 = (void *)(iVar10 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar10;
        piVar11 = FUN_10073ef0(pvVar14,uVar9);
      }
      bVar2 = false;
      *piVar1 = (int)piVar11;
      if (piVar11 != (int *)0x0) {
        if (*(int *)(DAT_100e0a74 + 0x93f) == 0) {
          iVar10 = *(int *)(DAT_100e0a74 + 0x836);
          if (iVar10 == 0) {
            uVar9 = 0x2a;
          }
          else {
            if ((iVar10 != 2) && (iVar10 = iVar10 + -3, iVar10 != 0)) goto LAB_10029e38;
LAB_10029e1e:
            uVar9 = 0x16;
          }
        }
        else {
          iVar10 = *(int *)(DAT_100e0a74 + 0x93f) + -2;
          if (iVar10 == 0) {
            uVar9 = 0x15;
          }
          else {
LAB_10029e38:
            if (iVar10 == 1) goto LAB_10029e1e;
            uVar9 = 6;
          }
        }
        cVar5 = (**(code **)(*piVar11 + 8))(DAT_100e0a74 + 0x764,&PTR_PTR_100de064,uVar9);
        if (cVar5 != '\0') {
          uVar9 = FUN_1002ae35(param_1,(&DAT_100e12fc)[iVar4 * 0x8c]);
          if ((char)uVar9 != '\0') {
            FUN_10029c73((int)piVar1);
            uVar12 = (**(code **)(*DAT_100e0a70 + 0x28))((&DAT_100e12f8)[iVar4 * 0x8c]);
            piVar11 = DAT_100e0a70;
            uVar9 = (&DAT_100e12f8)[iVar4 * 0x8c];
            *(undefined4 *)(&DAT_100e14c0 + iVar6) = uVar12;
            puVar13 = (undefined4 *)(**(code **)(*piVar11 + 0x2c))(&param_1,uVar9);
            uVar9 = 0;
            *(undefined4 *)(&DAT_100e14d4 + iVar6) = *puVar13;
            if (*(int *)(DAT_100e0a74 + 0x93b) == 1) {
              uVar9 = 0x18;
            }
            else if (*(int *)(DAT_100e0a74 + 0x93b) == 2) {
              uVar9 = 0x20;
            }
            (**(code **)(*(int *)*piVar1 + 0x8c))(uVar9);
            bVar2 = true;
            goto LAB_10029edd;
          }
          (**(code **)(*(int *)*piVar1 + 0xc))();
        }
        (**(code **)(*(int *)*piVar1 + 4))();
        bVar2 = false;
      }
LAB_10029edd:
      bVar3 = true;
      if (!bVar2) {
        *piVar1 = 0;
        goto LAB_10029ef7;
      }
    }
    else {
      *piVar1 = iVar15;
      uVar9 = FUN_1002ae35(param_1,(&DAT_100e12fc)[param_1 * 0x8c]);
      if ((char)uVar9 != '\0') {
        FUN_10029c73((int)piVar1);
        return '\x01';
      }
    }
  }
  if (bVar3) {
    return '\x01';
  }
LAB_10029ef7:
  LOCK();
  (&DAT_100e12ec)[iVar4 * 0x8c] = (&DAT_100e12ec)[iVar4 * 0x8c] + -1;
  UNLOCK();
  return '\0';
}

