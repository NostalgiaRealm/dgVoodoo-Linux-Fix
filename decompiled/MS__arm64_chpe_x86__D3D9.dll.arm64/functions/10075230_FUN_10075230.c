/*
 * FUN_10075230 at 10075230
 * undefined FUN_10075230(void)
 * Address ranges: 10075230-10075fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10075230(int param_1,int param_2,uint *param_3,int param_4,int *param_5,int param_6,
                 uint param_7,int param_8,byte param_9,undefined4 param_10,undefined1 param_11)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int *extraout_w12;
  int extraout_w12_00;
  ulonglong uVar21;
  int extraout_w13;
  int extraout_w14;
  ulonglong uVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  uint local_b0;
  int *local_ac;
  uint local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  int local_70;
  int local_68;
  int local_64;
  uint *local_60;
  uint *local_5c;
  int local_58;
  ulonglong local_50;
  
  uVar16 = param_7;
  local_a4 = param_5;
  local_a0 = param_4;
  local_9c = param_6;
  local_98 = param_8;
  local_8c = param_2;
  if (*(char *)(*(int *)(param_1 + 0xf6bc) + 0x13) == '\0') {
    local_a8 = param_7;
    if (param_2 != 6) {
      iVar10 = *(int *)(param_1 + 0xfc78);
      uVar16 = param_7;
      if (*(int *)(iVar10 + 0x1c) == 1) {
        uVar14 = 1;
        if (*(char *)(iVar10 + 0x40) != '\0') {
          uVar14 = 2;
        }
        uVar18 = *(uint *)(iVar10 + 0x18);
        uVar15 = param_8 << (ulonglong)uVar14;
        uVar16 = 0xffffffff;
        if (uVar15 <= uVar18) {
          puVar23 = (uint *)(iVar10 + 0x3c);
          uVar16 = *puVar23;
          if (uVar18 < uVar16 + uVar15) {
            *puVar23 = 0;
          }
          local_ac = (int *)(iVar10 + 4);
          local_b0 = 0;
          iVar10 = FUN_10059c00(local_ac,uVar18 < uVar16 + uVar15,1,&local_b0);
          uVar16 = 0xffffffff;
          if (iVar10 == 0) {
            FUN_10156540(*puVar23 + local_b0,(local_a8 << (ulonglong)uVar14) + (int)local_a4,uVar15)
            ;
            FUN_1005a550(local_ac);
            uVar16 = *puVar23;
            *puVar23 = uVar15 + uVar16;
            uVar16 = uVar16 >> (ulonglong)uVar14;
          }
        }
      }
      goto LAB_1007534c;
    }
    uVar13 = 0;
  }
  else {
LAB_1007534c:
    local_a8 = uVar16;
    uVar13 = 1;
  }
  FUN_100716f0(param_1,param_3,uVar13);
  iVar10 = local_98;
  local_94 = (uint)param_9;
  local_80 = local_94 * 2 + 2;
  local_7c = local_80 * local_98;
  if ((local_8c == 6) && (*(char *)(*(int *)(param_1 + 0xf6bc) + 0x13) == '\0')) {
    local_90 = (int *)(param_1 + 0xf6b8);
    if (*(int *)(*local_90 + 0x1318) - 0x400U < local_7c) goto LAB_10075a1c;
    FUN_101542e0(*local_90 + 0x11c0);
    if (*(char *)(extraout_w14 + 0x1328) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0xfd04)) {
        *(uint *)(param_1 + 0xfd04) = *param_3;
        uVar16 = *(uint *)(param_1 + 0xf73c);
        if (uVar16 == 0) {
LAB_100754a8:
          puVar23 = (uint *)(param_1 + 0xf738);
          iVar10 = FUN_10156160(0x254);
          if (iVar10 != 0) {
            local_b0 = param_1 + 0xf734;
            FUN_10156540(iVar10,param_3,0x254);
            uVar16 = *(uint *)(param_1 + 0xf73c);
            uVar22 = (ulonglong)*param_3;
            uVar14 = 0;
            if (uVar16 == 0) {
LAB_1007554c:
              uVar18 = *(uint *)(param_1 + 0xf740);
              if (uVar18 == uVar16) {
                local_84 = 0x10;
                if (uVar18 != 0) {
                  local_84 = uVar18 << 1;
                }
                iVar24 = 0x100;
                if (uVar18 != 0) {
                  iVar24 = uVar18 << 5;
                }
                local_ac = (int *)FUN_10156250(iVar24 + 0x7f);
                if (local_ac != (int *)0x0) {
                  uVar18 = (int)local_ac + 0x7fU & 0xffffff80;
                  uVar16 = 0;
                  if (*(int *)(param_1 + 0xf73c) != 0) {
                    do {
                      puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                      puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x10);
                      uVar16 = uVar16 + 1;
                      uVar13 = *puVar2;
                      puVar3[1] = puVar2[1];
                      *puVar3 = uVar13;
                    } while (uVar16 < *(uint *)(param_1 + 0xf73c));
                  }
                  FUN_10156270(*(undefined4 *)(param_1 + 0xf734));
                  *puVar23 = uVar18;
                  *(int **)(param_1 + 0xf734) = local_ac;
                  *(int *)(param_1 + 0xf740) = local_84;
                }
              }
              uVar16 = *(uint *)(param_1 + 0xf73c);
              if (*(uint *)(param_1 + 0xf740) != uVar16) {
                for (; uVar14 < uVar16; uVar16 = uVar16 - 1) {
                  puVar2 = (undefined8 *)(*puVar23 + uVar16 * 0x10);
                  puVar2[1] = puVar2[-1];
                  *puVar2 = puVar2[-2];
                }
                *(int *)(param_1 + 0xf73c) = *(int *)(param_1 + 0xf73c) + 1;
                *(uint *)(*puVar23 + uVar14 * 0x10 + 8) = *param_3;
                *(int *)(*puVar23 + uVar14 * 0x10 + 0xc) = iVar10;
                *(ulonglong *)(*puVar23 + uVar14 * 0x10) = uVar22;
              }
            }
            else {
              uVar18 = 0;
              uVar15 = uVar16;
              do {
                uVar14 = uVar15 + uVar18 >> 1;
                uVar21 = *(ulonglong *)(*puVar23 + uVar14 * 0x10);
                uVar20 = uVar14;
                if (uVar21 <= uVar22) {
                  if (uVar22 <= uVar21) break;
                  uVar18 = uVar14 + 1;
                  uVar14 = uVar18;
                  uVar20 = uVar15;
                }
                uVar15 = uVar20;
              } while (uVar15 != uVar18);
              if ((uVar14 == uVar16) ||
                 (puVar1 = (ulonglong *)(*puVar23 + uVar14 * 0x10), *puVar1 != uVar22))
              goto LAB_1007554c;
              *(int *)((int)puVar1 + 0xc) = iVar10;
            }
            puVar11 = (undefined4 *)FUN_10070a00(local_b0,param_3);
            if (puVar11 != (undefined4 *)0x0) goto LAB_10075674;
          }
          uVar19 = 0;
        }
        else {
          uVar18 = *param_3;
          uVar14 = 0;
          uVar15 = uVar16;
          do {
            uVar20 = uVar15 + uVar14 >> 1;
            uVar22 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar20 * 0x10);
            uVar8 = uVar20;
            if (uVar22 <= uVar18) {
              if (uVar18 <= uVar22) break;
              uVar14 = uVar20 + 1;
              uVar20 = uVar14;
              uVar8 = uVar15;
            }
            uVar15 = uVar8;
          } while (uVar15 != uVar14);
          if (uVar20 == uVar16) goto LAB_100754a8;
          if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0xf738)) != (ulonglong)uVar18) ||
             (puVar11 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0xf738)),
             puVar11 == (undefined4 *)0x0)) goto LAB_100754a8;
LAB_10075674:
          uVar19 = *puVar11;
        }
        *(undefined4 *)(param_1 + 0xfd08) = uVar19;
      }
      uVar16 = local_7c;
      uVar19 = *(undefined4 *)(param_1 + 0xfd08);
      bVar9 = *(int *)(param_1 + 0xfd0c) != 0;
      iVar24 = *local_90;
      puVar11 = (undefined4 *)(iVar24 + 0x11c0);
      piVar25 = (int *)((int)local_a4 + local_80 * local_a8);
      if (*(char *)(iVar24 + 0x1328) != '\0') {
        local_80 = local_7c + 3;
        local_ac = (int *)((local_80 & 0xfffffffc) + 0x28);
        puVar12 = (undefined4 *)FUN_10154190(puVar11,local_ac);
        if (puVar12 != (undefined4 *)0x0) {
          piVar4 = (int *)(iVar24 + 0x1200);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
            if (bVar7) {
              *piVar4 = *piVar4 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          puVar12[1] = local_ac;
          puVar12[3] = param_1;
          puVar12[4] = 6;
          puVar12[5] = uVar19;
          puVar12[6] = local_a0;
          puVar12[7] = local_9c;
          puVar12[8] = local_98;
          *(undefined1 *)(puVar12 + 9) = (undefined1)local_94;
          *(undefined1 *)(puVar12 + 10) = param_11;
          *(bool *)(puVar12 + 0xb) = bVar9;
          uVar14 = (int)puVar12 + 0x33U & 0xfffffffc;
          puVar12[2] = uVar14;
          FUN_10156540(uVar14,piVar25,uVar16);
          puVar5 = (undefined4 *)((local_80 & 0xfffffffc) + uVar14);
          *puVar5 = 0;
          *puVar12 = FUN_10075fc0;
          *(undefined4 **)(iVar24 + *(int *)(iVar24 + 0x1324) * 0x14 + 0x1268) = puVar5;
          if (*(char *)(iVar24 + 0x1329) == '\0') goto LAB_1007588c;
          *puVar11 = 0;
          goto LAB_10075eb8;
        }
        *puVar11 = 0;
        (*(code *)PTR_FUN_10191118)(100);
        FUN_101542e0(puVar11);
      }
      puVar12 = *(undefined4 **)(iVar24 + 0x1310);
      *puVar12 = piVar25;
      puVar12[1] = param_1;
      puVar12[2] = 6;
      puVar12[3] = uVar19;
      puVar12[4] = local_a0;
      puVar12[5] = local_9c;
      puVar12[6] = local_98;
      *(undefined1 *)(puVar12 + 7) = (undefined1)local_94;
      *(undefined1 *)(puVar12 + 8) = param_11;
      *(bool *)(puVar12 + 9) = bVar9;
      FUN_10075fc0(puVar12);
LAB_1007588c:
      *puVar11 = 0;
      return;
    }
    iVar24 = *extraout_w12;
    bVar9 = *(int *)(param_1 + 0xfd0c) != 0;
    puVar11 = (undefined4 *)(iVar24 + extraout_w13);
    if (*(char *)(iVar24 + 0x1328) == '\0') {
LAB_10075990:
      piVar25 = *(int **)(iVar24 + 0x1310);
      *piVar25 = param_1;
      piVar25[1] = 6;
      piVar25[2] = (int)param_3;
      piVar25[3] = local_a0;
      piVar25[4] = (int)local_a4;
      piVar25[5] = local_9c;
      piVar25[6] = local_a8;
      piVar25[7] = local_98;
      *(undefined1 *)(piVar25 + 8) = (undefined1)local_94;
      *(undefined1 *)(piVar25 + 9) = param_11;
      *(bool *)(piVar25 + 10) = bVar9;
      FUN_10076040(piVar25);
      goto LAB_10075f94;
    }
    puVar12 = (undefined4 *)FUN_10154190(puVar11,0x2c);
    if (puVar12 == (undefined4 *)0x0) {
      *puVar11 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar11);
      goto LAB_10075990;
    }
    piVar25 = (int *)(iVar24 + 0x1200);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar25),0x10);
      if (bVar7) {
        *piVar25 = *piVar25 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar12[1] = 0x2c;
    puVar12[2] = param_1;
    puVar12[3] = 6;
    puVar12[4] = param_3;
    puVar12[5] = local_a0;
    puVar12[6] = local_a4;
    puVar12[7] = local_9c;
    puVar12[8] = local_a8;
    puVar12[9] = iVar10;
    *(byte *)(puVar12 + 10) = param_9;
    *(undefined1 *)(puVar12 + 0xb) = param_11;
    *(bool *)(puVar12 + 0xc) = bVar9;
    uVar16 = (int)puVar12 + 0x37;
    pcVar17 = FUN_10076040;
LAB_10075e7c:
    *(undefined4 *)(uVar16 & 0xfffffffc) = 0;
    *puVar12 = pcVar17;
    *(undefined4 **)(iVar24 + *(int *)(iVar24 + 0x1324) * 0x14 + 0x1268) =
         (undefined4 *)(uVar16 & 0xfffffffc);
    if (*(char *)(iVar24 + 0x1329) != '\0') {
      *puVar11 = 0;
LAB_10075eb8:
      (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar24 + 0x1260));
      return;
    }
  }
  else {
LAB_10075a1c:
    local_78 = 0;
    local_88 = 0;
    local_70 = 0;
    local_90 = local_a4;
    local_b0 = local_a8;
    local_ac = (int *)(param_1 + 0xf6b8);
    FUN_101542e0(*local_ac + 0x11c0);
    if (*(char *)(extraout_w12_00 + 0x1328) == '\0') {
LAB_10075d68:
      piVar25 = (int *)local_78;
    }
    else {
      if (*param_3 != *(uint *)(param_1 + 0xfd04)) {
        *(uint *)(param_1 + 0xfd04) = *param_3;
        local_58 = param_1 + 0xf734;
        puVar11 = (undefined4 *)FUN_10070a00(local_58,param_3);
        if (puVar11 == (undefined4 *)0x0) {
          local_84 = FUN_10156160(0x254);
          if (local_84 != 0) {
            FUN_10156540(local_84,param_3,0x254);
            local_50 = (ulonglong)*param_3;
            puVar23 = (uint *)(param_1 + 0xf73c);
            uVar16 = *puVar23;
            uVar14 = 0;
            if (uVar16 == 0) {
LAB_10075b5c:
              piVar25 = (int *)(param_1 + 0xf738);
              local_60 = (uint *)(param_1 + 0xf740);
              uVar18 = *local_60;
              local_5c = puVar23;
              if (uVar18 == uVar16) {
                local_64 = 0x10;
                if (uVar18 != 0) {
                  local_64 = uVar18 << 1;
                }
                iVar10 = 0x100;
                if (uVar18 != 0) {
                  iVar10 = uVar18 << 5;
                }
                local_68 = FUN_10156250(iVar10 + 0x7f);
                if (local_68 != 0) {
                  uVar18 = local_68 + 0x7fU & 0xffffff80;
                  uVar16 = 0;
                  if (*puVar23 != 0) {
                    do {
                      puVar2 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar16 * 0x10);
                      puVar3 = (undefined8 *)(uVar18 + uVar16 * 0x10);
                      uVar16 = uVar16 + 1;
                      uVar13 = *puVar2;
                      puVar3[1] = puVar2[1];
                      *puVar3 = uVar13;
                    } while (uVar16 < *(uint *)(param_1 + 0xf73c));
                  }
                  FUN_10156270(*(undefined4 *)(param_1 + 0xf734));
                  *(int *)(param_1 + 0xf734) = local_68;
                  *(uint *)(param_1 + 0xf738) = uVar18;
                  *(int *)(param_1 + 0xf740) = local_64;
                }
              }
              uVar16 = *(uint *)(param_1 + 0xf73c);
              if (*local_60 != uVar16) {
                if (uVar14 < uVar16) {
                  do {
                    puVar2 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar16 * 0x10);
                    uVar16 = uVar16 - 1;
                    puVar2[1] = puVar2[-1];
                    *puVar2 = puVar2[-2];
                  } while (uVar14 < uVar16);
                }
                *local_5c = *local_5c + 1;
                *(uint *)(*piVar25 + uVar14 * 0x10 + 8) = *param_3;
                *(int *)(*piVar25 + uVar14 * 0x10 + 0xc) = local_84;
                *(ulonglong *)(*piVar25 + uVar14 * 0x10) = local_50;
              }
            }
            else {
              uVar18 = 0;
              uVar15 = uVar16;
              do {
                uVar14 = uVar15 + uVar18 >> 1;
                uVar22 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar14 * 0x10);
                uVar20 = uVar14;
                if (uVar22 <= local_50) {
                  if (local_50 <= uVar22) break;
                  uVar18 = uVar14 + 1;
                  uVar14 = uVar18;
                  uVar20 = uVar15;
                }
                uVar15 = uVar20;
              } while (uVar15 != uVar18);
              if ((uVar14 == uVar16) ||
                 (puVar1 = (ulonglong *)(*(int *)(param_1 + 0xf738) + uVar14 * 0x10),
                 *puVar1 != local_50)) goto LAB_10075b5c;
              *(int *)((int)puVar1 + 0xc) = local_84;
            }
            puVar11 = (undefined4 *)FUN_10070a00(local_58,param_3);
            if (puVar11 != (undefined4 *)0x0) goto LAB_10075ccc;
          }
          uVar19 = 0;
        }
        else {
LAB_10075ccc:
          uVar19 = *puVar11;
        }
        *(undefined4 *)(param_1 + 0xfd08) = uVar19;
      }
      uVar16 = local_7c;
      param_3 = *(uint **)(param_1 + 0xfd08);
      if ((param_3 == (uint *)0x0 || local_8c != 6) ||
         (*(char *)(*(int *)(param_1 + 0xf6bc) + 0x13) != '\0')) goto LAB_10075d68;
      uVar22 = FUN_10140888(*local_ac + 0x1530,local_7c,&local_78);
      piVar25 = (int *)local_78;
      if ((uVar22 & 1) != 0) {
        FUN_10156540(local_78 & 0xffffffff,(int *)((int)local_a4 + local_80 * local_a8),uVar16);
        local_b0 = 0;
        local_90 = piVar25;
      }
      local_88 = local_70;
    }
    iVar10 = local_78._4_4_;
    bVar9 = *(int *)(param_1 + 0xfd0c) != 0;
    iVar24 = *local_ac;
    puVar11 = (undefined4 *)(iVar24 + 0x11c0);
    if (*(char *)(iVar24 + 0x1328) != '\0') {
      puVar12 = (undefined4 *)FUN_10154190(puVar11,0x38);
      if (puVar12 != (undefined4 *)0x0) {
        piVar4 = (int *)(iVar24 + 0x1200);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
          if (bVar7) {
            *piVar4 = *piVar4 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        puVar12[1] = 0x38;
        puVar12[2] = param_1;
        puVar12[3] = local_8c;
        puVar12[4] = param_3;
        puVar12[5] = local_a0;
        puVar12[6] = local_90;
        puVar12[7] = local_9c;
        puVar12[8] = local_b0;
        puVar12[9] = local_98;
        *(undefined1 *)(puVar12 + 10) = (undefined1)local_94;
        *(undefined1 *)(puVar12 + 0xb) = param_11;
        *(bool *)(puVar12 + 0xc) = bVar9;
        puVar12[0xd] = piVar25;
        puVar12[0xe] = iVar10;
        puVar12[0xf] = local_88;
        uVar16 = (int)puVar12 + 0x43;
        pcVar17 = FUN_100760d0;
        goto LAB_10075e7c;
      }
      *puVar11 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar11);
    }
    piVar4 = *(int **)(iVar24 + 0x1310);
    *piVar4 = param_1;
    piVar4[1] = local_8c;
    piVar4[2] = (int)param_3;
    piVar4[3] = local_a0;
    piVar4[4] = (int)local_90;
    piVar4[5] = local_9c;
    piVar4[6] = local_b0;
    piVar4[7] = local_98;
    *(undefined1 *)(piVar4 + 8) = (undefined1)local_94;
    *(undefined1 *)(piVar4 + 9) = param_11;
    *(bool *)(piVar4 + 10) = bVar9;
    piVar4[0xb] = (int)piVar25;
    piVar4[0xc] = iVar10;
    piVar4[0xd] = local_88;
    FUN_100760d0(piVar4);
  }
LAB_10075f94:
  *puVar11 = 0;
  return;
}

