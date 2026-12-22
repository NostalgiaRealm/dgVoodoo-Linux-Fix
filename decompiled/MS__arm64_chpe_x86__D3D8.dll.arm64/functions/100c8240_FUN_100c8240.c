/*
 * FUN_100c8240 at 100c8240
 * undefined FUN_100c8240(void)
 * Address ranges: 100c8240-100c8837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c8240(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar22;
  ulonglong uVar23;
  int *piVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar11 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar13 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar13 == 0) {
      FUN_10006d80(0);
      bVar7 = true;
    }
  }
  piVar1 = (int *)(param_1 + 0x3c);
  puVar10 = (uint *)FUN_100d35b0(piVar1,param_2);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (puVar10 == (uint *)0x0) goto LAB_100c87e8;
  puVar12 = puVar10;
  if (param_2 == *(int *)(param_1 + 100)) {
    *(int *)(param_1 + 100) = 0;
    uVar11 = (*pcVar8)();
    puVar12 = (uint *)(*extraout_w11)(uVar11,0);
  }
  puVar2 = (uint *)(param_1 + 0x44);
  uVar17 = *puVar2;
  puVar3 = (ulonglong *)(puVar10 + 10);
  if (uVar17 == 0) {
LAB_100c83d4:
    piVar14 = (int *)FUN_1011e1a0(0xc);
    puVar12 = (uint *)0x0;
    if (piVar14 == (int *)0x0) goto LAB_100c8714;
    piVar14[0] = 0;
    piVar14[1] = 0;
    piVar14[2] = 0;
    uVar17 = *puVar2;
    uVar21 = 0;
    uVar22 = *puVar3;
    if (uVar17 != 0) {
      uVar19 = 0;
      uVar18 = uVar17;
      do {
        uVar21 = uVar18 + uVar19 >> 1;
        uVar23 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar21 * 0x18);
        uVar20 = uVar21;
        if (uVar23 <= uVar22) {
          if (uVar22 <= uVar23) break;
          uVar19 = uVar21 + 1;
          uVar21 = uVar19;
          uVar20 = uVar18;
        }
        uVar18 = uVar20;
      } while (uVar18 != uVar19);
      if ((uVar21 != uVar17) &&
         (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x40) + uVar21 * 0x18), *puVar4 == uVar22)) {
        *(int **)(puVar4 + 2) = piVar14;
        goto LAB_100c85ec;
      }
    }
    piVar24 = (int *)(param_1 + 0x40);
    uVar19 = *(uint *)(param_1 + 0x48);
    if (uVar19 == uVar17) {
      iVar13 = 0x10;
      if (uVar19 != 0) {
        iVar13 = uVar19 << 1;
      }
      iVar15 = 0x180;
      if (uVar19 != 0) {
        iVar15 = uVar19 * 0x30;
      }
      iVar15 = FUN_1011e290(iVar15);
      if (iVar15 != 0) {
        if (*puVar2 != 0) {
          uVar17 = 0;
          do {
            uVar19 = uVar17 + 1;
            puVar5 = (undefined8 *)(*(int *)(param_1 + 0x40) + uVar17 * 0x18);
            puVar16 = (undefined8 *)(iVar15 + uVar17 * 0x18);
            uVar25 = *puVar5;
            puVar16[1] = puVar5[1];
            *puVar16 = uVar25;
            puVar16[2] = puVar5[2];
            uVar17 = uVar19;
          } while (uVar19 < *(uint *)(param_1 + 0x44));
        }
        FUN_1011e2b0(*piVar1);
        *piVar1 = iVar15;
        *(int *)(param_1 + 0x40) = iVar15;
        *(int *)(param_1 + 0x48) = iVar13;
      }
    }
    uVar17 = *(uint *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x48) != uVar17) {
      if (uVar21 < uVar17) {
        do {
          uVar19 = uVar17 - 1;
          puVar5 = (undefined8 *)(*(int *)(param_1 + 0x40) + uVar17 * 0x18);
          puVar5[1] = puVar5[-2];
          *puVar5 = puVar5[-3];
          puVar5[2] = puVar5[-1];
          uVar17 = uVar19;
        } while (uVar21 < uVar19);
      }
      *puVar2 = *puVar2 + 1;
      *(ulonglong *)(*piVar24 + uVar21 * 0x18 + 8) = *puVar3;
      *(int **)(*piVar24 + uVar21 * 0x18 + 0x10) = piVar14;
      *(ulonglong *)(*piVar24 + uVar21 * 0x18) = uVar22;
    }
LAB_100c85ec:
    puVar12 = (uint *)(piVar14 + 2);
    puVar2 = (uint *)(piVar14 + 1);
    uVar17 = *puVar12;
    if (*puVar2 == uVar17) {
      uVar21 = uVar17 << 1;
      if (uVar17 == 0) {
        uVar21 = 0x10;
      }
      uVar11 = (undefined4)((ulonglong)uVar21 * 0x30);
      if ((ulonglong)uVar21 * 0x30 >> 0x20 != 0) {
        uVar11 = 0xffffffff;
      }
      puVar16 = (undefined8 *)FUN_1011e290(uVar11);
      uVar17 = uVar21;
      puVar5 = puVar16;
      if (puVar16 != (undefined8 *)0x0) {
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          *(undefined2 *)((int)puVar5 + 0xc) = 0xffff;
          puVar5 = puVar5 + 6;
        }
        FUN_1011ec30(puVar16,*piVar14,((ulonglong)(*puVar12 * 3) & 0xfffffff) << 4);
        FUN_1011e2b0(*piVar14);
        *piVar14 = (int)puVar16;
        *puVar12 = uVar21;
        goto LAB_100c86ac;
      }
      bVar6 = true;
    }
    else {
LAB_100c86ac:
      uVar27 = *(undefined8 *)puVar10;
      uVar26 = *(undefined8 *)(puVar10 + 6);
      uVar25 = *(undefined8 *)(puVar10 + 4);
      puVar5 = (undefined8 *)(*piVar14 + *puVar2 * 0x30);
      puVar5[1] = *(undefined8 *)(puVar10 + 2);
      *puVar5 = uVar27;
      puVar5[3] = uVar26;
      puVar5[2] = uVar25;
      uVar25 = *(undefined8 *)(puVar10 + 8);
      puVar5[5] = *(undefined8 *)(puVar10 + 10);
      puVar5[4] = uVar25;
      *puVar2 = *puVar2 + 1;
      bVar6 = false;
    }
    uVar11 = (*pcVar8)();
    puVar12 = (uint *)(*extraout_w11_00)(uVar11,0);
    if (bVar6) goto LAB_100c8714;
  }
  else {
    uVar22 = *puVar3;
    uVar21 = 0;
    uVar19 = uVar17;
    do {
      uVar18 = uVar19 + uVar21 >> 1;
      uVar23 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar18 * 0x18);
      uVar20 = uVar18;
      if (uVar23 <= uVar22) {
        if (uVar22 <= uVar23) break;
        uVar21 = uVar18 + 1;
        uVar18 = uVar21;
        uVar20 = uVar19;
      }
      uVar19 = uVar20;
    } while (uVar19 != uVar21);
    if (((uVar18 == uVar17) ||
        (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x40) + uVar18 * 0x18), *puVar4 != uVar22)) ||
       (puVar4 = puVar4 + 2, puVar4 == (ulonglong *)0x0)) goto LAB_100c83d4;
    piVar14 = *(int **)puVar4;
    if (piVar14 != (int *)0x0) goto LAB_100c85ec;
LAB_100c8714:
    FUN_100d3540(puVar12,puVar10);
  }
  puVar12 = (uint *)(param_1 + 0x58);
  uVar17 = *puVar12;
  if (uVar17 != 0) {
    uVar19 = *puVar10;
    uVar21 = 0;
    uVar18 = uVar17;
    do {
      uVar20 = uVar18 + uVar21 >> 1;
      uVar22 = *(ulonglong *)(*(int *)(param_1 + 0x54) + uVar20 * 0x40);
      uVar9 = uVar20;
      if (uVar22 <= uVar19) {
        if (uVar19 <= uVar22) break;
        uVar21 = uVar20 + 1;
        uVar20 = uVar21;
        uVar9 = uVar18;
      }
      uVar18 = uVar9;
    } while (uVar18 != uVar21);
    if ((uVar20 != uVar17) &&
       (*(ulonglong *)(*(int *)(param_1 + 0x54) + uVar20 * 0x40) == (ulonglong)uVar19)) {
      uVar20 = uVar20 + 1;
      if (uVar20 < uVar17) {
        do {
          puVar5 = (undefined8 *)(*(int *)(param_1 + 0x54) + uVar20 * 0x40);
          uVar20 = uVar20 + 1;
          puVar5[-7] = puVar5[1];
          puVar5[-8] = *puVar5;
          puVar5[-5] = puVar5[3];
          puVar5[-6] = puVar5[2];
          puVar5[-3] = puVar5[5];
          puVar5[-4] = puVar5[4];
          puVar5[-1] = puVar5[7];
          puVar5[-2] = puVar5[6];
        } while (uVar20 < *puVar12);
      }
      *puVar12 = *puVar12 - 1;
    }
  }
  uVar11 = 0;
LAB_100c87e8:
  if (bVar7) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar11;
}

