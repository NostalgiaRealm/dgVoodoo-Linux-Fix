/*
 * FUN_10033a50 at 10033a50
 * undefined FUN_10033a50(void)
 * Address ranges: 10033a50-1003437b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033a50(int param_1,int param_2,uint *param_3,int param_4,undefined8 *param_5,int param_6,
                 uint param_7,undefined1 param_8)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int extraout_w12;
  ulonglong uVar24;
  ulonglong uVar25;
  uint *puVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_68;
  int local_60;
  uint *local_58;
  undefined8 *local_54;
  int local_50;
  uint local_4c;
  int local_48;
  
  piVar1 = (int *)(param_1 + 0x1d54);
  local_48 = param_4;
  FUN_10088ea0(*piVar1 + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
    bVar14 = false;
    uVar17 = 0;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x2140)) {
      *(uint *)(param_1 + 0x2140) = *param_3;
      puVar2 = (uint *)(param_1 + 0x1dd8);
      uVar17 = *puVar2;
      if (uVar17 == 0) {
LAB_10033b7c:
        puVar26 = (uint *)(param_1 + 0x1dd4);
        local_54 = (undefined8 *)FUN_100894d0(0xb0);
        if (local_54 != (undefined8 *)0x0) {
          uVar30 = *(undefined8 *)param_3;
          uVar29 = *(undefined8 *)(param_3 + 6);
          uVar28 = *(undefined8 *)(param_3 + 4);
          uVar20 = 0;
          local_54[1] = *(undefined8 *)(param_3 + 2);
          *local_54 = uVar30;
          local_54[3] = uVar29;
          local_54[2] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 8);
          uVar29 = *(undefined8 *)(param_3 + 0xe);
          uVar28 = *(undefined8 *)(param_3 + 0xc);
          local_54[5] = *(undefined8 *)(param_3 + 10);
          local_54[4] = uVar30;
          local_54[7] = uVar29;
          local_54[6] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x10);
          uVar29 = *(undefined8 *)(param_3 + 0x16);
          uVar28 = *(undefined8 *)(param_3 + 0x14);
          local_54[9] = *(undefined8 *)(param_3 + 0x12);
          local_54[8] = uVar30;
          local_54[0xb] = uVar29;
          local_54[10] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x18);
          uVar29 = *(undefined8 *)(param_3 + 0x1e);
          uVar28 = *(undefined8 *)(param_3 + 0x1c);
          local_54[0xd] = *(undefined8 *)(param_3 + 0x1a);
          local_54[0xc] = uVar30;
          local_54[0xf] = uVar29;
          local_54[0xe] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x20);
          uVar29 = *(undefined8 *)(param_3 + 0x26);
          uVar28 = *(undefined8 *)(param_3 + 0x24);
          local_54[0x11] = *(undefined8 *)(param_3 + 0x22);
          local_54[0x10] = uVar30;
          local_54[0x13] = uVar29;
          local_54[0x12] = uVar28;
          uVar28 = *(undefined8 *)(param_3 + 0x28);
          local_54[0x15] = *(undefined8 *)(param_3 + 0x2a);
          local_54[0x14] = uVar28;
          uVar17 = *puVar2;
          uVar25 = (ulonglong)*param_3;
          if (uVar17 == 0) {
LAB_10033c44:
            local_58 = (uint *)(param_1 + 0x1ddc);
            uVar21 = *local_58;
            if (uVar21 == uVar17) {
              local_4c = 0x10;
              if (uVar21 != 0) {
                local_4c = uVar21 << 1;
              }
              iVar6 = 0x100;
              if (uVar21 != 0) {
                iVar6 = uVar21 << 5;
              }
              local_50 = FUN_100895c0(iVar6 + 0x7f);
              if (local_50 != 0) {
                uVar21 = local_50 + 0x7fU & 0xffffff80;
                uVar17 = 0;
                if (*puVar2 != 0) {
                  do {
                    puVar27 = (undefined8 *)(*puVar26 + uVar17 * 0x10);
                    puVar4 = (undefined8 *)(uVar21 + uVar17 * 0x10);
                    uVar17 = uVar17 + 1;
                    uVar28 = *puVar27;
                    puVar4[1] = puVar27[1];
                    *puVar4 = uVar28;
                  } while (uVar17 < *puVar2);
                }
                FUN_100895e0(*(int *)(param_1 + 0x1dd0));
                *puVar26 = uVar21;
                *(int *)(param_1 + 0x1dd0) = local_50;
                *local_58 = local_4c;
              }
            }
            uVar17 = *puVar2;
            if (*local_58 != uVar17) {
              for (; uVar20 < uVar17; uVar17 = uVar17 - 1) {
                puVar27 = (undefined8 *)(*puVar26 + uVar17 * 0x10);
                puVar27[1] = puVar27[-1];
                *puVar27 = puVar27[-2];
              }
              *puVar2 = *puVar2 + 1;
              *(uint *)(*puVar26 + uVar20 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar26 + uVar20 * 0x10 + 0xc) = local_54;
              *(ulonglong *)(*puVar26 + uVar20 * 0x10) = uVar25;
            }
          }
          else {
            uVar21 = 0;
            uVar16 = uVar17;
            do {
              uVar20 = uVar16 + uVar21 >> 1;
              uVar24 = *(ulonglong *)(*puVar26 + uVar20 * 0x10);
              uVar23 = uVar20;
              if (uVar24 <= uVar25) {
                if (uVar25 <= uVar24) break;
                uVar21 = uVar20 + 1;
                uVar20 = uVar21;
                uVar23 = uVar16;
              }
              uVar16 = uVar23;
            } while (uVar16 != uVar21);
            if ((uVar20 == uVar17) ||
               (puVar3 = (ulonglong *)(*puVar26 + uVar20 * 0x10), *puVar3 != uVar25))
            goto LAB_10033c44;
            *(undefined8 **)((int)puVar3 + 0xc) = local_54;
          }
          uVar17 = *puVar2;
          if (uVar17 == 0) {
LAB_10033dfc:
            puVar18 = (undefined4 *)0x0;
          }
          else {
            uVar21 = *param_3;
            uVar20 = 0;
            uVar16 = uVar17;
            do {
              uVar23 = uVar16 + uVar20 >> 1;
              uVar25 = *(ulonglong *)(*puVar26 + uVar23 * 0x10);
              uVar13 = uVar23;
              if (uVar25 <= uVar21) {
                if (uVar21 <= uVar25) break;
                uVar20 = uVar23 + 1;
                uVar23 = uVar20;
                uVar13 = uVar16;
              }
              uVar16 = uVar13;
            } while (uVar16 != uVar20);
            if (uVar23 == uVar17) goto LAB_10033dfc;
            if (*(ulonglong *)(uVar23 * 0x10 + *puVar26) != (ulonglong)uVar21) goto LAB_10033dfc;
            puVar18 = (undefined4 *)((uVar23 * 0x10 | 0xc) + *puVar26);
          }
          if (puVar18 != (undefined4 *)0x0) goto LAB_10033e08;
        }
        uVar22 = 0;
      }
      else {
        uVar21 = *param_3;
        uVar20 = 0;
        uVar16 = uVar17;
        do {
          uVar23 = uVar16 + uVar20 >> 1;
          uVar25 = *(ulonglong *)(*(int *)(param_1 + 0x1dd4) + uVar23 * 0x10);
          uVar13 = uVar23;
          if (uVar25 <= uVar21) {
            if (uVar21 <= uVar25) break;
            uVar20 = uVar23 + 1;
            uVar23 = uVar20;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar20);
        if (uVar23 == uVar17) goto LAB_10033b7c;
        if ((*(ulonglong *)(uVar23 * 0x10 + *(int *)(param_1 + 0x1dd4)) != (ulonglong)uVar21) ||
           (puVar18 = (undefined4 *)((uVar23 * 0x10 | 0xc) + *(int *)(param_1 + 0x1dd4)),
           puVar18 == (undefined4 *)0x0)) goto LAB_10033b7c;
LAB_10033e08:
        uVar22 = *puVar18;
      }
      *(undefined4 *)(param_1 + 0x2144) = uVar22;
    }
    param_3 = *(uint **)(param_1 + 0x2144);
    bVar14 = true;
    uVar17 = 0;
    if (param_3 != (uint *)0x0) {
      uVar17 = (param_7 + 2) * 2;
    }
  }
  iVar6 = *(int *)(*(int *)(local_48 + 0x28) + *(int *)(local_48 + 0x38) * 8);
  if (0x3eff < uVar17 || !bVar14) {
    local_68 = 0;
    local_60 = 0;
    if (bVar14) {
      uVar25 = FUN_1007d8d8(*piVar1 + 0x1530,uVar17,&local_68);
      puVar27 = (undefined8 *)local_68;
      if ((uVar25 & 1) != 0) {
        puVar4 = param_5;
        puVar10 = (undefined8 *)local_68;
        for (uVar17 = param_7 >> 3; uVar17 != 0; uVar17 = uVar17 - 1) {
          puVar11 = puVar4 + 1;
          uVar28 = *puVar4;
          puVar4 = puVar4 + 2;
          puVar10[1] = *puVar11;
          *puVar10 = uVar28;
          puVar10 = puVar10 + 2;
        }
        uVar17 = 0;
        param_5 = (undefined8 *)local_68;
        if ((param_7 & 7) != 0) {
          do {
            iVar7 = uVar17 * 2;
            iVar19 = uVar17 * 2;
            uVar17 = uVar17 + 1;
            *(undefined2 *)((int)puVar10 + iVar19) = *(undefined2 *)((int)puVar4 + iVar7);
          } while (uVar17 < (param_7 & 7));
        }
      }
    }
    else {
      local_68._0_4_ = (undefined8 *)0x0;
      puVar27 = (undefined8 *)local_68;
    }
    iVar12 = local_60;
    iVar19 = local_68._4_4_;
    iVar7 = *(int *)(param_1 + 0x1d54);
    puVar18 = (undefined4 *)(iVar7 + 0x11c0);
    if (*(char *)(iVar7 + 0x1328) != '\0') {
      puVar15 = (undefined4 *)FUN_10088d50(puVar18,0x2c);
      if (puVar15 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar7 + 0x1200);
        do {
          cVar9 = '\x01';
          bVar14 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar14) {
            *piVar1 = *piVar1 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        puVar15[1] = 0x2c;
        puVar15[2] = param_1;
        puVar15[3] = param_2;
        puVar15[4] = param_3;
        puVar15[5] = iVar6;
        puVar15[6] = param_5;
        puVar15[7] = param_6;
        puVar15[8] = param_7;
        *(undefined1 *)(puVar15 + 9) = param_8;
        puVar15[10] = puVar27;
        puVar15[0xb] = iVar19;
        puVar15[0xc] = iVar12;
        puVar5 = (undefined4 *)((int)puVar15 + 0x37U & 0xfffffffc);
        *puVar5 = 0;
        *puVar15 = FUN_100343d0;
        *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) = puVar5;
        if (*(char *)(iVar7 + 0x1329) != '\0') {
          *puVar18 = 0;
          goto LAB_100342ac;
        }
        goto LAB_10034358;
      }
      *puVar18 = 0;
      (*(code *)PTR_FUN_100a9074)(100);
      FUN_10088ea0(puVar18);
    }
    piVar1 = *(int **)(iVar7 + 0x1310);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = (int)param_3;
    piVar1[3] = iVar6;
    piVar1[4] = (int)param_5;
    piVar1[5] = param_6;
    piVar1[6] = param_7;
    *(undefined1 *)(piVar1 + 7) = param_8;
    piVar1[8] = (int)puVar27;
    piVar1[9] = iVar19;
    piVar1[10] = iVar12;
    FUN_100343d0(piVar1);
LAB_10034358:
    *puVar18 = 0;
    return;
  }
  iVar7 = *piVar1;
  puVar18 = (undefined4 *)(iVar7 + 0x11c0);
  if (*(char *)(iVar7 + 0x1328) != '\0') {
    if (uVar17 == 0) {
      iVar19 = 0x1c;
    }
    else {
      iVar19 = (uVar17 + 3 & 0xfffffffc) + 0x20;
    }
    puVar15 = (undefined4 *)FUN_10088d50(puVar18,iVar19);
    if (puVar15 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar7 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar14 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar14) {
          *piVar1 = *piVar1 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar15[1] = iVar19;
      bVar14 = uVar17 != 0;
      puVar15[bVar14 + 2] = param_1;
      puVar15[bVar14 + 3] = param_2;
      puVar15[bVar14 + 4] = param_3;
      puVar15[bVar14 + 5] = iVar6;
      puVar15[bVar14 + 6] = param_6;
      puVar15[bVar14 + 7] = param_7;
      *(undefined1 *)(puVar15 + bVar14 + 8) = param_8;
      puVar27 = (undefined8 *)((int)puVar15 + (uint)bVar14 * 4 + 0x27 & 0xfffffffc);
      if (uVar17 != 0) {
        puVar15[2] = puVar27;
        puVar4 = puVar27;
        for (uVar20 = param_7 >> 3; uVar20 != 0; uVar20 = uVar20 - 1) {
          puVar10 = param_5 + 1;
          uVar28 = *param_5;
          param_5 = param_5 + 2;
          puVar4[1] = *puVar10;
          *puVar4 = uVar28;
          puVar4 = puVar4 + 2;
        }
        uVar20 = 0;
        if ((param_7 & 7) != 0) {
          do {
            iVar6 = uVar20 * 2;
            iVar19 = uVar20 * 2;
            uVar20 = uVar20 + 1;
            *(undefined2 *)((int)puVar4 + iVar19) = *(undefined2 *)((int)param_5 + iVar6);
          } while (uVar20 < (param_7 & 7));
        }
        puVar27 = (undefined8 *)((uVar17 + 3 & 0xfffffffc) + (int)puVar27);
      }
      *(undefined4 *)puVar27 = 0;
      *puVar15 = FUN_10034380;
      *(undefined8 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) = puVar27;
      if (*(char *)(iVar7 + 0x1329) != '\0') {
        *puVar18 = 0;
LAB_100342ac:
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar7 + 0x1260));
        return;
      }
      goto LAB_100340dc;
    }
    *puVar18 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar18);
  }
  piVar8 = *(int **)(iVar7 + 0x1310);
  piVar1 = piVar8 + (uVar17 != 0);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = (int)param_3;
  piVar1[3] = iVar6;
  piVar1[4] = param_6;
  piVar1[5] = param_7;
  *(undefined1 *)(piVar1 + 6) = param_8;
  if (uVar17 != 0) {
    piVar1 = piVar1 + 7;
    *piVar8 = (int)piVar1;
    for (uVar17 = param_7 >> 3; uVar17 != 0; uVar17 = uVar17 - 1) {
      puVar27 = param_5 + 1;
      uVar28 = *param_5;
      param_5 = param_5 + 2;
      *(undefined8 *)(piVar1 + 2) = *puVar27;
      *(undefined8 *)piVar1 = uVar28;
      piVar1 = piVar1 + 4;
    }
    uVar17 = 0;
    if ((param_7 & 7) != 0) {
      do {
        iVar6 = uVar17 * 2;
        iVar7 = uVar17 * 2;
        uVar17 = uVar17 + 1;
        *(undefined2 *)((int)piVar1 + iVar7) = *(undefined2 *)((int)param_5 + iVar6);
      } while (uVar17 < (param_7 & 7));
    }
  }
  FUN_10034380(piVar8);
LAB_100340dc:
  *puVar18 = 0;
  return;
}

