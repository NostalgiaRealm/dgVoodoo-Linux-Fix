/*
 * FUN_1002efc0 at 1002efc0
 * undefined FUN_1002efc0(void)
 * Address ranges: 1002efc0-1002f983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002efc0(uint *param_1,uint *param_2,uint *param_3,uint **param_4,uint *param_5,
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
  uint **ppuVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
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
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint local_48;
  uint local_44;
  
  _local_70 = CONCAT44(puStack_6c,param_3 + 2);
  local_78 = param_3[2] << 3;
  local_74 = 0;
  local_54 = param_1 + 0x755;
  local_80 = param_3;
  local_7c = param_4;
  local_5c = param_2;
  local_58 = param_6;
  FUN_10088ea0(*local_54 + 0x11c0);
  iVar17 = extraout_w12;
  if (*(char *)(extraout_w13 + 0x1328) != '\0') {
    if (*param_3 != param_1[0x850]) {
      param_1[0x850] = *param_3;
      puVar19 = param_1 + 0x776;
      uVar21 = *puVar19;
      if (uVar21 == 0) {
LAB_1002f100:
        puVar22 = param_1 + 0x775;
        local_60 = (uint *)FUN_100894d0(0xb0);
        if (local_60 != (uint *)0x0) {
          uVar31 = *(undefined8 *)param_3;
          uVar30 = *(undefined8 *)(param_3 + 6);
          uVar29 = *(undefined8 *)(param_3 + 4);
          uVar25 = 0;
          *(undefined8 *)(local_60 + 2) = *(undefined8 *)(param_3 + 2);
          *(undefined8 *)local_60 = uVar31;
          *(undefined8 *)(local_60 + 6) = uVar30;
          *(undefined8 *)(local_60 + 4) = uVar29;
          uVar31 = *(undefined8 *)(param_3 + 8);
          uVar30 = *(undefined8 *)(param_3 + 0xe);
          uVar29 = *(undefined8 *)(param_3 + 0xc);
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
          uVar21 = *puVar19;
          uVar27 = (ulonglong)*param_3;
          if (uVar21 == 0) {
LAB_1002f1c8:
            local_4c = param_1 + 0x777;
            uVar24 = *local_4c;
            if (uVar24 == uVar21) {
              local_44 = 0x10;
              if (uVar24 != 0) {
                local_44 = uVar24 << 1;
              }
              iVar17 = 0x100;
              if (uVar24 != 0) {
                iVar17 = uVar24 << 5;
              }
              local_48 = FUN_100895c0(iVar17 + 0x7f);
              if (local_48 != 0) {
                local_50 = param_1 + 0x774;
                uVar24 = local_48 + 0x7f & 0xffffff80;
                uVar21 = 0;
                if (*puVar19 != 0) {
                  do {
                    puVar2 = (undefined8 *)(*puVar22 + uVar21 * 0x10);
                    puVar3 = (undefined8 *)(uVar24 + uVar21 * 0x10);
                    uVar21 = uVar21 + 1;
                    uVar29 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar29;
                  } while (uVar21 < *puVar19);
                }
                FUN_100895e0(*local_50);
                *puVar22 = uVar24;
                *local_50 = local_48;
                *local_4c = local_44;
              }
            }
            uVar21 = *puVar19;
            if (*local_4c != uVar21) {
              for (; uVar25 < uVar21; uVar21 = uVar21 - 1) {
                puVar2 = (undefined8 *)(*puVar22 + uVar21 * 0x10);
                puVar2[1] = puVar2[-1];
                *puVar2 = puVar2[-2];
              }
              *puVar19 = *puVar19 + 1;
              *(uint *)(*puVar22 + uVar25 * 0x10 + 8) = *param_3;
              *(uint **)(*puVar22 + uVar25 * 0x10 + 0xc) = local_60;
              *(ulonglong *)(*puVar22 + uVar25 * 0x10) = uVar27;
            }
          }
          else {
            uVar24 = 0;
            uVar20 = uVar21;
            do {
              uVar25 = uVar20 + uVar24 >> 1;
              uVar26 = *(ulonglong *)(*puVar22 + uVar25 * 0x10);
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
               (puVar1 = (ulonglong *)(*puVar22 + uVar25 * 0x10), *puVar1 != uVar27))
            goto LAB_1002f1c8;
            *(uint **)((int)puVar1 + 0xc) = local_60;
          }
          uVar21 = *puVar19;
          if (uVar21 == 0) {
LAB_1002f380:
            puVar22 = (uint *)0x0;
          }
          else {
            uVar24 = *param_3;
            uVar25 = 0;
            uVar20 = uVar21;
            do {
              uVar23 = uVar20 + uVar25 >> 1;
              uVar27 = *(ulonglong *)(*puVar22 + uVar23 * 0x10);
              uVar14 = uVar23;
              if (uVar27 <= uVar24) {
                if (uVar24 <= uVar27) break;
                uVar25 = uVar23 + 1;
                uVar23 = uVar25;
                uVar14 = uVar20;
              }
              uVar20 = uVar14;
            } while (uVar20 != uVar25);
            if (uVar23 == uVar21) goto LAB_1002f380;
            if (*(ulonglong *)(uVar23 * 0x10 + *puVar22) != (ulonglong)uVar24) goto LAB_1002f380;
            puVar22 = (uint *)((uVar23 * 0x10 | 0xc) + *puVar22);
          }
          if (puVar22 != (uint *)0x0) goto LAB_1002f38c;
        }
        uVar21 = 0;
      }
      else {
        uVar24 = *param_3;
        uVar25 = 0;
        uVar20 = uVar21;
        do {
          uVar23 = uVar20 + uVar25 >> 1;
          uVar27 = *(ulonglong *)(param_1[0x775] + uVar23 * 0x10);
          uVar14 = uVar23;
          if (uVar27 <= uVar24) {
            if (uVar24 <= uVar27) break;
            uVar25 = uVar23 + 1;
            uVar23 = uVar25;
            uVar14 = uVar20;
          }
          uVar20 = uVar14;
        } while (uVar20 != uVar25);
        if (uVar23 == uVar21) goto LAB_1002f100;
        if ((*(ulonglong *)(uVar23 * 0x10 + param_1[0x775]) != (ulonglong)uVar24) ||
           (puVar22 = (uint *)((uVar23 * 0x10 | 0xc) + param_1[0x775]), puVar22 == (uint *)0x0))
        goto LAB_1002f100;
LAB_1002f38c:
        uVar21 = *puVar22;
      }
      param_1[0x851] = uVar21;
    }
    local_80 = (uint *)param_1[0x851];
    if (local_80 != (uint *)0x0) {
      puVar19 = (uint *)0x0;
      if (*local_70 != (uint *)0x0) {
        do {
          puVar22 = puVar19 + 0x27;
          puVar19 = (uint *)((int)puVar19 + 1);
          local_74 = local_74 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + (int)puVar22) * 8 + 0x16) *
                     (int)param_5 + 0x10;
        } while (puVar19 < *local_70);
      }
    }
    iVar17 = 1;
  }
  puVar19 = local_80;
  local_70 = &local_80;
  iVar4 = local_74 + local_78;
  uVar21 = iVar4 + 0x10;
  if (0x3eff < uVar21 || iVar17 == 0) {
    local_70 = (uint **)0x0;
    puStack_6c = (uint *)0x0;
    local_68 = 0;
    if (iVar17 == 0) {
      ppuVar28 = (uint **)0x0;
    }
    else {
      uVar27 = FUN_1007d8d8(*local_54 + 0x1530,uVar21,&local_70);
      ppuVar28 = local_70;
      ppuVar16 = local_7c;
      if (((uVar27 & 1) != 0) && (local_7c = local_70, local_80[2] != 0)) {
        uVar21 = 0;
        iVar17 = (int)local_70 + local_78;
        do {
          puVar19 = (uint *)(iVar17 + 0xfU & 0xfffffff0);
          bVar10 = *(byte *)((int)local_80 + uVar21 + 0x9c);
          local_7c[uVar21 * 2] = puVar19;
          uVar25 = (uint)bVar10;
          local_7c[uVar21 * 2 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar25 * 8 + 0x16);
          uVar11 = *(undefined1 *)((int)local_80 + uVar25 * 8 + 0x16);
          iVar17 = FUN_1002d1c0(param_5,uVar11,ppuVar16[uVar21 * 2],(ppuVar16 + uVar21 * 2)[1],
                                puVar19,uVar11);
          uVar21 = uVar21 + 1;
        } while (uVar21 < local_80[2]);
      }
    }
    uVar13 = local_68;
    ppuVar16 = local_7c;
    puVar19 = local_80;
    uVar25 = *local_54;
    local_60 = puStack_6c;
    puVar5 = (undefined4 *)(uVar25 + 0x11c0);
    if (*(char *)(uVar25 + 0x1328) != '\0') {
      puVar18 = (undefined4 *)FUN_10088d50(puVar5,0x24);
      if (puVar18 != (undefined4 *)0x0) {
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
        puVar18[1] = 0x24;
        puVar18[2] = param_1;
        puVar18[3] = local_5c;
        puVar18[4] = puVar19;
        puVar18[5] = ppuVar16;
        puVar18[6] = param_5;
        *(undefined1 *)(puVar18 + 7) = (undefined1)local_58;
        puVar18[8] = ppuVar28;
        puVar18[9] = local_60;
        puVar18[10] = uVar13;
        puVar8 = (undefined4 *)((int)puVar18 + 0x2fU & 0xfffffffc);
        *puVar8 = 0;
        *puVar18 = FUN_1002fb40;
        *(undefined4 **)(uVar25 + *(int *)(uVar25 + 0x1324) * 0x14 + 0x1268) = puVar8;
        if (*(char *)(uVar25 + 0x1329) != '\0') {
          *puVar5 = 0;
          goto LAB_1002f8d0;
        }
        goto LAB_1002f964;
      }
      *puVar5 = 0;
      (*(code *)PTR_FUN_100a9074)(100);
      FUN_10088ea0(puVar5);
    }
    puVar18 = *(undefined4 **)(uVar25 + 0x1310);
    *puVar18 = param_1;
    puVar18[1] = local_5c;
    puVar18[2] = puVar19;
    puVar18[3] = ppuVar16;
    puVar18[4] = param_5;
    *(undefined1 *)(puVar18 + 5) = (undefined1)local_58;
    puVar18[6] = ppuVar28;
    puVar18[7] = local_60;
    puVar18[8] = uVar13;
    FUN_1002fb40(puVar18);
LAB_1002f964:
    *puVar5 = 0;
    return;
  }
  uVar25 = *local_54;
  puVar5 = (undefined4 *)(uVar25 + 0x11c0);
  puStack_6c = param_5;
  if (*(char *)(uVar25 + 0x1328) != '\0') {
    if (uVar21 == 0) {
      puVar22 = (uint *)0x14;
    }
    else {
      puVar22 = (uint *)((iVar4 + 0x13U & 0xfffffffc) + 0x18);
    }
    ppuVar16 = (uint **)FUN_10088d50(puVar5,puVar22);
    ppuVar28 = local_7c;
    if (ppuVar16 != (uint **)0x0) {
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
      ppuVar16[1] = puVar22;
      bVar15 = uVar21 != 0;
      ppuVar16[bVar15 + 2] = param_1;
      ppuVar16[bVar15 + 3] = local_5c;
      ppuVar16[bVar15 + 4] = puVar19;
      ppuVar16[bVar15 + 5] = param_5;
      *(undefined1 *)(ppuVar16 + bVar15 + 6) = (undefined1)local_58;
      ppuVar7 = (uint **)((int)ppuVar16 + (uint)bVar15 * 4 + 0x1f & 0xfffffffc);
      if (uVar21 != 0) {
        ppuVar16[2] = (uint *)ppuVar7;
        local_7c = ppuVar7;
        if (local_80[2] != 0) {
          uVar21 = 0;
          iVar17 = local_78 + (int)ppuVar7;
          local_70 = ppuVar16;
          do {
            puVar19 = (uint *)(iVar17 + 0xfU & 0xfffffff0);
            bVar10 = *(byte *)((int)local_80 + uVar21 + 0x9c);
            local_7c[uVar21 * 2] = puVar19;
            uVar24 = (uint)bVar10;
            local_7c[uVar21 * 2 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar24 * 8 + 0x16);
            uVar11 = *(undefined1 *)((int)local_80 + uVar24 * 8 + 0x16);
            iVar17 = FUN_1002d1c0(param_5,uVar11,ppuVar28[uVar21 * 2],(ppuVar28 + uVar21 * 2)[1],
                                  puVar19,uVar11);
            uVar21 = uVar21 + 1;
            ppuVar16 = local_70;
          } while (uVar21 < local_80[2]);
        }
        ppuVar7 = (uint **)((iVar4 + 0x13U & 0xfffffffc) + (int)ppuVar7);
      }
      *ppuVar7 = (uint *)0x0;
      *ppuVar16 = (uint *)FUN_1002faa0;
      *(uint ***)(uVar25 + *(int *)(uVar25 + 0x1324) * 0x14 + 0x1268) = ppuVar7;
      if (*(char *)(uVar25 + 0x1329) != '\0') {
        *puVar5 = 0;
LAB_1002f8d0:
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(uVar25 + 0x1260));
        return;
      }
      goto LAB_1002f6a8;
    }
    *puVar5 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar5);
  }
  piVar9 = *(int **)(uVar25 + 0x1310);
  piVar6 = piVar9 + (uVar21 != 0);
  *piVar6 = (int)param_1;
  piVar6[1] = (int)local_5c;
  piVar6[2] = (int)puVar19;
  piVar6[3] = (int)param_5;
  *(undefined1 *)(piVar6 + 4) = (undefined1)local_58;
  if (uVar21 != 0) {
    *piVar9 = (int)(piVar6 + 5);
    FUN_1002f988(&local_70,piVar6 + 5);
  }
  FUN_1002faa0(piVar9);
LAB_1002f6a8:
  *puVar5 = 0;
  return;
}

