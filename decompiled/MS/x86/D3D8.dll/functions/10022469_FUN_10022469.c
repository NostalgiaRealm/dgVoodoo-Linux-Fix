/*
 * FUN_10022469 at 10022469
 * char __thiscall FUN_10022469(void * this, int param_1)
 * Address ranges: 10022469-10022685
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10022469(void *this,int param_1)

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
  piVar1 = &DAT_100bc720 + param_1 * 0x8c;
  LOCK();
  (&DAT_100bc724)[param_1 * 0x8c] = (&DAT_100bc724)[param_1 * 0x8c] + 1;
  iVar10 = DAT_100bc2b4;
  UNLOCK();
  if (*piVar1 != 0) {
    return '\x01';
  }
  bVar3 = false;
  if (*(uint *)((int)this + 4) < 7) {
    uVar7 = 0;
    do {
      if (((&DAT_100bc730)[uVar7 * 0x8c] == (&DAT_100bc730)[param_1 * 0x8c]) &&
         (iVar15 = (&DAT_100bc720)[uVar7 * 0x8c], (&DAT_100bc720)[uVar7 * 0x8c] != 0)) break;
      uVar7 = uVar7 + 1;
      iVar15 = 0;
    } while (uVar7 < 0x20);
    uVar9 = *(undefined4 *)(DAT_100bc2b4 + 0x7c0);
    *(undefined4 *)(&DAT_100bc91c + iVar6) = *(undefined4 *)(DAT_100bc2b4 + 0x7c4);
    *(undefined4 *)(&DAT_100bc918 + iVar6) = uVar9;
    if (*(int **)this != (int *)0x0) {
      iVar8 = iVar10 + 0x9c;
      if (iVar10 == 0) {
        iVar8 = 0;
      }
      **(int **)this = iVar8;
    }
    if (iVar15 == 0) {
      iVar10 = (**(code **)(*DAT_100bc2b0 + 0x24))();
      uVar9 = (&DAT_100bc730)[iVar4 * 0x8c];
      if (iVar10 == 2) {
        iVar10 = FUN_100ae355(0x1d0a4);
        pvVar14 = (void *)(iVar10 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar10;
        piVar11 = FUN_10066e12(pvVar14,uVar9);
      }
      else {
        iVar10 = FUN_100ae355(0x1d244);
        pvVar14 = (void *)(iVar10 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar10;
        piVar11 = FUN_1005e564(pvVar14,uVar9);
      }
      bVar2 = false;
      *piVar1 = (int)piVar11;
      if (piVar11 != (int *)0x0) {
        if (*(int *)(DAT_100bc2b4 + 0x93f) == 0) {
          iVar10 = *(int *)(DAT_100bc2b4 + 0x836);
          if (iVar10 == 0) {
            uVar9 = 0x1c;
          }
          else {
            if ((iVar10 != 2) && (iVar10 = iVar10 + -3, iVar10 != 0)) goto LAB_100225b7;
LAB_1002259d:
            uVar9 = 0x16;
          }
        }
        else {
          iVar10 = *(int *)(DAT_100bc2b4 + 0x93f) + -2;
          if (iVar10 == 0) {
            uVar9 = 0x15;
          }
          else {
LAB_100225b7:
            if (iVar10 == 1) goto LAB_1002259d;
            uVar9 = 6;
          }
        }
        cVar5 = (**(code **)(*piVar11 + 8))(DAT_100bc2b4 + 0x764,&PTR_PTR_100b9d3c,uVar9);
        if (cVar5 != '\0') {
          uVar9 = FUN_10023617(param_1,(&DAT_100bc734)[iVar4 * 0x8c]);
          if ((char)uVar9 != '\0') {
            FUN_100223f2((int)piVar1);
            uVar12 = (**(code **)(*DAT_100bc2b0 + 0x28))((&DAT_100bc730)[iVar4 * 0x8c]);
            piVar11 = DAT_100bc2b0;
            uVar9 = (&DAT_100bc730)[iVar4 * 0x8c];
            *(undefined4 *)(&DAT_100bc8f8 + iVar6) = uVar12;
            puVar13 = (undefined4 *)(**(code **)(*piVar11 + 0x2c))(&param_1,uVar9);
            uVar9 = 0;
            *(undefined4 *)(&DAT_100bc90c + iVar6) = *puVar13;
            if (*(int *)(DAT_100bc2b4 + 0x93b) == 1) {
              uVar9 = 0x18;
            }
            else if (*(int *)(DAT_100bc2b4 + 0x93b) == 2) {
              uVar9 = 0x20;
            }
            (**(code **)(*(int *)*piVar1 + 0x8c))(uVar9);
            bVar2 = true;
            goto LAB_1002265c;
          }
          (**(code **)(*(int *)*piVar1 + 0xc))();
        }
        (**(code **)(*(int *)*piVar1 + 4))();
        bVar2 = false;
      }
LAB_1002265c:
      bVar3 = true;
      if (!bVar2) {
        *piVar1 = 0;
        goto LAB_10022676;
      }
    }
    else {
      *piVar1 = iVar15;
      uVar9 = FUN_10023617(param_1,(&DAT_100bc734)[param_1 * 0x8c]);
      if ((char)uVar9 != '\0') {
        FUN_100223f2((int)piVar1);
        return '\x01';
      }
    }
  }
  if (bVar3) {
    return '\x01';
  }
LAB_10022676:
  LOCK();
  (&DAT_100bc724)[iVar4 * 0x8c] = (&DAT_100bc724)[iVar4 * 0x8c] + -1;
  UNLOCK();
  return '\0';
}

