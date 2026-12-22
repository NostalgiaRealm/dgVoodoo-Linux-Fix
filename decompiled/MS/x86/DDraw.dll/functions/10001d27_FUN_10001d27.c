/*
 * FUN_10001d27 at 10001d27
 * char __thiscall FUN_10001d27(void * this, int param_1)
 * Address ranges: 10001d27-10001f0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10001d27(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *pvVar14;
  int *extraout_EDX;
  int iVar15;
  
  iVar5 = param_1;
  iVar7 = param_1 * 0x230;
  piVar1 = &DAT_1006c2b0 + param_1 * 0x8c;
  LOCK();
  (&DAT_1006c2b4)[param_1 * 0x8c] = (&DAT_1006c2b4)[param_1 * 0x8c] + 1;
  iVar11 = DAT_1006c210;
  UNLOCK();
  if (*piVar1 != 0) {
    return '\x01';
  }
  bVar3 = false;
  if (*(uint *)((int)this + 4) < 7) {
    uVar8 = 0;
    do {
      if (((&DAT_1006c2c0)[uVar8 * 0x8c] == (&DAT_1006c2c0)[param_1 * 0x8c]) &&
         (iVar15 = (&DAT_1006c2b0)[uVar8 * 0x8c], (&DAT_1006c2b0)[uVar8 * 0x8c] != 0)) break;
      uVar8 = uVar8 + 1;
      iVar15 = 0;
    } while (uVar8 < 0x20);
    uVar10 = *(undefined4 *)(DAT_1006c210 + 0x7c0);
    *(undefined4 *)(&DAT_1006c4ac + iVar7) = *(undefined4 *)(DAT_1006c210 + 0x7c4);
    *(undefined4 *)(&DAT_1006c4a8 + iVar7) = uVar10;
    if (*(int **)this != (int *)0x0) {
      iVar9 = iVar11 + 0x9c;
      if (iVar11 == 0) {
        iVar9 = 0;
      }
      **(int **)this = iVar9;
    }
    if (iVar15 == 0) {
      iVar11 = (**(code **)(*DAT_1006c21c + 0x24))();
      uVar10 = (&DAT_1006c2c0)[iVar5 * 0x8c];
      if (iVar11 == 2) {
        iVar11 = FUN_1006104a(0xd0b4);
        pvVar14 = (void *)(iVar11 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar11;
        puVar12 = FUN_1000f347(pvVar14,uVar10);
      }
      else {
        iVar11 = FUN_1006104a(0xd244);
        pvVar14 = (void *)(iVar11 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar14 + -4) = iVar11;
        puVar12 = FUN_10006ba5(pvVar14,uVar10);
      }
      bVar2 = false;
      *piVar1 = (int)puVar12;
      if (puVar12 != (undefined4 *)0x0) {
        uVar10 = FUN_100028ba();
        cVar6 = (**(code **)(*extraout_EDX + 8))(DAT_1006c210 + 0x764,&PTR_PTR_1006928c,uVar10);
        if (cVar6 != '\0') {
          uVar10 = FUN_10002eda(param_1,(&DAT_1006c2c4)[iVar5 * 0x8c]);
          if ((char)uVar10 != '\0') {
            FUN_10001cb0((int)piVar1);
            uVar13 = (**(code **)(*DAT_1006c21c + 0x28))((&DAT_1006c2c0)[iVar5 * 0x8c]);
            piVar4 = DAT_1006c21c;
            uVar10 = (&DAT_1006c2c0)[iVar5 * 0x8c];
            *(undefined4 *)(&DAT_1006c488 + iVar7) = uVar13;
            puVar12 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))(&param_1,uVar10);
            uVar10 = 0;
            *(undefined4 *)(&DAT_1006c49c + iVar7) = *puVar12;
            if (*(int *)(DAT_1006c210 + 0x93b) == 1) {
              uVar10 = 0x18;
            }
            else if (*(int *)(DAT_1006c210 + 0x93b) == 2) {
              uVar10 = 0x20;
            }
            (**(code **)(*(int *)*piVar1 + 0x8c))(uVar10);
            bVar2 = true;
            goto LAB_10001ee5;
          }
          (**(code **)(*(int *)*piVar1 + 0xc))();
        }
        (**(code **)(*(int *)*piVar1 + 4))();
        bVar2 = false;
      }
LAB_10001ee5:
      bVar3 = true;
      if (!bVar2) {
        *piVar1 = 0;
        goto LAB_10001eff;
      }
    }
    else {
      *piVar1 = iVar15;
      uVar10 = FUN_10002eda(param_1,(&DAT_1006c2c4)[param_1 * 0x8c]);
      if ((char)uVar10 != '\0') {
        FUN_10001cb0((int)piVar1);
        return '\x01';
      }
    }
  }
  if (bVar3) {
    return '\x01';
  }
LAB_10001eff:
  LOCK();
  (&DAT_1006c2b4)[iVar5 * 0x8c] = (&DAT_1006c2b4)[iVar5 * 0x8c] + -1;
  UNLOCK();
  return '\0';
}

