/*
 * FUN_100748e0 at 100748e0
 * undefined FUN_100748e0(void)
 * Address ranges: 100748e0-10074db7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100748e0(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int extraout_w12;
  ulonglong uVar21;
  ulonglong uVar22;
  uint *puVar23;
  undefined8 uVar24;
  
  FUN_100716f0(param_1,param_3,0);
  FUN_101542e0(*(int *)(param_1 + 0xf6b8) + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0xfd04)) {
      *(uint *)(param_1 + 0xfd04) = *param_3;
      uVar16 = *(uint *)(param_1 + 0xf73c);
      if (uVar16 == 0) {
LAB_10074a00:
        puVar23 = (uint *)(param_1 + 0xf738);
        iVar11 = FUN_10156160(0x254);
        if (iVar11 != 0) {
          FUN_10156540(iVar11,param_3,0x254);
          uVar16 = *(uint *)(param_1 + 0xf73c);
          uVar22 = (ulonglong)*param_3;
          uVar17 = 0;
          if (uVar16 == 0) {
LAB_10074aa4:
            uVar18 = *(uint *)(param_1 + 0xf740);
            if (uVar18 == uVar16) {
              iVar6 = 0x10;
              if (uVar18 != 0) {
                iVar6 = uVar18 << 1;
              }
              iVar12 = 0x100;
              if (uVar18 != 0) {
                iVar12 = uVar18 << 5;
              }
              iVar12 = FUN_10156250(iVar12 + 0x7f);
              if (iVar12 != 0) {
                uVar18 = iVar12 + 0x7fU & 0xffffff80;
                uVar16 = 0;
                if (*(int *)(param_1 + 0xf73c) != 0) {
                  do {
                    puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                    puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x10);
                    uVar16 = uVar16 + 1;
                    uVar24 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar24;
                  } while (uVar16 < *(uint *)(param_1 + 0xf73c));
                }
                FUN_10156270(*(undefined4 *)(param_1 + 0xf734));
                *puVar23 = uVar18;
                *(int *)(param_1 + 0xf734) = iVar12;
                *(int *)(param_1 + 0xf740) = iVar6;
              }
            }
            uVar16 = *(uint *)(param_1 + 0xf73c);
            if (*(uint *)(param_1 + 0xf740) != uVar16) {
              for (; uVar17 < uVar16; uVar16 = uVar16 - 1) {
                puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                puVar2[1] = puVar2[-1];
                *puVar2 = puVar2[-2];
              }
              *(int *)(param_1 + 0xf73c) = *(int *)(param_1 + 0xf73c) + 1;
              *(uint *)(*puVar23 + uVar17 * 0x10 + 8) = *param_3;
              *(int *)(*puVar23 + uVar17 * 0x10 + 0xc) = iVar11;
              *(ulonglong *)(*puVar23 + uVar17 * 0x10) = uVar22;
            }
          }
          else {
            uVar18 = 0;
            uVar15 = uVar16;
            do {
              uVar17 = uVar15 + uVar18 >> 1;
              uVar21 = *(ulonglong *)(*puVar23 + uVar17 * 0x10);
              uVar20 = uVar17;
              if (uVar21 <= uVar22) {
                if (uVar22 <= uVar21) break;
                uVar18 = uVar17 + 1;
                uVar17 = uVar18;
                uVar20 = uVar15;
              }
              uVar15 = uVar20;
            } while (uVar15 != uVar18);
            if ((uVar17 == uVar16) ||
               (puVar1 = (ulonglong *)(*puVar23 + uVar17 * 0x10), *puVar1 != uVar22))
            goto LAB_10074aa4;
            *(int *)((int)puVar1 + 0xc) = iVar11;
          }
          puVar13 = (undefined4 *)FUN_10070a00(param_1 + 0xf734,param_3);
          if (puVar13 != (undefined4 *)0x0) goto LAB_10074bcc;
        }
        uVar19 = 0;
      }
      else {
        uVar18 = *param_3;
        uVar17 = 0;
        uVar15 = uVar16;
        do {
          uVar20 = uVar15 + uVar17 >> 1;
          uVar22 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar20 * 0x10);
          uVar9 = uVar20;
          if (uVar22 <= uVar18) {
            if (uVar18 <= uVar22) break;
            uVar17 = uVar20 + 1;
            uVar20 = uVar17;
            uVar9 = uVar15;
          }
          uVar15 = uVar9;
        } while (uVar15 != uVar17);
        if (uVar20 == uVar16) goto LAB_10074a00;
        if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0xf738)) != (ulonglong)uVar18) ||
           (puVar13 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0xf738)),
           puVar13 == (undefined4 *)0x0)) goto LAB_10074a00;
LAB_10074bcc:
        uVar19 = *puVar13;
      }
      *(undefined4 *)(param_1 + 0xfd08) = uVar19;
    }
    param_3 = *(uint **)(param_1 + 0xfd08);
  }
  iVar11 = *(int *)(param_1 + 0xf6b8);
  bVar10 = (*(uint *)(param_1 + 0xfd0c) & 0x7fffffff) != 0;
  puVar13 = (undefined4 *)(iVar11 + 0x11c0);
  if (*(char *)(iVar11 + 0x1328) != '\0') {
    puVar14 = (undefined4 *)FUN_10154190(puVar13,0x20);
    if (puVar14 != (undefined4 *)0x0) {
      piVar4 = (int *)(iVar11 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
        if (bVar8) {
          *piVar4 = *piVar4 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar14[1] = 0x20;
      puVar14[2] = param_1;
      puVar14[3] = param_2;
      puVar14[4] = param_3;
      puVar14[5] = param_4;
      puVar14[6] = param_5;
      puVar14[7] = param_6;
      *(undefined1 *)(puVar14 + 8) = param_7;
      *(bool *)(puVar14 + 9) = bVar10;
      puVar5 = (undefined4 *)((int)puVar14 + 0x2bU & 0xfffffffc);
      *puVar5 = 0;
      *puVar14 = FUN_10074dc0;
      *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar5;
      if (*(char *)(iVar11 + 0x1329) != '\0') {
        *puVar13 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar11 + 0x1260));
        return;
      }
      goto LAB_10074d98;
    }
    *puVar13 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar13);
  }
  piVar4 = *(int **)(iVar11 + 0x1310);
  *piVar4 = param_1;
  piVar4[1] = param_2;
  piVar4[2] = (int)param_3;
  piVar4[3] = param_4;
  piVar4[4] = param_5;
  piVar4[5] = param_6;
  *(undefined1 *)(piVar4 + 6) = param_7;
  *(bool *)(piVar4 + 7) = bVar10;
  FUN_10074dc0(piVar4);
LAB_10074d98:
  *puVar13 = 0;
  return;
}

