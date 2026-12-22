/*
 * FUN_1006b450 at 1006b450
 * undefined FUN_1006b450(void)
 * Address ranges: 1006b450-1006bbf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b450(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
                 undefined1 param_7)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int extraout_w12;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  uint *puVar25;
  undefined8 uVar26;
  undefined8 local_50;
  int local_48;
  
  FUN_101542e0(*(int *)(param_1 + 0xf6b8) + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
    bVar9 = false;
    puVar25 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0xfd04)) {
      *(uint *)(param_1 + 0xfd04) = *param_3;
      uVar17 = *(uint *)(param_1 + 0xf73c);
      if (uVar17 == 0) {
LAB_1006b564:
        puVar25 = (uint *)(param_1 + 0xf738);
        iVar12 = FUN_10156160(0x254);
        if (iVar12 != 0) {
          FUN_10156540(iVar12,param_3,0x254);
          uVar17 = *(uint *)(param_1 + 0xf73c);
          uVar23 = (ulonglong)*param_3;
          uVar21 = 0;
          if (uVar17 == 0) {
LAB_1006b60c:
            uVar18 = *(uint *)(param_1 + 0xf740);
            if (uVar18 == uVar17) {
              iVar24 = 0x10;
              if (uVar18 != 0) {
                iVar24 = uVar18 << 1;
              }
              iVar13 = 0x100;
              if (uVar18 != 0) {
                iVar13 = uVar18 << 5;
              }
              iVar13 = FUN_10156250(iVar13 + 0x7f);
              if (iVar13 != 0) {
                uVar18 = iVar13 + 0x7fU & 0xffffff80;
                uVar17 = 0;
                if (*(int *)(param_1 + 0xf73c) != 0) {
                  do {
                    puVar3 = (undefined8 *)(*puVar25 + uVar17 * 0x10);
                    puVar4 = (undefined8 *)(uVar18 + uVar17 * 0x10);
                    uVar17 = uVar17 + 1;
                    uVar26 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar26;
                  } while (uVar17 < *(uint *)(param_1 + 0xf73c));
                }
                FUN_10156270(*(undefined4 *)(param_1 + 0xf734));
                *puVar25 = uVar18;
                *(int *)(param_1 + 0xf734) = iVar13;
                *(int *)(param_1 + 0xf740) = iVar24;
              }
            }
            uVar17 = *(uint *)(param_1 + 0xf73c);
            if (*(uint *)(param_1 + 0xf740) != uVar17) {
              for (; uVar21 < uVar17; uVar17 = uVar17 - 1) {
                puVar3 = (undefined8 *)(*puVar25 + uVar17 * 0x10);
                puVar3[1] = puVar3[-1];
                *puVar3 = puVar3[-2];
              }
              *(int *)(param_1 + 0xf73c) = *(int *)(param_1 + 0xf73c) + 1;
              *(uint *)(*puVar25 + uVar21 * 0x10 + 8) = *param_3;
              *(int *)(*puVar25 + uVar21 * 0x10 + 0xc) = iVar12;
              *(ulonglong *)(*puVar25 + uVar21 * 0x10) = uVar23;
            }
          }
          else {
            uVar18 = 0;
            uVar16 = uVar17;
            do {
              uVar21 = uVar16 + uVar18 >> 1;
              uVar22 = *(ulonglong *)(*puVar25 + uVar21 * 0x10);
              uVar20 = uVar21;
              if (uVar22 <= uVar23) {
                if (uVar23 <= uVar22) break;
                uVar18 = uVar21 + 1;
                uVar21 = uVar18;
                uVar20 = uVar16;
              }
              uVar16 = uVar20;
            } while (uVar16 != uVar18);
            if ((uVar21 == uVar17) ||
               (puVar2 = (ulonglong *)(*puVar25 + uVar21 * 0x10), *puVar2 != uVar23))
            goto LAB_1006b60c;
            *(int *)((int)puVar2 + 0xc) = iVar12;
          }
          puVar14 = (undefined4 *)FUN_10070a00(param_1 + 0xf734,param_3);
          if (puVar14 != (undefined4 *)0x0) goto LAB_1006b738;
        }
        uVar19 = 0;
      }
      else {
        uVar18 = *param_3;
        uVar21 = 0;
        uVar16 = uVar17;
        do {
          uVar20 = uVar16 + uVar21 >> 1;
          uVar23 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar20 * 0x10);
          uVar11 = uVar20;
          if (uVar23 <= uVar18) {
            if (uVar18 <= uVar23) break;
            uVar21 = uVar20 + 1;
            uVar20 = uVar21;
            uVar11 = uVar16;
          }
          uVar16 = uVar11;
        } while (uVar16 != uVar21);
        if (uVar20 == uVar17) goto LAB_1006b564;
        if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0xf738)) != (ulonglong)uVar18) ||
           (puVar14 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0xf738)),
           puVar14 == (undefined4 *)0x0)) goto LAB_1006b564;
LAB_1006b738:
        uVar19 = *puVar14;
      }
      *(undefined4 *)(param_1 + 0xfd08) = uVar19;
    }
    bVar9 = true;
    puVar25 = *(uint **)(param_1 + 0xfd08);
  }
  puVar1 = param_3 + 3;
  uVar17 = *puVar1;
  iVar12 = uVar17 * param_6;
  if ((bVar9) && (iVar12 + 4U < 0x3f00)) {
    iVar24 = *(int *)(param_1 + 0xf6b8);
    puVar14 = (undefined4 *)(iVar24 + 0x11c0);
    if (*(char *)(iVar24 + 0x1328) != '\0') {
      if (iVar12 == -4) {
        iVar13 = 0x18;
      }
      else {
        iVar13 = (iVar12 + 7U & 0xfffffffc) + 0x1c;
      }
      puVar15 = (undefined4 *)FUN_10154190(puVar14,iVar13);
      if (puVar15 != (undefined4 *)0x0) {
        piVar5 = (int *)(iVar24 + 0x1200);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
          if (bVar9) {
            *piVar5 = *piVar5 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        puVar15[1] = iVar13;
        uVar21 = (uint)(iVar12 != -4);
        puVar15[uVar21 + 2] = param_1;
        puVar15[uVar21 + 3] = param_2;
        puVar15[uVar21 + 4] = puVar25;
        puVar15[uVar21 + 5] = uVar17;
        puVar15[uVar21 + 6] = param_6;
        *(undefined1 *)(puVar15 + uVar21 + 7) = param_7;
        puVar6 = (undefined4 *)((uVar21 << 2 | 0x23) + (int)puVar15 & 0xfffffffc);
        if (iVar12 != -4) {
          puVar15[2] = puVar6;
          FUN_1006ad28(param_6,*puVar1,param_4,param_5,puVar6,*puVar1);
          puVar6 = (undefined4 *)((iVar12 + 7U & 0xfffffffc) + (int)puVar6);
        }
        *puVar6 = 0;
        *puVar15 = FUN_1006bc00;
        *(undefined4 **)(iVar24 + *(int *)(iVar24 + 0x1324) * 0x14 + 0x1268) = puVar6;
        if (*(char *)(iVar24 + 0x1329) != '\0') {
          *puVar14 = 0;
          goto LAB_1006bb28;
        }
        goto LAB_1006b99c;
      }
      *puVar14 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar14);
    }
    piVar7 = *(int **)(iVar24 + 0x1310);
    piVar5 = piVar7 + (iVar12 != -4);
    *piVar5 = param_1;
    piVar5[1] = param_2;
    piVar5[2] = (int)puVar25;
    piVar5[3] = uVar17;
    piVar5[4] = param_6;
    *(undefined1 *)(piVar5 + 5) = param_7;
    if (iVar12 != -4) {
      iVar12 = ((uint)(iVar12 != -4) * 4 | 0x18) + (int)piVar7;
      *piVar7 = iVar12;
      FUN_1006ad28(param_6,param_3[3],param_4,param_5,iVar12,param_3[3]);
    }
    FUN_1006bc00(piVar7);
LAB_1006b99c:
    *puVar14 = 0;
    return;
  }
  local_50 = 0;
  local_48 = 0;
  if (bVar9) {
    uVar23 = FUN_10140888(*(int *)(param_1 + 0xf6b8) + 0x1530,iVar12,&local_50);
    iVar12 = (int)local_50;
    if ((uVar23 & 1) != 0) {
      FUN_1006ad28(param_6,*puVar1,param_4,param_5,local_50 & 0xffffffff,*puVar1);
      param_5 = *puVar1;
      param_4 = iVar12;
    }
  }
  else {
    local_50._0_4_ = 0;
    iVar12 = (int)local_50;
  }
  iVar10 = local_48;
  iVar24 = *(int *)(param_1 + 0xf6b8);
  iVar13 = local_50._4_4_;
  puVar14 = (undefined4 *)(iVar24 + 0x11c0);
  if (*(char *)(iVar24 + 0x1328) != '\0') {
    puVar15 = (undefined4 *)FUN_10154190(puVar14,0x28);
    if (puVar15 != (undefined4 *)0x0) {
      piVar5 = (int *)(iVar24 + 0x1200);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
        if (bVar9) {
          *piVar5 = *piVar5 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      puVar15[1] = 0x28;
      puVar15[2] = param_1;
      puVar15[3] = param_2;
      puVar15[4] = puVar25;
      puVar15[5] = param_4;
      puVar15[6] = param_5;
      puVar15[7] = param_6;
      *(undefined1 *)(puVar15 + 8) = param_7;
      puVar15[9] = iVar12;
      puVar15[10] = iVar13;
      puVar15[0xb] = iVar10;
      puVar6 = (undefined4 *)((int)puVar15 + 0x33U & 0xfffffffc);
      *puVar6 = 0;
      *puVar15 = FUN_1006bcb0;
      *(undefined4 **)(iVar24 + *(int *)(iVar24 + 0x1324) * 0x14 + 0x1268) = puVar6;
      if (*(char *)(iVar24 + 0x1329) != '\0') {
        *puVar14 = 0;
LAB_1006bb28:
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar24 + 0x1260));
        return;
      }
      goto LAB_1006bbd0;
    }
    *puVar14 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar14);
  }
  piVar5 = *(int **)(iVar24 + 0x1310);
  *piVar5 = param_1;
  piVar5[1] = param_2;
  piVar5[2] = (int)puVar25;
  piVar5[3] = param_4;
  piVar5[4] = param_5;
  piVar5[5] = param_6;
  *(undefined1 *)(piVar5 + 6) = param_7;
  piVar5[7] = iVar12;
  piVar5[8] = iVar13;
  piVar5[9] = iVar10;
  FUN_1006bcb0(piVar5);
LAB_1006bbd0:
  *puVar14 = 0;
  return;
}

