/*
 * FUN_100c7800 at 100c7800
 * undefined FUN_100c7800(void)
 * Address ranges: 100c7800-100c7dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c7800(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  uint *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int extraout_w1;
  int extraout_w1_00;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int *piVar25;
  
  uVar21 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar9 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar9 = true;
    iVar11 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar11 == 0) {
      FUN_10006d80(0);
    }
  }
  piVar1 = (int *)(param_1 + 0x18);
  iVar11 = FUN_100d34b0(piVar1,param_2);
  if (iVar11 == 0) goto LAB_100c7a08;
  if (param_2 == *(int *)(param_1 + 0x60)) {
    *(int *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(iVar11 + 0x974) == 0) {
LAB_100c7930:
    FUN_100d3388(piVar1,iVar11);
  }
  else {
    puVar2 = (uint *)(param_1 + 0x20);
    uVar17 = *puVar2;
    puVar3 = (ulonglong *)(iVar11 + 0x988);
    if (uVar17 == 0) {
LAB_100c7a50:
      piVar12 = (int *)FUN_1011e1a0(0xc);
      if (piVar12 == (int *)0x0) goto LAB_100c7930;
      piVar12[0] = 0;
      piVar12[1] = 0;
      piVar12[2] = 0;
      uVar17 = *puVar2;
      uVar22 = 0;
      uVar23 = *puVar3;
      if (uVar17 != 0) {
        uVar20 = 0;
        uVar18 = uVar17;
        do {
          uVar22 = uVar18 + uVar20 >> 1;
          uVar24 = *(ulonglong *)(*(int *)(param_1 + 0x1c) + uVar22 * 0x18);
          uVar19 = uVar22;
          if (uVar24 <= uVar23) {
            if (uVar23 <= uVar24) break;
            uVar20 = uVar22 + 1;
            uVar22 = uVar20;
            uVar19 = uVar18;
          }
          uVar18 = uVar19;
        } while (uVar18 != uVar20);
        if ((uVar22 != uVar17) &&
           (puVar5 = (ulonglong *)(*(int *)(param_1 + 0x1c) + uVar22 * 0x18), *puVar5 == uVar23)) {
          *(int **)(puVar5 + 2) = piVar12;
          goto LAB_100c7c68;
        }
      }
      piVar25 = (int *)(param_1 + 0x1c);
      uVar20 = *(uint *)(param_1 + 0x24);
      if (uVar20 == uVar17) {
        iVar8 = 0x10;
        if (uVar20 != 0) {
          iVar8 = uVar20 << 1;
        }
        iVar13 = 0x180;
        if (uVar20 != 0) {
          iVar13 = uVar20 * 0x30;
        }
        iVar13 = FUN_1011e290(iVar13);
        if (iVar13 != 0) {
          if (*puVar2 != 0) {
            uVar17 = 0;
            do {
              uVar20 = uVar17 + 1;
              puVar6 = (undefined8 *)(*(int *)(param_1 + 0x1c) + uVar17 * 0x18);
              puVar7 = (undefined8 *)(iVar13 + uVar17 * 0x18);
              uVar16 = *puVar6;
              puVar7[1] = puVar6[1];
              *puVar7 = uVar16;
              puVar7[2] = puVar6[2];
              uVar17 = uVar20;
            } while (uVar20 < *(uint *)(param_1 + 0x20));
          }
          FUN_1011e2b0(*piVar1);
          *piVar1 = iVar13;
          *(int *)(param_1 + 0x1c) = iVar13;
          *(int *)(param_1 + 0x24) = iVar8;
        }
      }
      uVar17 = *(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) != uVar17) {
        if (uVar22 < uVar17) {
          do {
            uVar20 = uVar17 - 1;
            puVar6 = (undefined8 *)(*(int *)(param_1 + 0x1c) + uVar17 * 0x18);
            puVar6[1] = puVar6[-2];
            *puVar6 = puVar6[-3];
            puVar6[2] = puVar6[-1];
            uVar17 = uVar20;
          } while (uVar22 < uVar20);
        }
        *puVar2 = *puVar2 + 1;
        *(ulonglong *)(*piVar25 + uVar22 * 0x18 + 8) = *puVar3;
        *(int **)(*piVar25 + uVar22 * 0x18 + 0x10) = piVar12;
        *(ulonglong *)(*piVar25 + uVar22 * 0x18) = uVar23;
      }
    }
    else {
      uVar23 = *puVar3;
      uVar22 = 0;
      uVar20 = uVar17;
      do {
        uVar18 = uVar20 + uVar22 >> 1;
        uVar24 = *(ulonglong *)(*(int *)(param_1 + 0x1c) + uVar18 * 0x18);
        uVar19 = uVar18;
        if (uVar24 <= uVar23) {
          if (uVar23 <= uVar24) break;
          uVar22 = uVar18 + 1;
          uVar18 = uVar22;
          uVar19 = uVar20;
        }
        uVar20 = uVar19;
      } while (uVar20 != uVar22);
      if (((uVar18 == uVar17) ||
          (puVar5 = (ulonglong *)(*(int *)(param_1 + 0x1c) + uVar18 * 0x18), *puVar5 != uVar23)) ||
         (puVar5 = puVar5 + 2, puVar5 == (ulonglong *)0x0)) goto LAB_100c7a50;
      piVar12 = *(int **)puVar5;
      if (piVar12 == (int *)0x0) goto LAB_100c7930;
    }
LAB_100c7c68:
    puVar2 = (uint *)(piVar12 + 2);
    puVar4 = (uint *)(piVar12 + 1);
    uVar17 = *puVar2;
    if (*puVar4 == uVar17) {
      uVar22 = uVar17 << 1;
      if (uVar17 == 0) {
        uVar22 = 0x10;
      }
      uVar21 = (undefined4)((ulonglong)uVar22 * 0x990);
      if ((ulonglong)uVar22 * 0x990 >> 0x20 != 0) {
        uVar21 = 0xffffffff;
      }
      puVar14 = (undefined4 *)FUN_1011e290(uVar21);
      if (puVar14 == (undefined4 *)0x0) goto LAB_100c7930;
      uVar23 = (ulonglong)uVar22;
      if (uVar22 != 0) {
        uVar16 = 0xffff;
        puVar15 = puVar14;
        do {
          *puVar15 = 0;
          *(undefined8 *)(puVar15 + 0x59) = 0;
          *(undefined8 *)(puVar15 + 0x25c) = 0;
          *(undefined8 *)(puVar15 + 0x25e) = 0;
          *(undefined8 *)(puVar15 + 0x260) = 0;
          *(undefined8 *)(puVar15 + 0x262) = 0;
          *(short *)(puVar15 + 0x5b) = (short)uVar16;
          uVar23 = (ulonglong)((int)uVar23 - 1);
          FUN_1008a1a0(puVar15 + 1);
          FUN_1008a1a0(extraout_w1 + 0xb4);
          puVar15 = (undefined4 *)(extraout_w1_00 + 0x990);
        } while ((int)uVar23 != 0);
      }
      FUN_1011ec30(puVar14,*piVar12,*puVar2 * 0x990);
      FUN_1011e2b0(*piVar12);
      *piVar12 = (int)puVar14;
      *puVar2 = uVar22;
    }
    FUN_1011ec30(*piVar12 + *puVar4 * 0x990,iVar11,0x990);
    *puVar4 = *puVar4 + 1;
    FUN_100d32f0(piVar1,iVar11);
  }
  puVar2 = (uint *)(param_1 + 0x34);
  uVar17 = *puVar2;
  if (uVar17 != 0) {
    uVar20 = *(uint *)(iVar11 + 4);
    uVar22 = 0;
    uVar18 = uVar17;
    do {
      uVar19 = uVar18 + uVar22 >> 1;
      uVar23 = *(ulonglong *)(*(int *)(param_1 + 0x30) + uVar19 * 0x9a0);
      uVar10 = uVar19;
      if (uVar23 <= uVar20) {
        if (uVar20 <= uVar23) break;
        uVar22 = uVar19 + 1;
        uVar19 = uVar22;
        uVar10 = uVar18;
      }
      uVar18 = uVar10;
    } while (uVar18 != uVar22);
    if ((uVar19 != uVar17) &&
       (*(ulonglong *)(*(int *)(param_1 + 0x30) + uVar19 * 0x9a0) == (ulonglong)uVar20)) {
      uVar19 = uVar19 + 1;
      if (uVar19 < uVar17) {
        do {
          iVar11 = *(int *)(param_1 + 0x30) + uVar19 * 0x9a0;
          FUN_1011ec30(iVar11 + -0x9a0,iVar11,0x9a0);
          uVar19 = uVar19 + 1;
        } while (uVar19 < *puVar2);
      }
      *puVar2 = *puVar2 - 1;
    }
  }
  uVar21 = 0;
LAB_100c7a08:
  if (bVar9) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar21;
}

