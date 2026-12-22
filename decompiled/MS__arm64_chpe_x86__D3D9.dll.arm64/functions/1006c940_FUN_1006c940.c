/*
 * FUN_1006c940 at 1006c940
 * undefined FUN_1006c940(void)
 * Address ranges: 1006c940-1006d263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c940(uint *param_1,uint *param_2,uint *param_3,uint **param_4,uint *param_5,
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
  local_78 = param_3[2] * 0xc;
  local_74 = 0;
  local_80 = param_3;
  local_7c = param_4;
  local_5c = param_2;
  local_58 = param_6;
  FUN_101542e0(param_1[0x3dae] + 0x11c0);
  iVar18 = extraout_w13;
  if (*(char *)(extraout_w12 + 0x1328) != '\0') {
    if (*param_3 != param_1[0x3f41]) {
      param_1[0x3f41] = *param_3;
      uVar21 = param_1[0x3dcf];
      if (uVar21 == 0) {
LAB_1006ca6c:
        puVar16 = param_1 + 0x3dce;
        local_60 = (uint *)FUN_10156160(0x254);
        if (local_60 != (uint *)0x0) {
          local_4c = param_1 + 0x3dcd;
          FUN_10156540(local_60,param_3,0x254);
          uVar21 = param_1[0x3dcf];
          uVar27 = (ulonglong)*param_3;
          uVar24 = 0;
          if (uVar21 == 0) {
LAB_1006cb14:
            uVar23 = param_1[0x3dd0];
            if (uVar23 == uVar21) {
              local_50 = 0x10;
              if (uVar23 != 0) {
                local_50 = uVar23 << 1;
              }
              iVar18 = 0x100;
              if (uVar23 != 0) {
                iVar18 = uVar23 << 5;
              }
              local_54 = FUN_10156250(iVar18 + 0x7f);
              if (local_54 != 0) {
                uVar23 = local_54 + 0x7f & 0xffffff80;
                uVar21 = 0;
                if (param_1[0x3dcf] != 0) {
                  do {
                    puVar2 = (undefined8 *)(*puVar16 + uVar21 * 0x10);
                    puVar3 = (undefined8 *)(uVar23 + uVar21 * 0x10);
                    uVar21 = uVar21 + 1;
                    uVar29 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar29;
                  } while (uVar21 < param_1[0x3dcf]);
                }
                FUN_10156270(param_1[0x3dcd]);
                *puVar16 = uVar23;
                param_1[0x3dcd] = local_54;
                param_1[0x3dd0] = local_50;
              }
            }
            uVar21 = param_1[0x3dcf];
            if (param_1[0x3dd0] != uVar21) {
              for (; uVar24 < uVar21; uVar21 = uVar21 - 1) {
                puVar2 = (undefined8 *)(*puVar16 + uVar21 * 0x10);
                puVar2[1] = puVar2[-1];
                *puVar2 = puVar2[-2];
              }
              param_1[0x3dcf] = param_1[0x3dcf] + 1;
              *(uint *)(*puVar16 + uVar24 * 0x10 + 8) = *param_3;
              *(uint **)(*puVar16 + uVar24 * 0x10 + 0xc) = local_60;
              *(ulonglong *)(*puVar16 + uVar24 * 0x10) = uVar27;
            }
          }
          else {
            uVar23 = 0;
            uVar20 = uVar21;
            do {
              uVar24 = uVar20 + uVar23 >> 1;
              uVar26 = *(ulonglong *)(*puVar16 + uVar24 * 0x10);
              uVar25 = uVar24;
              if (uVar26 <= uVar27) {
                if (uVar27 <= uVar26) break;
                uVar23 = uVar24 + 1;
                uVar24 = uVar23;
                uVar25 = uVar20;
              }
              uVar20 = uVar25;
            } while (uVar20 != uVar23);
            if ((uVar24 == uVar21) ||
               (puVar1 = (ulonglong *)(*puVar16 + uVar24 * 0x10), *puVar1 != uVar27))
            goto LAB_1006cb14;
            *(uint **)((int)puVar1 + 0xc) = local_60;
          }
          puVar16 = (uint *)FUN_10070a00(local_4c,param_3);
          if (puVar16 != (uint *)0x0) goto LAB_1006cc40;
        }
        uVar21 = 0;
      }
      else {
        uVar23 = *param_3;
        uVar24 = 0;
        uVar20 = uVar21;
        do {
          uVar25 = uVar20 + uVar24 >> 1;
          uVar27 = *(ulonglong *)(param_1[0x3dce] + uVar25 * 0x10);
          uVar14 = uVar25;
          if (uVar27 <= uVar23) {
            if (uVar23 <= uVar27) break;
            uVar24 = uVar25 + 1;
            uVar25 = uVar24;
            uVar14 = uVar20;
          }
          uVar20 = uVar14;
        } while (uVar20 != uVar24);
        if (uVar25 == uVar21) goto LAB_1006ca6c;
        if ((*(ulonglong *)(uVar25 * 0x10 + param_1[0x3dce]) != (ulonglong)uVar23) ||
           (puVar16 = (uint *)((uVar25 * 0x10 | 0xc) + param_1[0x3dce]), puVar16 == (uint *)0x0))
        goto LAB_1006ca6c;
LAB_1006cc40:
        uVar21 = *puVar16;
      }
      param_1[0x3f42] = uVar21;
    }
    local_80 = (uint *)param_1[0x3f42];
    if (local_80 != (uint *)0x0) {
      puVar16 = (uint *)0x0;
      if (*local_70 != (uint *)0x0) {
        do {
          puVar22 = puVar16 + 0x85;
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
      uVar27 = FUN_10140888(param_1[0x3dae] + 0x1530,uVar21,&local_70);
      ppuVar28 = local_70;
      ppuVar17 = local_7c;
      if (((uVar27 & 1) != 0) && (local_7c = local_70, local_80[2] != 0)) {
        uVar21 = 0;
        iVar18 = (int)local_70 + local_78;
        do {
          puVar16 = (uint *)(iVar18 + 0xfU & 0xfffffff0);
          bVar10 = *(byte *)((int)local_80 + uVar21 + 0x214);
          local_7c[uVar21 * 3] = puVar16;
          uVar24 = (uint)bVar10;
          local_7c[uVar21 * 3 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar24 * 8 + 0x16);
          ppuVar7 = ppuVar17 + uVar21 * 3;
          local_7c[uVar21 * 3 + 2] = ppuVar7[2];
          uVar11 = *(undefined1 *)((int)local_80 + uVar24 * 8 + 0x16);
          iVar18 = FUN_1006ad28(param_5,uVar11,*ppuVar7,ppuVar7[1],puVar16,uVar11);
          uVar21 = uVar21 + 1;
        } while (uVar21 < local_80[2]);
      }
    }
    uVar13 = local_68;
    ppuVar17 = local_7c;
    puVar16 = local_80;
    uVar24 = param_1[0x3dae];
    puVar5 = (undefined4 *)(uVar24 + 0x11c0);
    local_60 = puStack_6c;
    if (*(char *)(uVar24 + 0x1328) != '\0') {
      puVar19 = (undefined4 *)FUN_10154190(puVar5,0x24);
      if (puVar19 != (undefined4 *)0x0) {
        piVar6 = (int *)(uVar24 + 0x1200);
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
        *puVar19 = FUN_1006d440;
        *(undefined4 **)(uVar24 + *(int *)(uVar24 + 0x1324) * 0x14 + 0x1268) = puVar8;
        if (*(char *)(uVar24 + 0x1329) != '\0') {
          *puVar5 = 0;
          goto LAB_1006d1b0;
        }
        goto LAB_1006d244;
      }
      *puVar5 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar5);
    }
    puVar19 = *(undefined4 **)(uVar24 + 0x1310);
    *puVar19 = param_1;
    puVar19[1] = local_5c;
    puVar19[2] = puVar16;
    puVar19[3] = ppuVar17;
    puVar19[4] = param_5;
    *(undefined1 *)(puVar19 + 5) = (undefined1)local_58;
    puVar19[6] = ppuVar28;
    puVar19[7] = local_60;
    puVar19[8] = uVar13;
    FUN_1006d440(puVar19);
LAB_1006d244:
    *puVar5 = 0;
    return;
  }
  uVar24 = param_1[0x3dae];
  puVar5 = (undefined4 *)(uVar24 + 0x11c0);
  puStack_6c = param_5;
  if (*(char *)(uVar24 + 0x1328) != '\0') {
    if (uVar21 == 0) {
      puVar22 = (uint *)0x14;
    }
    else {
      puVar22 = (uint *)((iVar4 + 0x13U & 0xfffffffc) + 0x18);
    }
    ppuVar17 = (uint **)FUN_10154190(puVar5,puVar22);
    ppuVar28 = local_7c;
    if (ppuVar17 != (uint **)0x0) {
      piVar6 = (int *)(uVar24 + 0x1200);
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
            bVar10 = *(byte *)((int)local_80 + uVar21 + 0x214);
            local_7c[uVar21 * 3] = puVar16;
            uVar23 = (uint)bVar10;
            local_7c[uVar21 * 3 + 1] = (uint *)(uint)*(byte *)((int)local_80 + uVar23 * 8 + 0x16);
            ppuVar17 = ppuVar28 + uVar21 * 3;
            local_7c[uVar21 * 3 + 2] = ppuVar17[2];
            uVar11 = *(undefined1 *)((int)local_80 + uVar23 * 8 + 0x16);
            iVar18 = FUN_1006ad28(param_5,uVar11,*ppuVar17,ppuVar17[1],puVar16,uVar11);
            uVar21 = uVar21 + 1;
            ppuVar17 = local_70;
          } while (uVar21 < local_80[2]);
        }
        ppuVar7 = (uint **)((iVar4 + 0x13U & 0xfffffffc) + (int)ppuVar7);
      }
      *ppuVar7 = (uint *)0x0;
      *ppuVar17 = (uint *)FUN_1006d3a0;
      *(uint ***)(uVar24 + *(int *)(uVar24 + 0x1324) * 0x14 + 0x1268) = ppuVar7;
      if (*(char *)(uVar24 + 0x1329) != '\0') {
        *puVar5 = 0;
LAB_1006d1b0:
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(uVar24 + 0x1260));
        return;
      }
      goto LAB_1006cf74;
    }
    *puVar5 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar5);
  }
  piVar9 = *(int **)(uVar24 + 0x1310);
  piVar6 = piVar9 + (uVar21 != 0);
  *piVar6 = (int)param_1;
  piVar6[1] = (int)local_5c;
  piVar6[2] = (int)puVar16;
  piVar6[3] = (int)param_5;
  *(undefined1 *)(piVar6 + 4) = (undefined1)local_58;
  if (uVar21 != 0) {
    *piVar9 = (int)(piVar6 + 5);
    FUN_1006d268(&local_70,piVar6 + 5);
  }
  FUN_1006d3a0(piVar9);
LAB_1006cf74:
  *puVar5 = 0;
  return;
}

