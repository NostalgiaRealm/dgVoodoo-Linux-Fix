/*
 * FUN_1005a840 at 1005a840
 * undefined FUN_1005a840(void)
 * Address ranges: 1005a840-1005b14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a840(uint *param_1,uint *param_2,uint *param_3,uint **param_4,uint *param_5,
                 undefined4 param_6)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint **ppuVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte bVar10;
  undefined1 uVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  uint *puVar16;
  uint **ppuVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int extraout_w12;
  ulonglong uVar26;
  int extraout_w13;
  ulonglong uVar27;
  uint **ppuVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint *local_80;
  uint **local_7c;
  int local_78;
  int local_74;
  uint **local_70;
  uint *puStack_6c;
  undefined4 local_68;
  uint *local_60;
  uint *local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint *local_4c;
  
  _local_70 = CONCAT44(puStack_6c,param_3 + 2);
  local_78 = param_3[2] << 3;
  local_74 = 0;
  local_80 = param_3;
  local_7c = param_4;
  local_5c = param_2;
  local_58 = param_6;
  FUN_1011c320(param_1[0x366e] + 0x11c0);
  iVar18 = extraout_w13;
  if (*(char *)(extraout_w12 + 0x1328) != '\0') {
    if (*param_3 != param_1[0x3771]) {
      param_1[0x3771] = *param_3;
      uVar21 = param_1[0x368f];
      if (uVar21 == 0) {
LAB_1005a968:
        puVar16 = param_1 + 0x368e;
        local_60 = (uint *)FUN_1011e1a0(0xb0);
        if (local_60 != (uint *)0x0) {
          uVar31 = *(undefined8 *)param_3;
          uVar30 = *(undefined8 *)(param_3 + 6);
          uVar29 = *(undefined8 *)(param_3 + 4);
          local_4c = param_1 + 0x368d;
          *(undefined8 *)(local_60 + 2) = *(undefined8 *)(param_3 + 2);
          *(undefined8 *)local_60 = uVar31;
          *(undefined8 *)(local_60 + 6) = uVar30;
          *(undefined8 *)(local_60 + 4) = uVar29;
          uVar31 = *(undefined8 *)(param_3 + 8);
          uVar30 = *(undefined8 *)(param_3 + 0xe);
          uVar29 = *(undefined8 *)(param_3 + 0xc);
          uVar25 = 0;
          *(undefined8 *)(local_60 + 10) = *(undefined8 *)(param_3 + 10);
          *(undefined8 *)(local_60 + 8) = uVar31;
          *(undefined8 *)(local_60 + 0xe) = uVar30;
          *(undefined8 *)(local_60 + 0xc) = uVar29;
          uVar31 = *(undefined8 *)(param_3 + 0x10);
          uVar30 = *(undefined8 *)(param_3 + 0x16);
          uVar29 = *(undefined8 *)(param_3 + 0x14);
          *(undefined8 *)(local_60 + 0x12) = *(undefined8 *)(param_3 + 0x12);
          *(undefined8 *)(local_60 + 0x10) = uVar31;
          *(undefined8 *)(local_60 + 0x16) = uVar30;
          *(undefined8 *)(local_60 + 0x14) = uVar29;
          uVar31 = *(undefined8 *)(param_3 + 0x18);
          uVar30 = *(undefined8 *)(param_3 + 0x1e);
          uVar29 = *(undefined8 *)(param_3 + 0x1c);
          *(undefined8 *)(local_60 + 0x1a) = *(undefined8 *)(param_3 + 0x1a);
          *(undefined8 *)(local_60 + 0x18) = uVar31;
          *(undefined8 *)(local_60 + 0x1e) = uVar30;
          *(undefined8 *)(local_60 + 0x1c) = uVar29;
          uVar31 = *(undefined8 *)(param_3 + 0x20);
          uVar30 = *(undefined8 *)(param_3 + 0x26);
          uVar29 = *(undefined8 *)(param_3 + 0x24);
          *(undefined8 *)(local_60 + 0x22) = *(undefined8 *)(param_3 + 0x22);
          *(undefined8 *)(local_60 + 0x20) = uVar31;
          *(undefined8 *)(local_60 + 0x26) = uVar30;
          *(undefined8 *)(local_60 + 0x24) = uVar29;
          uVar29 = *(undefined8 *)(param_3 + 0x28);
          *(undefined8 *)(local_60 + 0x2a) = *(undefined8 *)(param_3 + 0x2a);
          *(undefined8 *)(local_60 + 0x28) = uVar29;
          uVar21 = param_1[0x368f];
          uVar27 = (ulonglong)*param_3;
          if (uVar21 == 0) {
LAB_1005aa38:
            uVar24 = param_1[0x3690];
            if (uVar24 == uVar21) {
              local_50 = 0x10;
              if (uVar24 != 0) {
                local_50 = uVar24 << 1;
              }
              iVar18 = 0x100;
              if (uVar24 != 0) {
                iVar18 = uVar24 << 5;
              }
              local_54 = FUN_1011e290(iVar18 + 0x7f);
              if (local_54 != 0) {
                uVar24 = local_54 + 0x7f & 0xffffff80;
                uVar21 = 0;
                if (param_1[0x368f] != 0) {
                  do {
                    puVar2 = (undefined8 *)(*puVar16 + uVar21 * 0x10);
                    puVar3 = (undefined8 *)(uVar24 + uVar21 * 0x10);
                    uVar21 = uVar21 + 1;
                    uVar29 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar29;
                  } while (uVar21 < param_1[0x368f]);
                }
                FUN_1011e2b0(param_1[0x368d]);
                *puVar16 = uVar24;
                param_1[0x368d] = local_54;
                param_1[0x3690] = local_50;
              }
            }
            uVar21 = param_1[0x368f];
            if (param_1[0x3690] != uVar21) {
              for (; uVar25 < uVar21; uVar21 = uVar21 - 1) {
                puVar2 = (undefined8 *)(*puVar16 + uVar21 * 0x10);
                puVar2[1] = puVar2[-1];
                *puVar2 = puVar2[-2];
              }
              param_1[0x368f] = param_1[0x368f] + 1;
              *(uint *)(*puVar16 + uVar25 * 0x10 + 8) = *param_3;
              *(uint **)(*puVar16 + uVar25 * 0x10 + 0xc) = local_60;
              *(ulonglong *)(*puVar16 + uVar25 * 0x10) = uVar27;
            }
          }
          else {
            uVar24 = 0;
            uVar20 = uVar21;
            do {
              uVar25 = uVar20 + uVar24 >> 1;
              uVar26 = *(ulonglong *)(*puVar16 + uVar25 * 0x10);
              uVar23 = uVar25;
              if (uVar26 <= uVar27) {
                if (uVar27 <= uVar26) break;
                uVar24 = uVar25 + 1;
                uVar25 = uVar24;
                uVar23 = uVar20;
              }
              uVar20 = uVar23;
            } while (uVar20 != uVar24);
            if ((uVar25 == uVar21) ||
               (puVar1 = (ulonglong *)(*puVar16 + uVar25 * 0x10), *puVar1 != uVar27))
            goto LAB_1005aa38;
            *(uint **)((int)puVar1 + 0xc) = local_60;
          }
          puVar16 = (uint *)FUN_1005e720(local_4c,param_3);
          if (puVar16 != (uint *)0x0) goto LAB_1005ab64;
        }
        uVar21 = 0;
      }
      else {
        uVar24 = *param_3;
        uVar25 = 0;
        uVar20 = uVar21;
        do {
          uVar23 = uVar20 + uVar25 >> 1;
          uVar27 = *(ulonglong *)(param_1[0x368e] + uVar23 * 0x10);
          uVar14 = uVar23;
          if (uVar27 <= uVar24) {
            if (uVar24 <= uVar27) break;
            uVar25 = uVar23 + 1;
            uVar23 = uVar25;
            uVar14 = uVar20;
          }
          uVar20 = uVar14;
        } while (uVar20 != uVar25);
        if (uVar23 == uVar21) goto LAB_1005a968;
        if ((*(ulonglong *)(uVar23 * 0x10 + param_1[0x368e]) != (ulonglong)uVar24) ||
           (puVar16 = (uint *)((uVar23 * 0x10 | 0xc) + param_1[0x368e]), puVar16 == (uint *)0x0))
        goto LAB_1005a968;
LAB_1005ab64:
        uVar21 = *puVar16;
      }
      param_1[0x3772] = uVar21;
    }
    local_80 = (uint *)param_1[0x3772];
    if (local_80 != (uint *)0x0) {
      puVar16 = (uint *)0x0;
      if (*local_70 != (uint *)0x0) {
        do {
          puVar22 = puVar16 + 0x27;
          puVar16 = (uint *)((int)puVar16 + 1);
          local_74 = local_74 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + (int)puVar22) * 8 + 0x16) *
                     (int)param_5 + 0x10;
        } while (puVar16 < *local_70);
      }
    }
    iVar18 = 1;
  }
  puVar16 = local_80;
  local_70 = &local_80;
  iVar4 = local_74 + local_78;
  uVar21 = iVar4 + 0x10;
  if (0x3eff < uVar21 || iVar18 == 0) {
    local_70 = (uint **)0x0;
    puStack_6c = (uint *)0x0;
    local_68 = 0;
    if (iVar18 == 0) {
      ppuVar28 = (uint **)0x0;
    }
    else {
      uVar27 = FUN_10109468(param_1[0x366e] + 0x1530,uVar21,&local_70);
      ppuVar28 = local_70;
      ppuVar17 = local_7c;
      if (((uVar27 & 1) != 0) && (local_7c = local_70, local_80[2] != 0)) {
        uVar21 = 0;
        iVar18 = (int)local_70 + local_78;
        do {
          puVar16 = (uint *)(iVar18 + 0xfU & 0xfffffff0);
          bVar10 = *(byte *)((int)local_80 + uVar21 + 0x9c);
          local_7c[uVar21 * 2] = puVar16;
          uVar25 = (uint)bVar10;
          local_7c[uVar21 * 2 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar25 * 8 + 0x16);
          uVar11 = *(undefined1 *)((int)local_80 + uVar25 * 8 + 0x16);
          iVar18 = FUN_10058be0(param_5,uVar11,ppuVar17[uVar21 * 2],(ppuVar17 + uVar21 * 2)[1],
                                puVar16,uVar11);
          uVar21 = uVar21 + 1;
        } while (uVar21 < local_80[2]);
      }
    }
    uVar13 = local_68;
    ppuVar17 = local_7c;
    puVar16 = local_80;
    uVar25 = param_1[0x366e];
    puVar5 = (undefined4 *)(uVar25 + 0x11c0);
    local_60 = puStack_6c;
    if (*(char *)(uVar25 + 0x1328) != '\0') {
      puVar19 = (undefined4 *)FUN_1011c1d0(puVar5,0x24);
      if (puVar19 != (undefined4 *)0x0) {
        piVar6 = (int *)(uVar25 + 0x1200);
        do {
          cVar12 = '\x01';
          bVar15 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
          if (bVar15) {
            *piVar6 = *piVar6 + 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        DataMemoryBarrier(2,3);
        puVar19[1] = 0x24;
        puVar19[2] = param_1;
        puVar19[3] = local_5c;
        puVar19[4] = puVar16;
        puVar19[5] = ppuVar17;
        puVar19[6] = param_5;
        *(undefined1 *)(puVar19 + 7) = (undefined1)local_58;
        puVar19[8] = ppuVar28;
        puVar19[9] = local_60;
        puVar19[10] = uVar13;
        puVar8 = (undefined4 *)((int)puVar19 + 0x2fU & 0xfffffffc);
        *puVar8 = 0;
        *puVar19 = FUN_1005b300;
        *(undefined4 **)(uVar25 + *(int *)(uVar25 + 0x1324) * 0x14 + 0x1268) = puVar8;
        if (*(char *)(uVar25 + 0x1329) != '\0') {
          *puVar5 = 0;
          goto LAB_1005b09c;
        }
        goto LAB_1005b130;
      }
      *puVar5 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar5);
    }
    puVar19 = *(undefined4 **)(uVar25 + 0x1310);
    *puVar19 = param_1;
    puVar19[1] = local_5c;
    puVar19[2] = puVar16;
    puVar19[3] = ppuVar17;
    puVar19[4] = param_5;
    *(undefined1 *)(puVar19 + 5) = (undefined1)local_58;
    puVar19[6] = ppuVar28;
    puVar19[7] = local_60;
    puVar19[8] = uVar13;
    FUN_1005b300(puVar19);
LAB_1005b130:
    *puVar5 = 0;
    return;
  }
  uVar25 = param_1[0x366e];
  puVar5 = (undefined4 *)(uVar25 + 0x11c0);
  puStack_6c = param_5;
  if (*(char *)(uVar25 + 0x1328) != '\0') {
    if (uVar21 == 0) {
      puVar22 = (uint *)0x14;
    }
    else {
      puVar22 = (uint *)((iVar4 + 0x13U & 0xfffffffc) + 0x18);
    }
    ppuVar17 = (uint **)FUN_1011c1d0(puVar5,puVar22);
    ppuVar28 = local_7c;
    if (ppuVar17 != (uint **)0x0) {
      piVar6 = (int *)(uVar25 + 0x1200);
      do {
        cVar12 = '\x01';
        bVar15 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
        if (bVar15) {
          *piVar6 = *piVar6 + 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      DataMemoryBarrier(2,3);
      ppuVar17[1] = puVar22;
      bVar15 = uVar21 != 0;
      ppuVar17[bVar15 + 2] = param_1;
      ppuVar17[bVar15 + 3] = local_5c;
      ppuVar17[bVar15 + 4] = puVar16;
      ppuVar17[bVar15 + 5] = param_5;
      *(undefined1 *)(ppuVar17 + bVar15 + 6) = (undefined1)local_58;
      ppuVar7 = (uint **)((int)ppuVar17 + (uint)bVar15 * 4 + 0x1f & 0xfffffffc);
      if (uVar21 != 0) {
        ppuVar17[2] = (uint *)ppuVar7;
        local_7c = ppuVar7;
        if (local_80[2] != 0) {
          uVar21 = 0;
          iVar18 = local_78 + (int)ppuVar7;
          local_70 = ppuVar17;
          do {
            puVar16 = (uint *)(iVar18 + 0xfU & 0xfffffff0);
            bVar10 = *(byte *)((int)local_80 + uVar21 + 0x9c);
            local_7c[uVar21 * 2] = puVar16;
            uVar24 = (uint)bVar10;
            local_7c[uVar21 * 2 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar24 * 8 + 0x16);
            uVar11 = *(undefined1 *)((int)local_80 + uVar24 * 8 + 0x16);
            iVar18 = FUN_10058be0(param_5,uVar11,ppuVar28[uVar21 * 2],(ppuVar28 + uVar21 * 2)[1],
                                  puVar16,uVar11);
            uVar21 = uVar21 + 1;
            ppuVar17 = local_70;
          } while (uVar21 < local_80[2]);
        }
        ppuVar7 = (uint **)((iVar4 + 0x13U & 0xfffffffc) + (int)ppuVar7);
      }
      *ppuVar7 = (uint *)0x0;
      *ppuVar17 = (uint *)FUN_1005b260;
      *(uint ***)(uVar25 + *(int *)(uVar25 + 0x1324) * 0x14 + 0x1268) = ppuVar7;
      if (*(char *)(uVar25 + 0x1329) != '\0') {
        *puVar5 = 0;
LAB_1005b09c:
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(uVar25 + 0x1260));
        return;
      }
      goto LAB_1005ae7c;
    }
    *puVar5 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar5);
  }
  piVar9 = *(int **)(uVar25 + 0x1310);
  piVar6 = piVar9 + (uVar21 != 0);
  *piVar6 = (int)param_1;
  piVar6[1] = (int)local_5c;
  piVar6[2] = (int)puVar16;
  piVar6[3] = (int)param_5;
  *(undefined1 *)(piVar6 + 4) = (undefined1)local_58;
  if (uVar21 != 0) {
    *piVar9 = (int)(piVar6 + 5);
    FUN_1005b150(&local_70,piVar6 + 5);
  }
  FUN_1005b260(piVar9);
LAB_1005ae7c:
  *puVar5 = 0;
  return;
}

