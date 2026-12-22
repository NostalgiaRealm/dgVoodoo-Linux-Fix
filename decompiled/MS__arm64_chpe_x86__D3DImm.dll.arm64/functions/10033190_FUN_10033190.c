/*
 * FUN_10033190 at 10033190
 * undefined FUN_10033190(void)
 * Address ranges: 10033190-1003371b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033190(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int extraout_w12;
  ulonglong uVar22;
  ulonglong uVar23;
  uint *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  FUN_10088ea0(*(int *)(param_1 + 0x1d54) + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x2140)) {
      *(uint *)(param_1 + 0x2140) = *param_3;
      puVar1 = (uint *)(param_1 + 0x1dd8);
      uVar8 = *puVar1;
      if (uVar8 == 0) {
LAB_100332b4:
        puVar24 = (uint *)(param_1 + 0x1dd4);
        puVar13 = (undefined8 *)FUN_100894d0(0xb0);
        if (puVar13 != (undefined8 *)0x0) {
          uVar27 = *(undefined8 *)param_3;
          uVar26 = *(undefined8 *)(param_3 + 6);
          uVar25 = *(undefined8 *)(param_3 + 4);
          uVar18 = 0;
          puVar13[1] = *(undefined8 *)(param_3 + 2);
          *puVar13 = uVar27;
          puVar13[3] = uVar26;
          puVar13[2] = uVar25;
          uVar27 = *(undefined8 *)(param_3 + 8);
          uVar26 = *(undefined8 *)(param_3 + 0xe);
          uVar25 = *(undefined8 *)(param_3 + 0xc);
          puVar13[5] = *(undefined8 *)(param_3 + 10);
          puVar13[4] = uVar27;
          puVar13[7] = uVar26;
          puVar13[6] = uVar25;
          uVar27 = *(undefined8 *)(param_3 + 0x10);
          uVar26 = *(undefined8 *)(param_3 + 0x16);
          uVar25 = *(undefined8 *)(param_3 + 0x14);
          puVar13[9] = *(undefined8 *)(param_3 + 0x12);
          puVar13[8] = uVar27;
          puVar13[0xb] = uVar26;
          puVar13[10] = uVar25;
          uVar27 = *(undefined8 *)(param_3 + 0x18);
          uVar26 = *(undefined8 *)(param_3 + 0x1e);
          uVar25 = *(undefined8 *)(param_3 + 0x1c);
          puVar13[0xd] = *(undefined8 *)(param_3 + 0x1a);
          puVar13[0xc] = uVar27;
          puVar13[0xf] = uVar26;
          puVar13[0xe] = uVar25;
          uVar27 = *(undefined8 *)(param_3 + 0x20);
          uVar26 = *(undefined8 *)(param_3 + 0x26);
          uVar25 = *(undefined8 *)(param_3 + 0x24);
          puVar13[0x11] = *(undefined8 *)(param_3 + 0x22);
          puVar13[0x10] = uVar27;
          puVar13[0x13] = uVar26;
          puVar13[0x12] = uVar25;
          uVar25 = *(undefined8 *)(param_3 + 0x28);
          puVar13[0x15] = *(undefined8 *)(param_3 + 0x2a);
          puVar13[0x14] = uVar25;
          uVar8 = *puVar1;
          uVar23 = (ulonglong)*param_3;
          if (uVar8 == 0) {
LAB_1003337c:
            puVar3 = (uint *)(param_1 + 0x1ddc);
            uVar19 = *puVar3;
            if (uVar19 == uVar8) {
              uVar8 = 0x10;
              if (uVar19 != 0) {
                uVar8 = uVar19 << 1;
              }
              iVar14 = 0x100;
              if (uVar19 != 0) {
                iVar14 = uVar19 << 5;
              }
              iVar14 = FUN_100895c0(iVar14 + 0x7f);
              if (iVar14 != 0) {
                uVar16 = iVar14 + 0x7fU & 0xffffff80;
                uVar19 = 0;
                if (*puVar1 != 0) {
                  do {
                    puVar4 = (undefined8 *)(*puVar24 + uVar19 * 0x10);
                    puVar5 = (undefined8 *)(uVar16 + uVar19 * 0x10);
                    uVar19 = uVar19 + 1;
                    uVar25 = *puVar4;
                    puVar5[1] = puVar4[1];
                    *puVar5 = uVar25;
                  } while (uVar19 < *puVar1);
                }
                FUN_100895e0(*(int *)(param_1 + 0x1dd0));
                *puVar24 = uVar16;
                *(int *)(param_1 + 0x1dd0) = iVar14;
                *puVar3 = uVar8;
              }
            }
            uVar8 = *puVar1;
            if (*puVar3 != uVar8) {
              for (; uVar18 < uVar8; uVar8 = uVar8 - 1) {
                puVar4 = (undefined8 *)(*puVar24 + uVar8 * 0x10);
                puVar4[1] = puVar4[-1];
                *puVar4 = puVar4[-2];
              }
              *puVar1 = *puVar1 + 1;
              *(uint *)(*puVar24 + uVar18 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar24 + uVar18 * 0x10 + 0xc) = puVar13;
              *(ulonglong *)(*puVar24 + uVar18 * 0x10) = uVar23;
            }
          }
          else {
            uVar19 = 0;
            uVar16 = uVar8;
            do {
              uVar18 = uVar16 + uVar19 >> 1;
              uVar22 = *(ulonglong *)(*puVar24 + uVar18 * 0x10);
              uVar21 = uVar18;
              if (uVar22 <= uVar23) {
                if (uVar23 <= uVar22) break;
                uVar19 = uVar18 + 1;
                uVar18 = uVar19;
                uVar21 = uVar16;
              }
              uVar16 = uVar21;
            } while (uVar16 != uVar19);
            if ((uVar18 == uVar8) ||
               (puVar2 = (ulonglong *)(*puVar24 + uVar18 * 0x10), *puVar2 != uVar23))
            goto LAB_1003337c;
            *(undefined8 **)((int)puVar2 + 0xc) = puVar13;
          }
          uVar8 = *puVar1;
          if (uVar8 == 0) {
LAB_10033528:
            puVar17 = (undefined4 *)0x0;
          }
          else {
            uVar19 = *param_3;
            uVar18 = 0;
            uVar16 = uVar8;
            do {
              uVar21 = uVar16 + uVar18 >> 1;
              uVar23 = *(ulonglong *)(*puVar24 + uVar21 * 0x10);
              uVar12 = uVar21;
              if (uVar23 <= uVar19) {
                if (uVar19 <= uVar23) break;
                uVar18 = uVar21 + 1;
                uVar21 = uVar18;
                uVar12 = uVar16;
              }
              uVar16 = uVar12;
            } while (uVar16 != uVar18);
            if (uVar21 == uVar8) goto LAB_10033528;
            if (*(ulonglong *)(uVar21 * 0x10 + *puVar24) != (ulonglong)uVar19) goto LAB_10033528;
            puVar17 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *puVar24);
          }
          if (puVar17 != (undefined4 *)0x0) goto LAB_10033534;
        }
        uVar20 = 0;
      }
      else {
        uVar19 = *param_3;
        uVar18 = 0;
        uVar16 = uVar8;
        do {
          uVar21 = uVar16 + uVar18 >> 1;
          uVar23 = *(ulonglong *)(*(int *)(param_1 + 0x1dd4) + uVar21 * 0x10);
          uVar12 = uVar21;
          if (uVar23 <= uVar19) {
            if (uVar19 <= uVar23) break;
            uVar18 = uVar21 + 1;
            uVar21 = uVar18;
            uVar12 = uVar16;
          }
          uVar16 = uVar12;
        } while (uVar16 != uVar18);
        if (uVar21 == uVar8) goto LAB_100332b4;
        if ((*(ulonglong *)(uVar21 * 0x10 + *(int *)(param_1 + 0x1dd4)) != (ulonglong)uVar19) ||
           (puVar17 = (undefined4 *)((uVar21 * 0x10 | 0xc) + *(int *)(param_1 + 0x1dd4)),
           puVar17 == (undefined4 *)0x0)) goto LAB_100332b4;
LAB_10033534:
        uVar20 = *puVar17;
      }
      *(undefined4 *)(param_1 + 0x2144) = uVar20;
    }
    param_3 = *(uint **)(param_1 + 0x2144);
  }
  iVar14 = *(int *)(*(int *)(param_4 + 0x28) + *(int *)(param_4 + 0x38) * 8);
  iVar9 = *(int *)(param_1 + 0x1d54);
  puVar17 = (undefined4 *)(iVar9 + 0x11c0);
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    puVar15 = (undefined4 *)FUN_10088d50(puVar17,0x1c);
    if (puVar15 != (undefined4 *)0x0) {
      piVar6 = (int *)(iVar9 + 0x1200);
      do {
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
        if (bVar11) {
          *piVar6 = *piVar6 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      DataMemoryBarrier(2,3);
      puVar15[1] = 0x1c;
      puVar15[2] = param_1;
      puVar15[3] = param_2;
      puVar15[4] = param_3;
      puVar15[5] = iVar14;
      puVar15[6] = param_5;
      puVar15[7] = param_6;
      *(undefined1 *)(puVar15 + 8) = param_7;
      puVar7 = (undefined4 *)((int)puVar15 + 0x27U & 0xfffffffc);
      *puVar7 = 0;
      *puVar15 = FUN_10033720;
      *(undefined4 **)(iVar9 + *(int *)(iVar9 + 0x1324) * 0x14 + 0x1268) = puVar7;
      if (*(char *)(iVar9 + 0x1329) != '\0') {
        *puVar17 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar9 + 0x1260));
        return;
      }
      goto LAB_100336fc;
    }
    *puVar17 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar17);
  }
  piVar6 = *(int **)(iVar9 + 0x1310);
  *piVar6 = param_1;
  piVar6[1] = param_2;
  piVar6[2] = (int)param_3;
  piVar6[3] = iVar14;
  piVar6[4] = param_5;
  piVar6[5] = param_6;
  *(undefined1 *)(piVar6 + 6) = param_7;
  FUN_10033720(piVar6);
LAB_100336fc:
  *puVar17 = 0;
  return;
}

