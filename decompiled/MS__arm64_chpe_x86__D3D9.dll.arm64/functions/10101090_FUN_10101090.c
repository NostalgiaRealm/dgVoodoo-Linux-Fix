/*
 * FUN_10101090 at 10101090
 * undefined FUN_10101090(void)
 * Address ranges: 10101090-101016f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10101090(undefined4 *param_1)

{
  longlong *plVar1;
  ulonglong *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong *plVar9;
  int iVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  code *extraout_w11;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  
  piVar16 = param_1 + 4;
  iVar8 = *piVar16;
  piVar21 = param_1 + 1;
  do {
    iVar4 = *piVar21 + -1;
    cVar11 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(piVar21),0x10);
    if (bVar12) {
      *piVar21 = iVar4;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  DataMemoryBarrier(2,3);
  if (param_1[2] + iVar4 != 0) goto LAB_101016bc;
  if (((*(uint *)(*piVar16 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar12 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar12 = true;
    iVar17 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar17 == 0) {
      FUN_10007af0(0);
      bVar12 = true;
    }
  }
  iVar17 = *piVar16;
  uVar22 = *(uint *)(iVar17 + 0x676c);
  if (uVar22 != 0) {
    uVar23 = 0;
    uVar24 = uVar22;
    do {
      uVar25 = uVar24 + uVar23 >> 1;
      uVar27 = *(ulonglong *)(*(int *)(iVar17 + 0x6768) + uVar25 * 0x238);
      uVar14 = uVar25;
      if (uVar27 <= (ulonglong)(longlong)(int)param_1) {
        if ((ulonglong)(longlong)(int)param_1 <= uVar27) break;
        uVar23 = uVar25 + 1;
        uVar25 = uVar23;
        uVar14 = uVar24;
      }
      uVar24 = uVar14;
    } while (uVar24 != uVar23);
    if (((uVar25 != uVar22) &&
        (plVar9 = (longlong *)(*(int *)(iVar17 + 0x6768) + uVar25 * 0x238),
        *plVar9 == (longlong)(int)param_1)) && (plVar1 = plVar9 + 2, plVar1 != (longlong *)0x0)) {
      puVar2 = (ulonglong *)(plVar9 + 0x46);
      puVar15 = (undefined4 *)FUN_100ff440(iVar17 + 0x6750,puVar2);
      if (puVar15 == (undefined4 *)0x0) {
        piVar16 = (int *)FUN_10156160(0xc);
        puVar15 = (undefined4 *)0x0;
        if (piVar16 == (int *)0x0) goto LAB_10101578;
        piVar16[0] = 0;
        piVar16[1] = 0;
        piVar16[2] = 0;
        uVar27 = *puVar2;
        puVar5 = (uint *)(iVar17 + 0x6758);
        uVar22 = *puVar5;
        uVar23 = 0;
        if (uVar22 != 0) {
          uVar24 = 0;
          uVar25 = uVar22;
          do {
            uVar23 = uVar25 + uVar24 >> 1;
            uVar26 = *(ulonglong *)(*(int *)(iVar17 + 0x6754) + uVar23 * 0x18);
            uVar14 = uVar23;
            if (uVar26 <= uVar27) {
              if (uVar27 <= uVar26) break;
              uVar24 = uVar23 + 1;
              uVar23 = uVar24;
              uVar14 = uVar25;
            }
            uVar25 = uVar14;
          } while (uVar25 != uVar24);
          if ((uVar23 != uVar22) &&
             (puVar6 = (ulonglong *)(*(int *)(iVar17 + 0x6754) + uVar23 * 0x18), *puVar6 == uVar27))
          {
            *(int **)(puVar6 + 2) = piVar16;
            goto LAB_10101460;
          }
        }
        piVar21 = (int *)(iVar17 + 0x6754);
        uVar24 = *(uint *)(iVar17 + 0x675c);
        if (uVar24 == uVar22) {
          iVar10 = 0x10;
          if (uVar24 != 0) {
            iVar10 = uVar24 << 1;
          }
          iVar18 = 0x180;
          if (uVar24 != 0) {
            iVar18 = uVar24 * 0x30;
          }
          iVar18 = FUN_10156250(iVar18);
          if (iVar18 != 0) {
            if (*puVar5 != 0) {
              uVar22 = 0;
              do {
                uVar24 = uVar22 + 1;
                puVar7 = (undefined8 *)(*(int *)(iVar17 + 0x6754) + uVar22 * 0x18);
                puVar19 = (undefined8 *)(iVar18 + uVar22 * 0x18);
                uVar28 = *puVar7;
                puVar19[1] = puVar7[1];
                *puVar19 = uVar28;
                puVar19[2] = puVar7[2];
                uVar22 = uVar24;
              } while (uVar24 < *(uint *)(iVar17 + 0x6758));
            }
            FUN_10156270(*(undefined4 *)(iVar17 + 0x6750));
            *(int *)(iVar17 + 0x6750) = iVar18;
            *(int *)(iVar17 + 0x6754) = iVar18;
            *(int *)(iVar17 + 0x675c) = iVar10;
          }
        }
        uVar22 = *(uint *)(iVar17 + 0x6758);
        if (*(uint *)(iVar17 + 0x675c) != uVar22) {
          if (uVar23 < uVar22) {
            do {
              uVar24 = uVar22 - 1;
              puVar7 = (undefined8 *)(*(int *)(iVar17 + 0x6754) + uVar22 * 0x18);
              puVar7[1] = puVar7[-2];
              *puVar7 = puVar7[-3];
              puVar7[2] = puVar7[-1];
              uVar22 = uVar24;
            } while (uVar23 < uVar24);
          }
          *puVar5 = *puVar5 + 1;
          *(ulonglong *)(*piVar21 + uVar23 * 0x18 + 8) = *puVar2;
          *(int **)(*piVar21 + uVar23 * 0x18 + 0x10) = piVar16;
          *(ulonglong *)(*piVar21 + uVar23 * 0x18) = uVar27;
        }
LAB_10101460:
        puVar5 = (uint *)(piVar16 + 2);
        puVar3 = (uint *)(piVar16 + 1);
        uVar22 = *puVar5;
        if (*puVar3 == uVar22) {
          uVar23 = uVar22 << 1;
          if (uVar22 == 0) {
            uVar23 = 0x10;
          }
          uVar20 = (undefined4)((ulonglong)uVar23 * 0x228);
          if ((ulonglong)uVar23 * 0x228 >> 0x20 != 0) {
            uVar20 = 0xffffffff;
          }
          puVar19 = (undefined8 *)FUN_10156250(uVar20);
          uVar22 = uVar23;
          puVar7 = puVar19;
          if (puVar19 != (undefined8 *)0x0) {
            for (; uVar22 != 0; uVar22 = uVar22 - 1) {
              *puVar7 = 0;
              *(undefined4 *)(puVar7 + 1) = 0;
              puVar7[0x43] = 0;
              puVar7[0x44] = 0;
              puVar7 = puVar7 + 0x45;
            }
            FUN_10156540(puVar19,*piVar16,*puVar5 * 0x228);
            FUN_10156270(*piVar16);
            *piVar16 = (int)puVar19;
            *puVar5 = uVar23;
            goto LAB_10101518;
          }
          bVar13 = true;
        }
        else {
LAB_10101518:
          FUN_10156540(*piVar16 + *puVar3 * 0x228,plVar1,0x228);
          bVar13 = false;
          *puVar3 = *puVar3 + 1;
        }
        uVar20 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        puVar15 = (undefined4 *)(*extraout_w11)(uVar20,0);
        if (bVar13) goto LAB_10101578;
      }
      else {
        piVar16 = (int *)*puVar15;
        if (piVar16 != (int *)0x0) goto LAB_10101460;
LAB_10101578:
        FUN_100ff348(puVar15,plVar1);
      }
      uVar22 = *(uint *)(iVar17 + 0x676c);
      if (uVar22 != 0) {
        iVar10 = (int)*plVar1;
        uVar23 = 0;
        uVar24 = uVar22;
        do {
          uVar25 = uVar24 + uVar23 >> 1;
          uVar27 = *(ulonglong *)(*(int *)(iVar17 + 0x6768) + uVar25 * 0x238);
          uVar14 = uVar25;
          if (uVar27 <= (ulonglong)(longlong)iVar10) {
            if ((ulonglong)(longlong)iVar10 <= uVar27) break;
            uVar23 = uVar25 + 1;
            uVar25 = uVar23;
            uVar14 = uVar24;
          }
          uVar24 = uVar14;
        } while (uVar24 != uVar23);
        if ((uVar25 != uVar22) &&
           (*(longlong *)(*(int *)(iVar17 + 0x6768) + uVar25 * 0x238) == (longlong)iVar10)) {
          uVar25 = uVar25 + 1;
          if (uVar25 < uVar22) {
            do {
              iVar10 = *(int *)(iVar17 + 0x6768) + uVar25 * 0x238;
              FUN_10156540(iVar10 + -0x238,iVar10,0x238);
              uVar25 = uVar25 + 1;
            } while (uVar25 < *(uint *)(iVar17 + 0x676c));
          }
          *(int *)(iVar17 + 0x676c) = *(int *)(iVar17 + 0x676c) + -1;
        }
      }
    }
  }
  FUN_10156270(param_1[7]);
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_10184b9c;
  FUN_10156200(param_1,0x20);
  if (bVar12) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
LAB_101016bc:
  if (iVar4 == 0) {
    FUN_100e8ba0(iVar8 + 0x66b4);
  }
  return iVar4;
}

