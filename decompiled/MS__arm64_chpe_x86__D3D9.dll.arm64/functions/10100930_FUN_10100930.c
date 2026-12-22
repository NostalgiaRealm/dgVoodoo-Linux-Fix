/*
 * FUN_10100930 at 10100930
 * undefined FUN_10100930(void)
 * Address ranges: 10100930-10100f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10100930(undefined4 *param_1)

{
  longlong *plVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  code *extraout_w11;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  
  piVar13 = param_1 + 2;
  do {
    iVar14 = *piVar13;
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar13),0x10);
    if (bVar9) {
      *piVar13 = iVar14 + -1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar14 + -1 + param_1[1] != 0) {
    return;
  }
  if (((*(uint *)(param_1[4] + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar9 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar9 = true;
    iVar14 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar14 == 0) {
      FUN_10007af0(0);
      bVar9 = true;
    }
  }
  iVar14 = param_1[4];
  uVar19 = *(uint *)(iVar14 + 0x676c);
  if (uVar19 == 0) goto LAB_10100ed4;
  uVar20 = 0;
  uVar21 = uVar19;
  do {
    uVar23 = uVar21 + uVar20 >> 1;
    uVar24 = *(ulonglong *)(*(int *)(iVar14 + 0x6768) + uVar23 * 0x238);
    uVar11 = uVar23;
    if (uVar24 <= (ulonglong)(longlong)(int)param_1) {
      if ((ulonglong)(longlong)(int)param_1 <= uVar24) break;
      uVar20 = uVar23 + 1;
      uVar23 = uVar20;
      uVar11 = uVar21;
    }
    uVar21 = uVar11;
  } while (uVar21 != uVar20);
  if (((uVar23 == uVar19) ||
      (plVar7 = (longlong *)(*(int *)(iVar14 + 0x6768) + uVar23 * 0x238),
      *plVar7 != (longlong)(int)param_1)) || (plVar1 = plVar7 + 2, plVar1 == (longlong *)0x0))
  goto LAB_10100ed4;
  puVar2 = (ulonglong *)(plVar7 + 0x46);
  puVar12 = (undefined4 *)FUN_100ff440(iVar14 + 0x6750,puVar2);
  if (puVar12 == (undefined4 *)0x0) {
    piVar13 = (int *)FUN_10156160(0xc);
    puVar12 = (undefined4 *)0x0;
    if (piVar13 == (int *)0x0) goto LAB_10100e04;
    piVar13[0] = 0;
    piVar13[1] = 0;
    piVar13[2] = 0;
    uVar24 = *puVar2;
    puVar4 = (uint *)(iVar14 + 0x6758);
    uVar19 = *puVar4;
    uVar20 = 0;
    if (uVar19 != 0) {
      uVar21 = 0;
      uVar23 = uVar19;
      do {
        uVar20 = uVar23 + uVar21 >> 1;
        uVar25 = *(ulonglong *)(*(int *)(iVar14 + 0x6754) + uVar20 * 0x18);
        uVar11 = uVar20;
        if (uVar25 <= uVar24) {
          if (uVar24 <= uVar25) break;
          uVar21 = uVar20 + 1;
          uVar20 = uVar21;
          uVar11 = uVar23;
        }
        uVar23 = uVar11;
      } while (uVar23 != uVar21);
      if ((uVar20 != uVar19) &&
         (puVar5 = (ulonglong *)(*(int *)(iVar14 + 0x6754) + uVar20 * 0x18), *puVar5 == uVar24)) {
        *(int **)(puVar5 + 2) = piVar13;
        goto LAB_10100ce4;
      }
    }
    piVar18 = (int *)(iVar14 + 0x6754);
    uVar21 = *(uint *)(iVar14 + 0x675c);
    if (uVar21 == uVar19) {
      iVar22 = 0x10;
      if (uVar21 != 0) {
        iVar22 = uVar21 << 1;
      }
      iVar15 = 0x180;
      if (uVar21 != 0) {
        iVar15 = uVar21 * 0x30;
      }
      iVar15 = FUN_10156250(iVar15);
      if (iVar15 != 0) {
        if (*puVar4 != 0) {
          uVar19 = 0;
          do {
            uVar21 = uVar19 + 1;
            puVar6 = (undefined8 *)(*(int *)(iVar14 + 0x6754) + uVar19 * 0x18);
            puVar16 = (undefined8 *)(iVar15 + uVar19 * 0x18);
            uVar26 = *puVar6;
            puVar16[1] = puVar6[1];
            *puVar16 = uVar26;
            puVar16[2] = puVar6[2];
            uVar19 = uVar21;
          } while (uVar21 < *(uint *)(iVar14 + 0x6758));
        }
        FUN_10156270(*(undefined4 *)(iVar14 + 0x6750));
        *(int *)(iVar14 + 0x6754) = iVar15;
        *(int *)(iVar14 + 0x6750) = iVar15;
        *(int *)(iVar14 + 0x675c) = iVar22;
      }
    }
    uVar19 = *(uint *)(iVar14 + 0x6758);
    if (*(uint *)(iVar14 + 0x675c) != uVar19) {
      if (uVar20 < uVar19) {
        do {
          uVar21 = uVar19 - 1;
          puVar6 = (undefined8 *)(*(int *)(iVar14 + 0x6754) + uVar19 * 0x18);
          puVar6[1] = puVar6[-2];
          *puVar6 = puVar6[-3];
          puVar6[2] = puVar6[-1];
          uVar19 = uVar21;
        } while (uVar20 < uVar21);
      }
      *puVar4 = *puVar4 + 1;
      *(ulonglong *)(*piVar18 + uVar20 * 0x18 + 8) = *puVar2;
      *(int **)(*piVar18 + uVar20 * 0x18 + 0x10) = piVar13;
      *(ulonglong *)(*piVar18 + uVar20 * 0x18) = uVar24;
    }
LAB_10100ce4:
    puVar4 = (uint *)(piVar13 + 2);
    puVar3 = (uint *)(piVar13 + 1);
    uVar19 = *puVar4;
    if (*puVar3 == uVar19) {
      uVar20 = uVar19 << 1;
      if (uVar19 == 0) {
        uVar20 = 0x10;
      }
      iVar22 = uVar20 * 0x228;
      if ((ulonglong)uVar20 * 0x228 >> 0x20 != 0) {
        iVar22 = -1;
      }
      puVar16 = (undefined8 *)FUN_10156250(iVar22);
      uVar19 = uVar20;
      puVar6 = puVar16;
      if (puVar16 != (undefined8 *)0x0) {
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          puVar6[0x43] = 0;
          puVar6[0x44] = 0;
          puVar6 = puVar6 + 0x45;
        }
        FUN_10156540(puVar16,*piVar13,*puVar4 * 0x228);
        FUN_10156270(*piVar13);
        *piVar13 = (int)puVar16;
        *puVar4 = uVar20;
        goto LAB_10100da4;
      }
      bVar10 = true;
    }
    else {
LAB_10100da4:
      FUN_10156540(*piVar13 + *puVar3 * 0x228,plVar1,0x228);
      *puVar3 = *puVar3 + 1;
      bVar10 = false;
    }
    uVar17 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    puVar12 = (undefined4 *)(*extraout_w11)(uVar17,0);
    if (bVar10) goto LAB_10100e04;
  }
  else {
    piVar13 = (int *)*puVar12;
    if (piVar13 != (int *)0x0) goto LAB_10100ce4;
LAB_10100e04:
    FUN_100ff348(puVar12,plVar1);
  }
  uVar19 = *(uint *)(iVar14 + 0x676c);
  if (uVar19 != 0) {
    iVar22 = (int)*plVar1;
    uVar20 = 0;
    uVar21 = uVar19;
    do {
      uVar23 = uVar21 + uVar20 >> 1;
      uVar24 = *(ulonglong *)(*(int *)(iVar14 + 0x6768) + uVar23 * 0x238);
      uVar11 = uVar23;
      if (uVar24 <= (ulonglong)(longlong)iVar22) {
        if ((ulonglong)(longlong)iVar22 <= uVar24) break;
        uVar20 = uVar23 + 1;
        uVar23 = uVar20;
        uVar11 = uVar21;
      }
      uVar21 = uVar11;
    } while (uVar21 != uVar20);
    if ((uVar23 != uVar19) &&
       (*(longlong *)(*(int *)(iVar14 + 0x6768) + uVar23 * 0x238) == (longlong)iVar22)) {
      uVar23 = uVar23 + 1;
      if (uVar23 < uVar19) {
        do {
          iVar22 = *(int *)(iVar14 + 0x6768) + uVar23 * 0x238;
          FUN_10156540(iVar22 + -0x238,iVar22,0x238);
          uVar23 = uVar23 + 1;
        } while (uVar23 < *(uint *)(iVar14 + 0x676c));
      }
      *(int *)(iVar14 + 0x676c) = *(int *)(iVar14 + 0x676c) + -1;
    }
  }
LAB_10100ed4:
  FUN_10156270(param_1[7]);
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_10184b9c;
  FUN_10156200(param_1,0x20);
  if (bVar9) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return;
}

