/*
 * FUN_10128c18 at 10128c18
 * undefined FUN_10128c18(void)
 * Address ranges: 10128c18-10129493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10128c18(int param_1,int param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  ulonglong *puVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  param_1 = param_1 + param_2 * 0x1510;
  iVar8 = *param_3;
  iVar4 = param_3[1];
  if ((param_6 & 1) == 0) {
    piVar1 = (int *)(param_1 + 0x834);
    uVar13 = 0;
    puVar2 = (uint *)(param_1 + 0x83c);
    uVar14 = *puVar2;
    uVar15 = (ulonglong)
             (param_3[3] & 0x1fU |
             (param_3[4] & 0x1fU |
             (param_3[5] & 7U | (param_3[6] & 0x1fU | (param_3[7] & 0x1fU) << 5) << 3) << 5) << 5)
             << 6 | ((ulonglong)(uint)param_3[8] & 7 |
                    ((ulonglong)*(byte *)(param_3 + 9) & 0xffffffffffff000f |
                    ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
                    ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
                    ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 5) << 0x1d |
             (ulonglong)(param_3[0x1a] != 0) << 5 | (ulonglong)(param_3[0x12] != 0) << 4 |
             (ulonglong)(param_3[10] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2 |
             (ulonglong)(iVar8 != 0) | (ulonglong)(iVar4 != 0) << 1;
    if (uVar14 == 0) {
LAB_10129228:
      puVar3 = (uint *)(param_1 + 0x838);
      uVar11 = *puVar3;
      if (uVar14 == uVar11) {
        iVar8 = uVar11 * 0x230;
        if ((ulonglong)(uVar11 * 2) * 0x118 >> 0x20 != 0) {
          iVar8 = -1;
        }
        iVar8 = FUN_10156250(iVar8);
        if (iVar8 != 0) {
          if (*puVar3 != 0) {
            uVar14 = 0;
            do {
              FUN_10156540(iVar8 + uVar14 * 0x118,*piVar1 + uVar14 * 0x118,0x118);
              uVar14 = uVar14 + 1;
            } while (uVar14 < *puVar3);
          }
          FUN_10156270(*piVar1);
          *piVar1 = iVar8;
          *puVar3 = *puVar3 << 1;
        }
      }
      for (uVar14 = *puVar2; uVar13 < uVar14; uVar14 = uVar14 - 1) {
        iVar8 = *piVar1 + uVar14 * 0x118;
        FUN_10156540(iVar8,iVar8 + -0x118,0x118);
      }
      iVar8 = uVar13 * 0x118;
      *(ulonglong *)(iVar8 + *piVar1) = uVar15;
      FUN_10156540(iVar8 + *piVar1 + 8,param_3,0x108);
      uVar9 = FUN_10128bb8(*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844),param_3
                          );
      *(undefined4 *)(iVar8 + *piVar1 + 0x110) = uVar9;
      *puVar2 = *puVar2 + 1;
    }
    else {
      uVar11 = 0;
      uVar10 = uVar14;
      do {
        uVar13 = uVar10 + uVar11 >> 1;
        uVar12 = *(ulonglong *)(*piVar1 + uVar13 * 0x118);
        uVar7 = uVar13;
        if (uVar12 <= uVar15) {
          if (uVar15 <= uVar12) break;
          uVar11 = uVar13 + 1;
          uVar13 = uVar11;
          uVar7 = uVar10;
        }
        uVar10 = uVar7;
      } while (uVar10 != uVar11);
      if ((uVar13 == uVar14) || (iVar8 = uVar13 * 0x118, *(ulonglong *)(iVar8 + *piVar1) != uVar15))
      goto LAB_10129228;
    }
    iVar8 = iVar8 + *piVar1;
    goto LAB_10129360;
  }
  piVar1 = (int *)(param_1 + 0x848);
  uVar15 = 0x20;
  if (param_3[0x1a] == 0) {
    uVar15 = 0;
  }
  uVar13 = 0;
  puVar2 = (uint *)(param_1 + 0x850);
  uVar14 = *puVar2;
  uVar15 = ((ulonglong)
            (param_3[0x14] & 0x1fU |
            (param_3[0x15] & 7U |
            (param_3[0x16] & 0x1fU | (param_3[0x17] & 0x1fU | (param_3[0x18] & 7U) << 5) << 5) << 3)
            << 5) << 5 |
            ((ulonglong)(uint)param_3[0x1b] & 0x1f |
            ((ulonglong)(uint)param_3[0x1c] & 0x1f |
            ((ulonglong)(uint)param_3[0x1d] & 7 |
            ((ulonglong)(uint)param_3[0x1e] & 0x1f |
            ((ulonglong)(uint)param_3[0x1f] & 0x1f | ((ulonglong)(uint)param_3[0x20] & 7) << 5) << 5
            ) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[0x13] & 0x1f) +
           ((ulonglong)
            (param_3[4] & 0x1fU |
            (param_3[5] & 7U |
            (param_3[6] & 0x1fU | (param_3[7] & 0x1fU | (param_3[8] & 7U) << 5) << 5) << 3) << 5) <<
            5 | ((ulonglong)(uint)param_3[0xb] & 0x1f |
                ((ulonglong)(uint)param_3[0xc] & 0x1f |
                ((ulonglong)(uint)param_3[0xd] & 7 |
                ((ulonglong)(uint)param_3[0xe] & 0x1f |
                ((ulonglong)(uint)param_3[0xf] & 0x1f | ((ulonglong)(uint)param_3[0x10] & 7) << 5)
                << 5) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[3] & 0x1f) +
           (uVar15 | ((ulonglong)*(byte *)(param_3 + 9) & 0xf |
                     ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
                     ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
                     ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 0x22 |
            (ulonglong)(param_3[0x12] != 0) << 4 | (ulonglong)(param_3[10] != 0) << 3 |
            (ulonglong)(param_3[2] != 0) << 2 | (ulonglong)(iVar8 != 0) |
           (ulonglong)(iVar4 != 0) << 1);
  if (uVar14 == 0) {
LAB_10128f98:
    puVar3 = (uint *)(param_1 + 0x84c);
    if (uVar14 == *puVar3) {
      uVar12 = (ulonglong)(*puVar3 << 1) * 0x118;
      uVar9 = (undefined4)uVar12;
      if (uVar12 >> 0x20 != 0) {
        uVar9 = 0xffffffff;
      }
      iVar8 = FUN_10156250(uVar9);
      if (iVar8 != 0) {
        if (*puVar3 != 0) {
          uVar14 = 0;
          do {
            FUN_10156540(iVar8 + uVar14 * 0x118,*piVar1 + uVar14 * 0x118,0x118);
            uVar14 = uVar14 + 1;
          } while (uVar14 < *puVar3);
        }
        FUN_10156270(*piVar1);
        *piVar1 = iVar8;
        *puVar3 = *puVar3 << 1;
      }
    }
    for (uVar14 = *puVar2; uVar13 < uVar14; uVar14 = uVar14 - 1) {
      iVar8 = *piVar1 + uVar14 * 0x118;
      FUN_10156540(iVar8,iVar8 + -0x118,0x118);
    }
    *(ulonglong *)(*piVar1 + uVar13 * 0x118) = uVar15;
    FUN_10156540(*piVar1 + uVar13 * 0x118 + 8,param_3,0x108);
    uVar9 = FUN_10128bb8(*(undefined4 *)(param_1 + 0x854),*(undefined4 *)(param_1 + 0x858),param_3);
    *(undefined4 *)(*piVar1 + uVar13 * 0x118 + 0x110) = uVar9;
    *puVar2 = *puVar2 + 1;
  }
  else {
    uVar11 = 0;
    uVar10 = uVar14;
    do {
      uVar13 = uVar10 + uVar11 >> 1;
      uVar12 = *(ulonglong *)(*piVar1 + uVar13 * 0x118);
      uVar7 = uVar13;
      if (uVar12 <= uVar15) {
        if (uVar15 <= uVar12) break;
        uVar11 = uVar13 + 1;
        uVar13 = uVar11;
        uVar7 = uVar10;
      }
      uVar10 = uVar7;
    } while (uVar10 != uVar11);
    if ((uVar13 == uVar14) || (puVar5 = (ulonglong *)(*piVar1 + uVar13 * 0x118), *puVar5 != uVar15))
    goto LAB_10128f98;
    if ((((iVar8 != (int)puVar5[1]) || (iVar4 != *(int *)((int)puVar5 + 0xc))) ||
        (iVar8 = FUN_101564f0(param_3 + 2,puVar5 + 2,0x20), iVar8 != 0)) ||
       (((iVar8 = FUN_101564f0(param_3 + 10,puVar5 + 6,0x20), iVar8 != 0 ||
         (iVar8 = FUN_101564f0(param_3 + 0x12,puVar5 + 10,0x20), iVar8 != 0)) ||
        (iVar8 = FUN_101564f0(param_3 + 0x1a,puVar5 + 0xe,0x20), iVar8 != 0)))) {
      uVar9 = (*pcVar6)();
      (*extraout_w11)(uVar9);
      *(ulonglong *)(*piVar1 + uVar13 * 0x118) = uVar15;
      FUN_10156540(*piVar1 + uVar13 * 0x118 + 8,param_3,0x108);
      uVar9 = FUN_10128bb8(*(undefined4 *)(param_1 + 0x854),*(undefined4 *)(param_1 + 0x858),param_3
                          );
      *(undefined4 *)(*piVar1 + uVar13 * 0x118 + 0x110) = uVar9;
    }
  }
  iVar8 = *piVar1 + uVar13 * 0x118;
LAB_10129360:
  iVar8 = *(int *)(iVar8 + 0x110);
  if (((iVar8 != *(int *)(param_1 + 0x530)) || (param_5 != *(int *)(param_1 + 0x53c))) ||
     ((param_4 != (int *)0x0 &&
      ((((*param_4 != *(int *)(param_1 + 0x540) || (param_4[1] != *(int *)(param_1 + 0x544))) ||
        (param_4[2] != *(int *)(param_1 + 0x548))) || (param_4[3] != *(int *)(param_1 + 0x54c)))))))
  {
    uVar9 = (*pcVar6)();
    (*extraout_w11_00)(uVar9,iVar8,param_4,param_5);
    *(int *)(param_1 + 0x530) = iVar8;
    *(int *)(param_1 + 0x53c) = param_5;
    if (param_4 != (int *)0x0) {
      *(int *)(param_1 + 0x540) = *param_4;
      *(int *)(param_1 + 0x544) = param_4[4];
      *(int *)(param_1 + 0x548) = param_4[8];
      *(int *)(param_1 + 0x54c) = param_4[0xc];
    }
  }
  return;
}

