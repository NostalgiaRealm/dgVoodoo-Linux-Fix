/*
 * FUN_1006bda0 at 1006bda0
 * undefined FUN_1006bda0(void)
 * Address ranges: 1006bda0-1006c72b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bda0(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
                 uint param_7,uint *param_8,int param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,byte param_13)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  int extraout_w12;
  ulonglong uVar21;
  int extraout_w13;
  uint uVar22;
  int *piVar23;
  ulonglong uVar24;
  uint *local_a0;
  uint *local_9c;
  uint local_98;
  int local_94;
  uint local_90;
  uint *local_8c;
  int local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  uint local_78;
  int local_74;
  uint *local_70;
  uint local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  uint *local_5c;
  undefined8 local_58;
  int local_50;
  
  local_9c = (uint *)(param_1 + 0xc000);
  local_74 = 0;
  local_94 = 0;
  local_78 = 0;
  local_98 = param_7;
  local_90 = param_4;
  local_88 = param_6;
  local_84 = param_8;
  local_7c = param_3;
  local_6c = param_5;
  local_68 = param_2;
  puVar10 = (undefined4 *)FUN_101542e0(*(int *)(param_1 + 0xf6b8) + 0x11c0);
  local_80 = (uint *)(uint)param_11;
  if (*(char *)(extraout_w13 + 0x1328) == '\0') {
    puVar18 = param_3 + 3;
    bVar7 = false;
  }
  else {
    local_a0 = (uint *)0x0;
    if (*param_3 != *(uint *)(extraout_w12 + 0x3d04)) {
      *(uint *)(extraout_w12 + 0x3d04) = *param_3;
      local_8c = (uint *)(param_1 + 0xf734);
      puVar10 = (undefined4 *)FUN_10070a00(local_8c,param_3);
      if (puVar10 == (undefined4 *)0x0) {
        iVar11 = FUN_10156160(0x254);
        puVar10 = (undefined4 *)0x0;
        if (iVar11 != 0) {
          FUN_10156540(iVar11,param_3,0x254);
          uVar24 = (ulonglong)*param_3;
          puVar18 = (uint *)(param_1 + 0xf73c);
          uVar16 = *puVar18;
          uVar22 = 0;
          if (uVar16 == 0) {
LAB_1006befc:
            piVar23 = (int *)(param_1 + 0xf738);
            local_5c = (uint *)(param_1 + 0xf740);
            uVar19 = *local_5c;
            local_70 = puVar18;
            if (uVar19 == uVar16) {
              local_60 = (undefined4 *)&DAT_00000010;
              if (uVar19 != 0) {
                local_60 = (undefined4 *)(uVar19 << 1);
              }
              iVar17 = 0x100;
              if (uVar19 != 0) {
                iVar17 = uVar19 << 5;
              }
              local_64 = (undefined4 *)FUN_10156250(iVar17 + 0x7f);
              puVar14 = local_9c;
              if (local_64 != (undefined4 *)0x0) {
                uVar19 = (int)local_64 + 0x7fU & 0xffffff80;
                uVar16 = 0;
                if (*puVar18 != 0) {
                  do {
                    puVar2 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar16 * 0x10);
                    puVar3 = (undefined8 *)(uVar19 + uVar16 * 0x10);
                    uVar16 = uVar16 + 1;
                    uVar13 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar13;
                  } while (uVar16 < *(uint *)(param_1 + 0xf73c));
                }
                FUN_10156270(*(undefined4 *)((int)local_9c + 0x3734));
                *(undefined4 **)((int)puVar14 + 0x3734) = local_64;
                *(uint *)(param_1 + 0xf738) = uVar19;
                *(undefined4 **)(param_1 + 0xf740) = local_60;
              }
            }
            uVar16 = *(uint *)(param_1 + 0xf73c);
            if (*local_5c != uVar16) {
              if (uVar22 < uVar16) {
                do {
                  puVar2 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar16 * 0x10);
                  uVar16 = uVar16 - 1;
                  puVar2[1] = puVar2[-1];
                  *puVar2 = puVar2[-2];
                } while (uVar22 < uVar16);
              }
              *local_70 = *local_70 + 1;
              *(uint *)(*piVar23 + uVar22 * 0x10 + 8) = *local_7c;
              *(int *)(*piVar23 + uVar22 * 0x10 + 0xc) = iVar11;
              *(ulonglong *)(*piVar23 + uVar22 * 0x10) = uVar24;
            }
          }
          else {
            uVar19 = 0;
            uVar15 = uVar16;
            do {
              uVar22 = uVar15 + uVar19 >> 1;
              uVar21 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar22 * 0x10);
              uVar8 = uVar22;
              if (uVar21 <= uVar24) {
                if (uVar24 <= uVar21) break;
                uVar19 = uVar22 + 1;
                uVar22 = uVar19;
                uVar8 = uVar15;
              }
              uVar15 = uVar8;
            } while (uVar15 != uVar19);
            if ((uVar22 == uVar16) ||
               (puVar1 = (ulonglong *)(*(int *)(param_1 + 0xf738) + uVar22 * 0x10),
               *puVar1 != uVar24)) goto LAB_1006befc;
            *(int *)((int)puVar1 + 0xc) = iVar11;
          }
          puVar10 = (undefined4 *)FUN_10070a00(local_8c,local_7c);
          if (puVar10 != (undefined4 *)0x0) goto LAB_1006c070;
        }
        uVar20 = 0;
      }
      else {
LAB_1006c070:
        uVar20 = *puVar10;
      }
      *(undefined4 *)(param_1 + 0xfd08) = uVar20;
    }
    param_3 = *(uint **)(param_1 + 0xfd08);
    if (param_3 == (uint *)0x0) {
      uVar16 = 0;
    }
    else {
      local_a0 = (uint *)0x0;
      puVar18 = local_80;
      puVar14 = local_84;
      FUN_10067770(puVar10,local_98,local_84,local_80,&local_74,&local_a0);
      local_88 = (int)local_a0 + (1 - local_74);
      local_a0 = (uint *)(local_7c[3] * local_88);
      iVar11 = (((uint)puVar18 & 0xff) * 2 + 2) * (int)puVar14;
      local_78 = (int)local_a0 + iVar11 + 0x20;
      uVar16 = (int)local_a0 + iVar11 + 0x23;
      local_94 = local_90 + (local_74 + param_9) * local_6c;
    }
    puVar18 = local_7c + 3;
    if (local_78 < 0x3f00) {
      uVar22 = *puVar18;
      bVar7 = true;
      iVar11 = *(int *)((int)local_9c + 0x36b8);
      puVar10 = (undefined4 *)(iVar11 + 0x11c0);
      local_90 = (uint)(*(char *)(iVar11 + 0x1328) == '\0');
      local_8c = puVar18;
      if (*(char *)(iVar11 + 0x1328) == '\0') {
LAB_1006c2f0:
        if (local_90 == 0) goto LAB_1006c3c4;
      }
      else {
        if (local_78 == 0) {
          iVar17 = 0x24;
        }
        else {
          iVar17 = (uVar16 & 0xfffffffc) + 0x28;
        }
        puVar12 = (undefined4 *)FUN_10154190(puVar10,iVar17);
        uVar16 = local_78;
        if (puVar12 != (undefined4 *)0x0) {
          piVar23 = (int *)(iVar11 + 0x1200);
          do {
            cVar6 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar23),0x10);
            if (bVar9) {
              *piVar23 = *piVar23 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          puVar12[1] = iVar17;
          local_5c = local_84;
          local_70 = local_80;
          bVar9 = local_78 != 0;
          puVar12[bVar9 + 2] = local_a0;
          puVar12[bVar9 + 3] = param_1;
          puVar12[bVar9 + 4] = local_68;
          puVar12[bVar9 + 5] = param_3;
          puVar12[bVar9 + 6] = uVar22;
          puVar12[bVar9 + 7] = local_88;
          puVar12[bVar9 + 8] = local_84;
          *(char *)(puVar12 + bVar9 + 9) = (char)local_80;
          *(byte *)(puVar12 + bVar9 + 10) = param_13;
          puVar4 = (undefined4 *)((int)puVar12 + (uint)bVar9 * 4 + 0x2f & 0xfffffffc);
          local_64 = puVar12;
          local_60 = puVar4;
          if (local_78 != 0) {
            puVar12[2] = puVar4;
            uVar13 = FUN_1006ad28(local_88,*local_8c,local_94,local_6c,puVar4,*local_8c);
            FUN_100678b0(uVar13,local_98,(int)uVar13 + 0xfU & 0xfffffff0,local_5c,-local_74,local_70
                        );
            puVar4 = (undefined4 *)((uVar16 + 3 & 0xfffffffc) + (int)local_60);
          }
          *puVar4 = 0;
          *local_64 = FUN_1006c730;
          *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar4;
          if (*(char *)(iVar11 + 0x1329) != '\0') {
            *puVar10 = 0;
            (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar11 + 0x1260));
            bVar7 = false;
          }
          goto LAB_1006c2f0;
        }
        *puVar10 = 0;
        (*(code *)PTR_FUN_10191118)(100);
        FUN_101542e0(puVar10);
      }
      puVar14 = local_80;
      puVar18 = local_84;
      piVar5 = *(int **)(iVar11 + 0x1310);
      piVar23 = piVar5 + (local_78 != 0);
      *piVar23 = (int)local_a0;
      piVar23[1] = param_1;
      piVar23[2] = local_68;
      piVar23[3] = (int)param_3;
      piVar23[4] = uVar22;
      piVar23[5] = local_88;
      piVar23[6] = (int)local_84;
      *(char *)(piVar23 + 7) = (char)local_80;
      *(byte *)(piVar23 + 8) = param_13;
      if (local_78 != 0) {
        *piVar5 = (int)(piVar23 + 9);
        uVar13 = FUN_1006ad28(local_88,local_7c[3],local_94,local_6c,piVar23 + 9,local_7c[3]);
        FUN_100678b0(uVar13,local_98,(int)uVar13 + 0xfU & 0xfffffff0,puVar18,-local_74,puVar14);
      }
      FUN_1006c730(piVar5);
LAB_1006c3c4:
      if (!bVar7) {
        return;
      }
      *puVar10 = 0;
      return;
    }
    bVar7 = true;
  }
  uVar22 = local_6c;
  uVar19 = local_90;
  uVar16 = local_98;
  local_58 = 0;
  local_50 = 0;
  local_8c = (uint *)local_6c;
  local_70 = (uint *)local_98;
  if (bVar7) {
    local_a0 = puVar18;
    uVar24 = FUN_10140888(*(int *)((int)local_9c + 0x36b8) + 0x1530,local_78,&local_58);
    iVar11 = (int)local_58;
    if ((uVar24 & 1) != 0) {
      param_9 = 0;
      uVar22 = *local_a0;
      uVar13 = FUN_1006ad28(local_88,uVar22,local_94,local_8c,local_58 & 0xffffffff,uVar22);
      uVar16 = (int)uVar13 + 0xfU & 0xfffffff0;
      FUN_100678b0(uVar13,local_70,uVar16,local_84,-local_74,local_80);
      uVar19 = iVar11;
    }
  }
  else {
    local_58._0_4_ = 0;
    iVar11 = (int)local_58;
  }
  iVar17 = local_50;
  local_a0 = *(uint **)((int)local_9c + 0x36b8);
  local_94 = local_58._4_4_;
  local_9c = local_a0 + 0x470;
  local_98 = 1;
  local_90 = (uint)param_13;
  local_8c = (uint *)(uint)((char)local_a0[0x4ca] == '\0');
  if ((char)local_a0[0x4ca] == '\0') {
LAB_1006c638:
    if (local_8c == (uint *)0x0) goto LAB_1006c6dc;
  }
  else {
    puVar10 = (undefined4 *)FUN_10154190(local_9c,0x38);
    if (puVar10 != (undefined4 *)0x0) {
      puVar18 = local_a0 + 0x480;
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(puVar18),0x10);
        if (bVar7) {
          *puVar18 = *puVar18 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x38;
      puVar10[2] = param_1;
      puVar10[3] = local_68;
      puVar10[4] = param_3;
      puVar10[5] = uVar19;
      puVar10[6] = uVar22;
      puVar10[7] = local_88;
      puVar10[8] = uVar16;
      puVar10[9] = local_84;
      puVar10[10] = param_9;
      *(undefined1 *)(puVar10 + 0xb) = local_80._0_1_;
      *(undefined1 *)(puVar10 + 0xc) = (undefined1)local_90;
      puVar10[0xd] = iVar11;
      puVar10[0xe] = local_94;
      puVar10[0xf] = iVar17;
      puVar12 = (undefined4 *)((int)puVar10 + 0x43U & 0xfffffffc);
      *puVar12 = 0;
      *puVar10 = FUN_1006c820;
      local_a0[local_a0[0x4c9] * 5 + 0x49a] = (uint)puVar12;
      if (*(char *)((int)local_a0 + 0x1329) != '\0') {
        *local_9c = 0;
        (*(code *)PTR_FUN_10191100)(local_a0[0x498]);
        local_98 = 0;
      }
      goto LAB_1006c638;
    }
    *local_9c = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(local_9c);
  }
  piVar23 = (int *)local_a0[0x4c4];
  *piVar23 = param_1;
  piVar23[1] = local_68;
  piVar23[2] = (int)param_3;
  piVar23[3] = uVar19;
  piVar23[4] = uVar22;
  piVar23[5] = local_88;
  piVar23[6] = uVar16;
  piVar23[7] = (int)local_84;
  piVar23[8] = param_9;
  *(undefined1 *)(piVar23 + 9) = local_80._0_1_;
  *(undefined1 *)(piVar23 + 10) = (undefined1)local_90;
  piVar23[0xb] = iVar11;
  piVar23[0xc] = local_94;
  piVar23[0xd] = iVar17;
  FUN_1006c820(piVar23);
LAB_1006c6dc:
  if (local_98 != 0) {
    *local_9c = 0;
  }
  return;
}

