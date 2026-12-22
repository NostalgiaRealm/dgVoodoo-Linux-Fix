/*
 * FUN_100818b8 at 100818b8
 * undefined FUN_100818b8(void)
 * Address ranges: 100818b8-10081d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100818b8(int param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 ulonglong param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  code *extraout_w11;
  ulonglong uVar17;
  int *piVar18;
  undefined8 uVar19;
  
  (*(code *)PTR_FUN_100a9014)(param_1 + 0xc);
  if (param_5 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar11 = (*extraout_w11)(param_5);
    if (uVar11 < param_6) {
      puVar1 = (uint *)(param_1 + 0x54);
      uVar12 = *puVar1;
      uVar11 = (ulonglong)param_5;
      if (uVar12 == 0) {
LAB_100819c8:
        piVar9 = (int *)FUN_100894d0(0x14);
        if (piVar9 == (int *)0x0) goto LAB_10081d48;
        piVar9[0] = 0;
        piVar9[1] = 0;
        piVar9[2] = 0;
        piVar9[3] = -1;
        piVar9[4] = -1;
        uVar12 = *puVar1;
        uVar13 = 0;
        if (uVar12 != 0) {
          uVar14 = 0;
          uVar16 = uVar12;
          do {
            uVar13 = uVar16 + uVar14 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(param_1 + 0x50) + uVar13 * 0x10);
            uVar8 = uVar13;
            if (uVar17 <= uVar11) {
              if (uVar11 <= uVar17) break;
              uVar14 = uVar13 + 1;
              uVar13 = uVar14;
              uVar8 = uVar16;
            }
            uVar16 = uVar8;
          } while (uVar16 != uVar14);
          if ((uVar13 != uVar12) &&
             (puVar5 = (ulonglong *)(*(int *)(param_1 + 0x50) + uVar13 * 0x10), *puVar5 == uVar11))
          {
            *(int **)((int)puVar5 + 0xc) = piVar9;
            goto LAB_10081bc0;
          }
        }
        piVar18 = (int *)(param_1 + 0x50);
        uVar14 = *(uint *)(param_1 + 0x58);
        if (uVar14 == uVar12) {
          iVar15 = 0x10;
          if (uVar14 != 0) {
            iVar15 = uVar14 << 1;
          }
          iVar10 = 0x100;
          if (uVar14 != 0) {
            iVar10 = uVar14 << 5;
          }
          iVar10 = FUN_100895c0(iVar10);
          if (iVar10 != 0) {
            uVar12 = 0;
            if (*puVar1 != 0) {
              do {
                puVar7 = (undefined8 *)(*(int *)(param_1 + 0x50) + uVar12 * 0x10);
                puVar6 = (undefined8 *)(iVar10 + uVar12 * 0x10);
                uVar12 = uVar12 + 1;
                uVar19 = *puVar7;
                puVar6[1] = puVar7[1];
                *puVar6 = uVar19;
              } while (uVar12 < *(uint *)(param_1 + 0x54));
            }
            FUN_100895e0(*(int *)(param_1 + 0x4c));
            *(int *)(param_1 + 0x4c) = iVar10;
            *(int *)(param_1 + 0x50) = iVar10;
            *(int *)(param_1 + 0x58) = iVar15;
          }
        }
        uVar12 = *(uint *)(param_1 + 0x54);
        if (*(uint *)(param_1 + 0x58) != uVar12) {
          if (uVar13 < uVar12) {
            do {
              puVar7 = (undefined8 *)(*(int *)(param_1 + 0x50) + uVar12 * 0x10);
              uVar12 = uVar12 - 1;
              puVar7[1] = puVar7[-1];
              *puVar7 = puVar7[-2];
            } while (uVar13 < uVar12);
          }
          *puVar1 = *puVar1 + 1;
          *(int *)(*piVar18 + uVar13 * 0x10 + 8) = param_5;
          *(int **)(*piVar18 + uVar13 * 0x10 + 0xc) = piVar9;
          *(ulonglong *)(*piVar18 + uVar13 * 0x10) = uVar11;
        }
      }
      else {
        uVar13 = 0;
        uVar14 = uVar12;
        do {
          uVar16 = uVar14 + uVar13 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(param_1 + 0x50) + uVar16 * 0x10);
          uVar8 = uVar16;
          if (uVar17 <= uVar11) {
            if (uVar11 <= uVar17) break;
            uVar13 = uVar16 + 1;
            uVar16 = uVar13;
            uVar8 = uVar14;
          }
          uVar14 = uVar8;
        } while (uVar14 != uVar13);
        if (uVar16 == uVar12) goto LAB_100819c8;
        if ((*(ulonglong *)(uVar16 * 0x10 + *(int *)(param_1 + 0x50)) != uVar11) ||
           (puVar4 = (undefined4 *)((uVar16 * 0x10 | 0xc) + *(int *)(param_1 + 0x50)),
           puVar4 == (undefined4 *)0x0)) goto LAB_100819c8;
        piVar9 = (int *)*puVar4;
        if (piVar9 == (int *)0x0) goto LAB_10081d48;
      }
LAB_10081bc0:
      puVar1 = (uint *)(piVar9 + 4);
      uVar12 = *puVar1;
      if (uVar12 != 0xffffffff) {
        iVar15 = *piVar9 + uVar12 * 0x20;
        if ((*(int *)(iVar15 + 0x18) == 0) ||
           (uVar12 = *(uint *)(iVar15 + 0x1c), uVar12 != 0xffffffff)) {
          *(undefined4 *)(*piVar9 + uVar12 * 0x20 + 0x18) = param_2;
          *(undefined8 *)(*piVar9 + uVar12 * 0x20) = param_3;
          *(undefined8 *)(*piVar9 + uVar12 * 0x20 + 8) = param_4;
          *(ulonglong *)(*piVar9 + uVar12 * 0x20 + 0x10) = param_6;
          *puVar1 = uVar12;
          goto LAB_10081d48;
        }
      }
      puVar2 = (uint *)(piVar9 + 1);
      puVar3 = (uint *)(piVar9 + 2);
      uVar12 = *puVar2;
      uVar13 = *puVar3;
      if (uVar12 == uVar13) {
        uVar14 = uVar13 << 1;
        if (uVar13 == 0) {
          uVar14 = 0x10;
        }
        iVar15 = uVar14 * 0x20;
        if (uVar14 >> 0x1b != 0) {
          iVar15 = -1;
        }
        iVar15 = FUN_100895c0(iVar15);
        if (iVar15 == 0) goto LAB_10081d48;
        FUN_10089700(iVar15,*piVar9,((ulonglong)*puVar3 & 0x7ffffff) << 5);
        FUN_100895e0(*piVar9);
        *piVar9 = iVar15;
        *puVar3 = uVar14;
      }
      puVar7 = (undefined8 *)(*piVar9 + *puVar2 * 0x20);
      *puVar7 = param_3;
      puVar7[1] = param_4;
      puVar7[2] = param_6;
      *(undefined4 *)(puVar7 + 3) = param_2;
      *(undefined4 *)((int)puVar7 + 0x1c) = 0xffffffff;
      *puVar2 = *puVar2 + 1;
      if (*puVar1 != 0xffffffff) {
        *(uint *)(*piVar9 + *puVar1 * 0x20 + 0x1c) = uVar12;
      }
      *puVar1 = uVar12;
      if (piVar9[3] == 0xffffffff) {
        piVar9[3] = uVar12;
      }
      goto LAB_10081d48;
    }
  }
  FUN_10080948(param_1,param_2,param_3,param_4);
LAB_10081d48:
  (*(code *)PTR_FUN_100a9044)(param_1 + 0xc);
  return;
}

