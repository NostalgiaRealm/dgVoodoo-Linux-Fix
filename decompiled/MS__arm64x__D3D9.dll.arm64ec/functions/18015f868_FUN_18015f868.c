/*
 * FUN_18015f868 at 18015f868
 * undefined FUN_18015f868(void)
 * Address ranges: 18015f868-18015fb37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_18015f868(longlong param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  uint uVar12;
  code *extraout_x11;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  
  uVar8 = *(ulonglong *)(param_1 + 8);
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  uVar12 = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar8 = uVar8 & param_3;
  if (uVar3 != 0) {
    uVar6 = (ulonglong)uVar3;
    do {
      uVar4 = (int)uVar6 + uVar12 >> 1;
      uVar9 = (ulonglong)uVar4;
      puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x40);
      uVar13 = puVar11[1];
      bVar5 = param_4 <= uVar13;
      uVar16 = uVar9;
      if (uVar13 <= param_4) {
        if (uVar13 == param_4) {
          uVar13 = *puVar11;
          if (uVar8 < uVar13) goto LAB_18015f8f8;
          bVar5 = uVar8 <= uVar13;
        }
        if (bVar5) break;
        uVar12 = uVar4 + 1;
        uVar9 = (ulonglong)uVar12;
        uVar16 = uVar6;
      }
LAB_18015f8f8:
      uVar6 = uVar16;
    } while ((uint)uVar16 != uVar12);
    if (((((uint)uVar9 != uVar3) &&
         (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x40), *puVar11 == uVar8))
        && (puVar11[1] == param_4)) && (puVar11 + 2 != (ulonglong *)0x0)) {
      uVar8 = puVar11[2];
      uVar16 = puVar11[5];
      uVar6 = puVar11[4];
      param_2[1] = puVar11[3];
      *param_2 = uVar8;
      param_2[3] = uVar16;
      param_2[2] = uVar6;
      uVar8 = puVar11[6];
      param_2[5] = puVar11[7];
      param_2[4] = uVar8;
      return param_2;
    }
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar6 = (*extraout_x11)(param_1,uVar8,param_4,param_2 + 1);
  *param_2 = uVar6;
  if (uVar6 != 0) {
    uVar9 = param_2[1];
    uVar16 = *param_2;
    uVar20 = param_2[3];
    uVar13 = param_2[2];
    uVar12 = 0;
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar21 = param_2[5];
    uVar18 = param_2[4];
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar10 = (ulonglong)uVar3;
      do {
        uVar4 = (int)uVar10 + uVar12 >> 1;
        uVar15 = (ulonglong)uVar4;
        puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x40);
        uVar14 = puVar11[1];
        uVar6 = uVar15;
        if ((uVar14 <= param_4) && ((uVar14 != param_4 || (*puVar11 <= uVar8)))) {
          if ((param_4 <= uVar14) && ((uVar14 != param_4 || (uVar8 <= *puVar11)))) break;
          uVar12 = uVar4 + 1;
          uVar15 = uVar10;
          uVar6 = (ulonglong)uVar12;
        }
        uVar10 = uVar15;
      } while ((uint)uVar15 != uVar12);
    }
    if ((((uint)uVar6 == uVar3) ||
        (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x40), *puVar11 != uVar8))
       || (puVar11[1] != param_4)) {
      uVar12 = *(uint *)(param_1 + 0x24);
      if (uVar12 == uVar3) {
        uVar3 = 0x10;
        if (uVar12 != 0) {
          uVar3 = uVar12 << 1;
        }
        lVar7 = FUN_18021c090((ulonglong)uVar3 << 6);
        if (lVar7 != 0) {
          uVar10 = 0;
          if (*(int *)(param_1 + 0x20) != 0) {
            do {
              uVar12 = (int)uVar10 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar10 * 0x40);
              puVar2 = (undefined8 *)(lVar7 + uVar10 * 0x40);
              uVar17 = *puVar1;
              uVar22 = puVar1[3];
              uVar19 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar17;
              puVar2[3] = uVar22;
              puVar2[2] = uVar19;
              uVar17 = puVar1[4];
              uVar22 = puVar1[7];
              uVar19 = puVar1[6];
              puVar2[5] = puVar1[5];
              puVar2[4] = uVar17;
              puVar2[7] = uVar22;
              puVar2[6] = uVar19;
              uVar10 = (ulonglong)uVar12;
            } while (uVar12 < *(uint *)(param_1 + 0x20));
          }
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
          *(longlong *)(param_1 + 0x10) = lVar7;
          *(longlong *)(param_1 + 0x18) = lVar7;
          *(uint *)(param_1 + 0x24) = uVar3;
        }
      }
      uVar10 = (ulonglong)*(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) == *(uint *)(param_1 + 0x20)) {
        return param_2;
      }
      while ((uint)uVar6 < (uint)uVar10) {
        uVar15 = (ulonglong)((uint)uVar10 - 1);
        puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar10 * 0x40);
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x40);
        uVar17 = *puVar2;
        uVar22 = puVar2[3];
        uVar19 = puVar2[2];
        puVar1[1] = puVar2[1];
        *puVar1 = uVar17;
        puVar1[3] = uVar22;
        puVar1[2] = uVar19;
        uVar17 = puVar2[4];
        uVar22 = puVar2[7];
        uVar19 = puVar2[6];
        puVar1[5] = puVar2[5];
        puVar1[4] = uVar17;
        puVar1[7] = uVar22;
        puVar1[6] = uVar19;
        uVar10 = uVar15;
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      puVar11 = (ulonglong *)(uVar6 * 0x40 + *(longlong *)(param_1 + 0x18));
      puVar11[1] = param_4;
      *puVar11 = uVar8;
      puVar11 = (ulonglong *)(uVar6 * 0x40 + *(longlong *)(param_1 + 0x18));
    }
    puVar11[3] = uVar9;
    puVar11[2] = uVar16;
    puVar11[5] = uVar20;
    puVar11[4] = uVar13;
    puVar11[7] = uVar21;
    puVar11[6] = uVar18;
  }
  return param_2;
}

