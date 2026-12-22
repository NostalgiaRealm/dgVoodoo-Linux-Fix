/*
 * FUN_1002e310 at 1002e310
 * undefined FUN_1002e310(void)
 * Address ranges: 1002e310-1002edab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002e310(int param_1,int param_2,uint *param_3,undefined4 *param_4,uint param_5,int param_6
                 ,uint param_7,int param_8,int param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,byte param_13)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  bool bVar10;
  uint uVar11;
  bool bVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  int extraout_w12;
  ulonglong uVar27;
  int extraout_w13;
  ulonglong uVar28;
  uint *puVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 *local_9c;
  int local_98;
  int *local_94;
  undefined4 *local_90;
  uint local_8c;
  uint *local_88;
  uint *local_84;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  uint *local_60;
  undefined8 local_58;
  int local_50;
  
  local_94 = (int *)(param_1 + 0x1d54);
  local_9c = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_90 = param_4;
  local_84 = param_3;
  local_80 = param_6;
  local_7c = param_8;
  local_6c = param_5;
  local_68 = param_7;
  local_64 = param_2;
  puVar13 = (undefined8 *)FUN_10088ea0(*local_94 + 0x11c0);
  local_78 = (uint)param_11;
  if (*(char *)(extraout_w13 + 0x1328) == '\0') {
    bVar10 = false;
    puVar1 = param_3 + 3;
  }
  else {
    local_98 = 0;
    if (*param_3 != *(uint *)(extraout_w12 + 0x2140)) {
      *(uint *)(extraout_w12 + 0x2140) = *param_3;
      puVar1 = (uint *)(extraout_w12 + 0x1dd8);
      uVar20 = *puVar1;
      if (uVar20 == 0) {
LAB_1002e464:
        puVar29 = (uint *)(param_1 + 0x1dd4);
        puVar13 = (undefined8 *)FUN_100894d0(0xb0);
        if (puVar13 != (undefined8 *)0x0) {
          uVar23 = 0;
          uVar31 = *(undefined8 *)local_84;
          uVar30 = *(undefined8 *)(local_84 + 6);
          uVar17 = *(undefined8 *)(local_84 + 4);
          puVar13[1] = *(undefined8 *)(local_84 + 2);
          *puVar13 = uVar31;
          puVar13[3] = uVar30;
          puVar13[2] = uVar17;
          uVar31 = *(undefined8 *)(local_84 + 8);
          uVar30 = *(undefined8 *)(local_84 + 0xe);
          uVar17 = *(undefined8 *)(local_84 + 0xc);
          puVar13[5] = *(undefined8 *)(local_84 + 10);
          puVar13[4] = uVar31;
          puVar13[7] = uVar30;
          puVar13[6] = uVar17;
          uVar31 = *(undefined8 *)(local_84 + 0x10);
          uVar30 = *(undefined8 *)(local_84 + 0x16);
          uVar17 = *(undefined8 *)(local_84 + 0x14);
          puVar13[9] = *(undefined8 *)(local_84 + 0x12);
          puVar13[8] = uVar31;
          puVar13[0xb] = uVar30;
          puVar13[10] = uVar17;
          uVar31 = *(undefined8 *)(local_84 + 0x18);
          uVar30 = *(undefined8 *)(local_84 + 0x1e);
          uVar17 = *(undefined8 *)(local_84 + 0x1c);
          puVar13[0xd] = *(undefined8 *)(local_84 + 0x1a);
          puVar13[0xc] = uVar31;
          puVar13[0xf] = uVar30;
          puVar13[0xe] = uVar17;
          uVar31 = *(undefined8 *)(local_84 + 0x20);
          uVar30 = *(undefined8 *)(local_84 + 0x26);
          uVar17 = *(undefined8 *)(local_84 + 0x24);
          puVar13[0x11] = *(undefined8 *)(local_84 + 0x22);
          puVar13[0x10] = uVar31;
          puVar13[0x13] = uVar30;
          puVar13[0x12] = uVar17;
          uVar17 = *(undefined8 *)(local_84 + 0x28);
          puVar13[0x15] = *(undefined8 *)(local_84 + 0x2a);
          puVar13[0x14] = uVar17;
          uVar20 = *puVar1;
          uVar28 = (ulonglong)*local_84;
          puVar14 = puVar13;
          if (uVar20 == 0) {
LAB_1002e524:
            puVar3 = (uint *)(param_1 + 0x1ddc);
            uVar24 = *puVar3;
            if (uVar24 == uVar20) {
              local_88 = (uint *)0x10;
              if (uVar24 != 0) {
                local_88 = (uint *)(uVar24 << 1);
              }
              iVar18 = 0x100;
              if (uVar24 != 0) {
                iVar18 = uVar24 << 5;
              }
              local_8c = FUN_100895c0(iVar18 + 0x7f);
              puVar14 = (undefined8 *)0x0;
              if (local_8c != 0) {
                uVar24 = local_8c + 0x7f & 0xffffff80;
                uVar20 = 0;
                if (*puVar1 != 0) {
                  do {
                    puVar14 = (undefined8 *)(*puVar29 + uVar20 * 0x10);
                    puVar4 = (undefined8 *)(uVar24 + uVar20 * 0x10);
                    uVar20 = uVar20 + 1;
                    uVar17 = *puVar14;
                    puVar4[1] = puVar14[1];
                    *puVar4 = uVar17;
                    local_60 = puVar3;
                  } while (uVar20 < *puVar1);
                }
                puVar14 = (undefined8 *)FUN_100895e0(*(int *)(param_1 + 0x1dd0));
                *puVar29 = uVar24;
                *(int *)(param_1 + 0x1dd0) = local_8c;
                *puVar3 = (uint)local_88;
              }
            }
            uVar20 = *puVar1;
            if (*puVar3 != uVar20) {
              for (; uVar23 < uVar20; uVar20 = uVar20 - 1) {
                puVar4 = (undefined8 *)(*puVar29 + uVar20 * 0x10);
                puVar4[1] = puVar4[-1];
                *puVar4 = puVar4[-2];
              }
              *puVar1 = *puVar1 + 1;
              *(uint *)(*puVar29 + uVar23 * 0x10 + 8) = *local_84;
              *(undefined8 **)(*puVar29 + uVar23 * 0x10 + 0xc) = puVar13;
              *(ulonglong *)(*puVar29 + uVar23 * 0x10) = uVar28;
            }
          }
          else {
            uVar24 = 0;
            uVar19 = uVar20;
            do {
              uVar23 = uVar19 + uVar24 >> 1;
              uVar27 = *(ulonglong *)(*puVar29 + uVar23 * 0x10);
              uVar26 = uVar23;
              if (uVar27 <= uVar28) {
                if (uVar28 <= uVar27) break;
                uVar24 = uVar23 + 1;
                uVar23 = uVar24;
                uVar26 = uVar19;
              }
              uVar19 = uVar26;
            } while (uVar19 != uVar24);
            if ((uVar23 == uVar20) ||
               (puVar2 = (ulonglong *)(*puVar29 + uVar23 * 0x10), *puVar2 != uVar28))
            goto LAB_1002e524;
            *(undefined8 **)((int)puVar2 + 0xc) = puVar13;
          }
          puVar13 = puVar14;
          uVar20 = *puVar1;
          if (uVar20 == 0) {
LAB_1002e6d4:
            puVar21 = (undefined4 *)0x0;
          }
          else {
            uVar24 = *local_84;
            uVar23 = 0;
            uVar19 = uVar20;
            do {
              uVar26 = uVar19 + uVar23 >> 1;
              uVar28 = *(ulonglong *)(*puVar29 + uVar26 * 0x10);
              uVar11 = uVar26;
              if (uVar28 <= uVar24) {
                if (uVar24 <= uVar28) break;
                uVar23 = uVar26 + 1;
                uVar26 = uVar23;
                uVar11 = uVar19;
              }
              uVar19 = uVar11;
            } while (uVar19 != uVar23);
            if (uVar26 == uVar20) goto LAB_1002e6d4;
            if (*(ulonglong *)(uVar26 * 0x10 + *puVar29) != (ulonglong)uVar24) goto LAB_1002e6d4;
            puVar21 = (undefined4 *)((uVar26 * 0x10 | 0xc) + *puVar29);
          }
          if (puVar21 != (undefined4 *)0x0) goto LAB_1002e6e0;
        }
        uVar25 = 0;
      }
      else {
        uVar24 = *param_3;
        uVar23 = 0;
        uVar19 = uVar20;
        do {
          uVar26 = uVar19 + uVar23 >> 1;
          uVar28 = *(ulonglong *)(*(int *)(extraout_w12 + 0x1dd4) + uVar26 * 0x10);
          uVar11 = uVar26;
          if (uVar28 <= uVar24) {
            if (uVar24 <= uVar28) break;
            uVar23 = uVar26 + 1;
            uVar26 = uVar23;
            uVar11 = uVar19;
          }
          uVar19 = uVar11;
        } while (uVar19 != uVar23);
        if (uVar26 == uVar20) goto LAB_1002e464;
        if ((*(ulonglong *)(uVar26 * 0x10 + *(int *)(param_1 + 0x1dd4)) != (ulonglong)uVar24) ||
           (puVar21 = (undefined4 *)((uVar26 * 0x10 | 0xc) + *(int *)(param_1 + 0x1dd4)),
           puVar21 == (undefined4 *)0x0)) goto LAB_1002e464;
LAB_1002e6e0:
        uVar25 = *puVar21;
      }
      *(undefined4 *)(param_1 + 0x2144) = uVar25;
    }
    param_3 = *(uint **)(param_1 + 0x2144);
    if (param_3 == (uint *)0x0) {
      uVar20 = 0;
    }
    else {
      local_98 = 0;
      uVar20 = local_78;
      iVar18 = local_7c;
      FUN_1002b4a0(puVar13,local_68,local_7c,local_78,&local_70,&local_98);
      local_80 = (local_98 - local_70) + 1;
      local_98 = local_84[3] * local_80;
      iVar18 = local_98 + ((uVar20 & 0xff) * 2 + 2) * iVar18;
      local_74 = iVar18 + 0x20;
      uVar20 = iVar18 + 0x23;
      local_9c = (undefined4 *)((int)local_90 + (local_70 + param_9) * local_6c);
    }
    puVar1 = local_84 + 3;
    if (local_74 < 0x3f00) {
      uVar23 = *puVar1;
      bVar10 = true;
      iVar18 = *local_94;
      puVar21 = (undefined4 *)(iVar18 + 0x11c0);
      local_94 = (int *)(uint)(*(char *)(iVar18 + 0x1328) == '\0');
      local_88 = puVar1;
      if (*(char *)(iVar18 + 0x1328) == '\0') {
LAB_1002e974:
        if (local_94 == (int *)0x0) goto LAB_1002ea4c;
      }
      else {
        if (local_74 == 0) {
          iVar22 = 0x24;
        }
        else {
          iVar22 = (uVar20 & 0xfffffffc) + 0x28;
        }
        puVar15 = (undefined4 *)FUN_10088d50(puVar21,iVar22);
        uVar24 = local_74;
        uVar20 = local_78;
        if (puVar15 != (undefined4 *)0x0) {
          piVar5 = (int *)(iVar18 + 0x1200);
          do {
            cVar9 = '\x01';
            bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
            if (bVar12) {
              *piVar5 = *piVar5 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          puVar15[1] = iVar22;
          local_8c = local_7c;
          bVar12 = local_74 != 0;
          puVar15[bVar12 + 2] = local_98;
          puVar15[bVar12 + 3] = param_1;
          puVar15[bVar12 + 4] = local_64;
          puVar15[bVar12 + 5] = param_3;
          puVar15[bVar12 + 6] = uVar23;
          puVar15[bVar12 + 7] = local_80;
          puVar15[bVar12 + 8] = local_7c;
          *(char *)(puVar15 + bVar12 + 9) = (char)local_78;
          *(byte *)(puVar15 + bVar12 + 10) = param_13;
          puVar1 = (uint *)((int)puVar15 + (uint)bVar12 * 4 + 0x2f & 0xfffffffc);
          local_90 = puVar15;
          local_60 = puVar1;
          if (local_74 != 0) {
            puVar15[2] = puVar1;
            uVar17 = FUN_1002d1c0(local_80,*local_88,local_9c,local_6c,puVar1,*local_88);
            FUN_1002b5e0(uVar17,local_68,(int)uVar17 + 0xfU & 0xfffffff0,local_8c,-local_70,uVar20);
            puVar1 = (uint *)((uVar24 + 3 & 0xfffffffc) + (int)local_60);
          }
          *puVar1 = 0;
          *local_90 = FUN_1002edb0;
          *(uint **)(iVar18 + *(int *)(iVar18 + 0x1324) * 0x14 + 0x1268) = puVar1;
          if (*(char *)(iVar18 + 0x1329) != '\0') {
            *puVar21 = 0;
            (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar18 + 0x1260));
            bVar10 = false;
          }
          goto LAB_1002e974;
        }
        *puVar21 = 0;
        (*(code *)PTR_FUN_100a9074)(100);
        FUN_10088ea0(puVar21);
      }
      uVar20 = local_78;
      iVar22 = local_7c;
      piVar8 = *(int **)(iVar18 + 0x1310);
      piVar5 = piVar8 + (local_74 != 0);
      *piVar5 = local_98;
      piVar5[1] = param_1;
      piVar5[2] = local_64;
      piVar5[3] = (int)param_3;
      piVar5[4] = uVar23;
      piVar5[5] = local_80;
      piVar5[6] = local_7c;
      *(char *)(piVar5 + 7) = (char)local_78;
      *(byte *)(piVar5 + 8) = param_13;
      if (local_74 != 0) {
        *piVar8 = (int)(piVar5 + 9);
        uVar17 = FUN_1002d1c0(local_80,local_84[3],local_9c,local_6c,piVar5 + 9,local_84[3]);
        FUN_1002b5e0(uVar17,local_68,(int)uVar17 + 0xfU & 0xfffffff0,iVar22,-local_70,uVar20);
      }
      FUN_1002edb0(piVar8);
LAB_1002ea4c:
      if (!bVar10) {
        return;
      }
      *puVar21 = 0;
      return;
    }
    bVar10 = true;
  }
  uVar20 = local_68;
  uVar23 = local_6c;
  puVar21 = local_90;
  local_58 = 0;
  local_50 = 0;
  local_8c = local_68;
  local_88 = (uint *)local_6c;
  if (bVar10) {
    uVar28 = FUN_1007d8d8(*local_94 + 0x1530,local_74,&local_58);
    puVar15 = (undefined4 *)local_58;
    if ((uVar28 & 1) != 0) {
      uVar23 = *puVar1;
      param_9 = 0;
      uVar17 = FUN_1002d1c0(local_80,uVar23,local_9c,local_88,local_58 & 0xffffffff,uVar23);
      uVar20 = (int)uVar17 + 0xfU & 0xfffffff0;
      FUN_1002b5e0(uVar17,local_8c,uVar20,local_7c,-local_70,local_78);
      puVar21 = puVar15;
    }
  }
  else {
    local_58._0_4_ = (undefined4 *)0x0;
    puVar15 = (undefined4 *)local_58;
  }
  iVar18 = local_50;
  local_94 = (int *)*local_94;
  local_90 = (undefined4 *)local_58._4_4_;
  puVar6 = (undefined4 *)((int)local_94 + 0x11c0);
  local_98 = 1;
  local_8c = (uint)param_13;
  local_88 = (uint *)(uint)(*(char *)((int)local_94 + 0x1328) == '\0');
  if (*(char *)((int)local_94 + 0x1328) == '\0') {
LAB_1002ecb4:
    if (local_88 == (uint *)0x0) goto LAB_1002ed5c;
  }
  else {
    puVar16 = (undefined4 *)FUN_10088d50(puVar6,0x38);
    if (puVar16 != (undefined4 *)0x0) {
      piVar5 = (int *)((int)local_94 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
        if (bVar10) {
          *piVar5 = *piVar5 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar16[1] = 0x38;
      puVar16[2] = param_1;
      puVar16[3] = local_64;
      puVar16[4] = param_3;
      puVar16[5] = puVar21;
      puVar16[6] = uVar23;
      puVar16[7] = local_80;
      puVar16[8] = uVar20;
      puVar16[9] = local_7c;
      puVar16[10] = param_9;
      *(undefined1 *)(puVar16 + 0xb) = (undefined1)local_78;
      *(byte *)(puVar16 + 0xc) = param_13;
      puVar16[0xd] = puVar15;
      puVar16[0xe] = local_90;
      puVar16[0xf] = iVar18;
      puVar7 = (undefined4 *)((int)puVar16 + 0x43U & 0xfffffffc);
      *puVar7 = 0;
      *puVar16 = FUN_1002eea0;
      *(undefined4 **)((int)local_94 + *(int *)((int)local_94 + 0x1324) * 0x14 + 0x1268) = puVar7;
      if (*(char *)((int)local_94 + 0x1329) != '\0') {
        *puVar6 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)((int)local_94 + 0x1260));
        local_98 = 0;
      }
      goto LAB_1002ecb4;
    }
    *puVar6 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar6);
  }
  piVar5 = *(int **)((int)local_94 + 0x1310);
  *piVar5 = param_1;
  piVar5[1] = local_64;
  piVar5[2] = (int)param_3;
  piVar5[3] = (int)puVar21;
  piVar5[4] = uVar23;
  piVar5[5] = local_80;
  piVar5[6] = uVar20;
  piVar5[7] = local_7c;
  piVar5[8] = param_9;
  *(undefined1 *)(piVar5 + 9) = (undefined1)local_78;
  *(undefined1 *)(piVar5 + 10) = (undefined1)local_8c;
  piVar5[0xb] = (int)puVar15;
  piVar5[0xc] = (int)local_90;
  piVar5[0xd] = iVar18;
  FUN_1002eea0(piVar5);
LAB_1002ed5c:
  if (local_98 != 0) {
    *puVar6 = 0;
  }
  return;
}

