/*
 * FUN_10073b40 at 10073b40
 * undefined FUN_10073b40(void)
 * Address ranges: 10073b40-10074637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073b40(int param_1,int param_2,uint *param_3,int param_4,undefined4 *param_5,int param_6,
                 undefined4 *param_7,int param_8,int param_9,undefined4 param_10,byte param_11)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  byte bVar9;
  undefined1 uVar10;
  char cVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  int extraout_w12;
  int iVar23;
  undefined4 *extraout_w12_00;
  int extraout_w13;
  ulonglong uVar24;
  int extraout_w14;
  uint uVar25;
  uint *puVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  undefined4 *local_dc;
  uint *local_d8;
  int *local_d4;
  uint *local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined8 local_b8;
  uint *local_b0;
  int local_ac;
  int local_a8;
  uint *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  uint *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  uint local_70;
  int local_6c;
  uint *local_68;
  undefined4 local_50;
  
  local_98 = param_3 + 2;
  local_d8 = (uint *)(param_1 + 0xc000);
  local_b8 = 0;
  local_c4 = *local_98 * 0xc;
  local_c0 = 0;
  local_bc = param_9;
  local_d0 = param_3;
  local_cc = param_5;
  local_c8 = param_7;
  local_ac = param_2;
  local_a8 = param_4;
  local_9c = param_7;
  puVar15 = (undefined4 *)FUN_101542e0(*(int *)(param_1 + 0xf6b8) + 0x11c0);
  if (*(char *)(extraout_w14 + 0x1328) == '\0') {
    iVar17 = local_b8._4_4_;
    iVar23 = extraout_w12;
  }
  else {
    if (*param_3 != *(uint *)(extraout_w13 + 0x3d04)) {
      *(uint *)(extraout_w13 + 0x3d04) = *param_3;
      local_a0 = (undefined4 *)(param_1 + 0xf734);
      puVar15 = (undefined4 *)FUN_10070a00(local_a0,param_3);
      if (puVar15 == (undefined4 *)0x0) {
        local_dc = (undefined4 *)FUN_10156160(0x254);
        puVar15 = (undefined4 *)0x0;
        if (local_dc != (undefined4 *)0x0) {
          FUN_10156540(local_dc,param_3,0x254);
          uVar27 = (ulonglong)*param_3;
          puVar1 = (uint *)(param_1 + 0xf73c);
          uVar20 = *puVar1;
          uVar25 = 0;
          if (uVar20 == 0) {
LAB_10073cb0:
            local_d4 = (int *)(param_1 + 0xf738);
            local_68 = (uint *)(param_1 + 0xf740);
            uVar22 = *local_68;
            local_b0 = puVar1;
            local_a4 = puVar1;
            if (uVar22 == uVar20) {
              local_6c = 0x10;
              if (uVar22 != 0) {
                local_6c = uVar22 << 1;
              }
              iVar17 = 0x100;
              if (uVar22 != 0) {
                iVar17 = uVar22 << 5;
              }
              local_70 = FUN_10156250(iVar17 + 0x7f);
              if (local_70 != 0) {
                uVar22 = local_70 + 0x7f & 0xffffff80;
                uVar20 = 0;
                if (*local_b0 != 0) {
                  do {
                    puVar3 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar20 * 0x10);
                    puVar4 = (undefined8 *)(uVar22 + uVar20 * 0x10);
                    uVar20 = uVar20 + 1;
                    uVar28 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar28;
                  } while (uVar20 < *(uint *)(param_1 + 0xf73c));
                }
                local_b0 = local_d8;
                FUN_10156270(local_d8[0xdcd]);
                local_b0[0xdcd] = local_70;
                *(uint *)(param_1 + 0xf738) = uVar22;
                *(int *)(param_1 + 0xf740) = local_6c;
              }
            }
            uVar20 = *(uint *)(param_1 + 0xf73c);
            if (*local_68 != uVar20) {
              if (uVar25 < uVar20) {
                do {
                  puVar3 = (undefined8 *)(*(int *)(param_1 + 0xf738) + uVar20 * 0x10);
                  uVar20 = uVar20 - 1;
                  puVar3[1] = puVar3[-1];
                  *puVar3 = puVar3[-2];
                } while (uVar25 < uVar20);
              }
              *local_a4 = *local_a4 + 1;
              *(uint *)(*local_d4 + uVar25 * 0x10 + 8) = *param_3;
              *(undefined4 **)(*local_d4 + uVar25 * 0x10 + 0xc) = local_dc;
              *(ulonglong *)(*local_d4 + uVar25 * 0x10) = uVar27;
            }
          }
          else {
            uVar22 = 0;
            uVar19 = uVar20;
            do {
              uVar25 = uVar19 + uVar22 >> 1;
              uVar24 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar25 * 0x10);
              uVar12 = uVar25;
              if (uVar24 <= uVar27) {
                if (uVar27 <= uVar24) break;
                uVar22 = uVar25 + 1;
                uVar25 = uVar22;
                uVar12 = uVar19;
              }
              uVar19 = uVar12;
            } while (uVar19 != uVar22);
            if ((uVar25 == uVar20) ||
               (puVar2 = (ulonglong *)(*(int *)(param_1 + 0xf738) + uVar25 * 0x10),
               *puVar2 != uVar27)) goto LAB_10073cb0;
            *(undefined4 **)((int)puVar2 + 0xc) = local_dc;
          }
          puVar15 = (undefined4 *)FUN_10070a00(local_a0,param_3);
          if (puVar15 != (undefined4 *)0x0) goto LAB_10073e38;
        }
        uVar21 = 0;
      }
      else {
LAB_10073e38:
        uVar21 = *puVar15;
      }
      *(undefined4 *)(param_1 + 0xfd08) = uVar21;
    }
    local_d0 = *(uint **)(param_1 + 0xfd08);
    if (local_d0 == (uint *)0x0) {
      iVar17 = local_b8._4_4_;
    }
    else {
      local_dc = (undefined4 *)0x0;
      FUN_10067770(puVar15,local_9c,param_8,param_11,&local_b8,&local_dc);
      param_6 = (int)local_dc + (1 - (int)local_b8);
      uVar20 = 0;
      if (*local_98 != 0) {
        do {
          iVar17 = uVar20 + 0x214;
          uVar20 = uVar20 + 1;
          local_c0 = local_c0 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + iVar17) * 8 + 0x16) * param_6 +
                     0x10;
        } while (uVar20 < *local_98);
      }
      iVar17 = ((uint)param_11 * 2 + 2) * param_8;
      local_b8 = CONCAT44(iVar17,(int)local_b8);
    }
    iVar23 = 1;
  }
  puVar1 = local_d0;
  local_50 = CONCAT31(local_50._1_3_,param_11);
  local_a4 = (uint *)(iVar17 + local_c0 + local_c4);
  local_dc = (undefined4 *)((int)local_a4 + 0x24);
  if (local_dc < (undefined4 *)0x3f00 && iVar23 != 0) {
    puVar26 = (uint *)local_d8[0xdae];
    puVar5 = puVar26 + 0x470;
    local_d4 = (int *)0x1;
    bVar13 = (char)puVar26[0x4ca] == '\0';
    if ((char)puVar26[0x4ca] != '\0') {
      if (local_dc == (undefined4 *)0x0) {
        iVar17 = 0x1c;
      }
      else {
        iVar17 = ((int)local_a4 + 0x27U & 0xfffffffc) + 0x20;
      }
      puVar16 = (undefined4 *)FUN_10154190(puVar5,iVar17);
      puVar15 = local_cc;
      if (puVar16 == (undefined4 *)0x0) {
        *puVar5 = 0;
        (*(code *)PTR_FUN_10191118)(100);
        FUN_101542e0(puVar5);
        bVar13 = true;
      }
      else {
        puVar6 = puVar26 + 0x480;
        do {
          cVar11 = '\x01';
          bVar14 = (bool)ExclusiveMonitorPass(ZEXT48(puVar6),0x10);
          if (bVar14) {
            *puVar6 = *puVar6 + 1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        DataMemoryBarrier(2,3);
        puVar16[1] = iVar17;
        bVar14 = local_dc != (undefined4 *)0x0;
        puVar16[bVar14 + 2] = param_1;
        puVar16[bVar14 + 3] = local_ac;
        puVar16[bVar14 + 4] = puVar1;
        puVar16[bVar14 + 5] = local_a8;
        puVar16[bVar14 + 6] = param_6;
        puVar16[bVar14 + 7] = param_8;
        *(byte *)(puVar16 + bVar14 + 8) = param_11;
        puVar18 = (undefined4 *)((int)puVar16 + (uint)bVar14 * 4 + 0x27 & 0xfffffffc);
        if (local_dc != (undefined4 *)0x0) {
          puVar16[2] = puVar18;
          local_cc = puVar18 + 1;
          uVar20 = (int)puVar18 + local_c4 + 0x13 & 0xfffffff0;
          if (local_d0[2] != 0) {
            uVar25 = 0;
            local_a0 = puVar18;
            local_9c = puVar16;
            local_98 = puVar26;
            do {
              bVar9 = *(byte *)((int)local_d0 + uVar25 + 0x214);
              local_cc[uVar25 * 3] = uVar20;
              uVar22 = (uint)bVar9;
              local_cc[uVar25 * 3 + 1] = (uint)*(byte *)((int)local_d0 + uVar22 * 8 + 0x16);
              piVar7 = puVar15 + uVar25 * 3;
              local_cc[uVar25 * 3 + 2] = piVar7[2];
              uVar10 = *(undefined1 *)((int)local_d0 + uVar22 * 8 + 0x16);
              iVar17 = FUN_1006ad28(param_6,uVar10,*piVar7 + ((int)local_b8 + local_bc) * piVar7[1],
                                    piVar7[1],uVar20,uVar10);
              uVar25 = uVar25 + 1;
              uVar20 = iVar17 + 0xfU & 0xfffffff0;
              puVar26 = local_98;
              puVar18 = local_a0;
            } while (uVar25 < local_d0[2]);
          }
          local_c8 = (undefined4 *)
                     FUN_100678b0(uVar20,local_c8,uVar20,param_8,-(int)local_b8,param_11);
          local_bc = 0;
          *puVar18 = local_c8;
          puVar18 = (undefined4 *)(((int)local_a4 + 0x27U & 0xfffffffc) + (int)puVar18);
          puVar16 = extraout_w12_00;
        }
        *puVar18 = 0;
        *puVar16 = FUN_10074640;
        puVar26[puVar26[0x4c9] * 5 + 0x49a] = (uint)puVar18;
        if (*(char *)((int)puVar26 + 0x1329) != '\0') {
          *puVar5 = 0;
          (*(code *)PTR_FUN_10191100)(puVar26[0x498]);
          local_d4 = (int *)0x0;
        }
      }
    }
    if (bVar13) {
      local_80 = local_50;
      piVar8 = (int *)puVar26[0x4c4];
      local_90 = CONCAT44(param_1,&local_d0);
      piVar7 = piVar8 + (local_dc != (undefined4 *)0x0);
      *piVar7 = param_1;
      piVar7[1] = local_ac;
      piVar7[2] = (int)puVar1;
      piVar7[3] = local_a8;
      piVar7[4] = param_6;
      piVar7[5] = param_8;
      *(byte *)(piVar7 + 6) = param_11;
      uStack_88 = CONCAT44(param_8,param_6);
      if (local_dc != (undefined4 *)0x0) {
        *piVar8 = (int)(piVar7 + 7);
        FUN_1006e018(&local_90,piVar7 + 7);
      }
      FUN_10074640(piVar8);
    }
    if (local_d4 == (int *)0x0) {
      return;
    }
    *puVar5 = 0;
    return;
  }
  local_90 = 0;
  iVar17 = 0;
  uStack_88 = (ulonglong)uStack_88._4_4_ << 0x20;
  if (iVar23 == 0) {
    local_90._0_4_ = (undefined4 *)0x0;
    puVar15 = (undefined4 *)local_90;
  }
  else {
    uVar27 = FUN_10140888(local_d8[0xdae] + 0x1530,local_dc,&local_90);
    puVar16 = local_cc;
    puVar15 = (undefined4 *)local_90;
    if ((uVar27 & 1) == 0) {
      iVar17 = (int)uStack_88;
    }
    else {
      local_cc = (undefined4 *)local_90 + 1;
      uVar20 = (int)(undefined4 *)local_90 + local_c4 + 0x13 & 0xfffffff0;
      if (local_d0[2] != 0) {
        uVar25 = 0;
        do {
          bVar9 = *(byte *)((int)local_d0 + uVar25 + 0x214);
          local_cc[uVar25 * 3] = uVar20;
          uVar22 = (uint)bVar9;
          local_cc[uVar25 * 3 + 1] = (uint)*(byte *)((int)local_d0 + uVar22 * 8 + 0x16);
          piVar7 = puVar16 + uVar25 * 3;
          local_cc[uVar25 * 3 + 2] = piVar7[2];
          uVar10 = *(undefined1 *)((int)local_d0 + uVar22 * 8 + 0x16);
          iVar17 = FUN_1006ad28(param_6,uVar10,*piVar7 + piVar7[1] * ((int)local_b8 + local_bc),
                                piVar7[1],uVar20,uVar10);
          uVar25 = uVar25 + 1;
          uVar20 = iVar17 + 0xfU & 0xfffffff0;
        } while (uVar25 < local_d0[2]);
      }
      local_c8 = (undefined4 *)FUN_100678b0(uVar20,local_c8,uVar20,param_8,-(int)local_b8,param_11);
      local_bc = 0;
      *puVar15 = local_c8;
      iVar17 = (int)uStack_88;
    }
  }
  puVar16 = local_c8;
  puVar1 = local_d0;
  local_b0 = (uint *)local_90._4_4_;
  uVar20 = local_d8[0xdae];
  local_d4 = (int *)local_bc;
  local_dc = local_cc;
  local_d8 = (uint *)(uVar20 + 0x11c0);
  if (*(char *)(uVar20 + 0x1328) != '\0') {
    puVar18 = (undefined4 *)FUN_10154190(local_d8,0x34);
    if (puVar18 != (undefined4 *)0x0) {
      piVar7 = (int *)(uVar20 + 0x1200);
      do {
        cVar11 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
        if (bVar13) {
          *piVar7 = *piVar7 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      DataMemoryBarrier(2,3);
      puVar18[1] = 0x34;
      puVar18[2] = param_1;
      puVar18[3] = local_ac;
      puVar18[4] = puVar1;
      puVar18[5] = local_a8;
      puVar18[6] = local_dc;
      puVar18[7] = param_6;
      puVar18[8] = puVar16;
      puVar18[9] = param_8;
      puVar18[10] = local_d4;
      *(byte *)(puVar18 + 0xb) = param_11;
      puVar18[0xc] = puVar15;
      puVar18[0xd] = local_b0;
      puVar18[0xe] = iVar17;
      puVar15 = (undefined4 *)((int)puVar18 + 0x3fU & 0xfffffffc);
      *puVar15 = 0;
      *puVar18 = FUN_100746c0;
      *(undefined4 **)(uVar20 + *(int *)(uVar20 + 0x1324) * 0x14 + 0x1268) = puVar15;
      if (*(char *)(uVar20 + 0x1329) != '\0') {
        *local_d8 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(uVar20 + 0x1260));
        return;
      }
      goto LAB_10074614;
    }
    *local_d8 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(local_d8);
  }
  piVar7 = *(int **)(uVar20 + 0x1310);
  *piVar7 = param_1;
  piVar7[1] = local_ac;
  piVar7[2] = (int)puVar1;
  piVar7[3] = local_a8;
  piVar7[4] = (int)local_dc;
  piVar7[5] = param_6;
  piVar7[6] = (int)puVar16;
  piVar7[7] = param_8;
  piVar7[8] = (int)local_d4;
  *(byte *)(piVar7 + 9) = param_11;
  piVar7[10] = (int)puVar15;
  piVar7[0xb] = (int)local_b0;
  piVar7[0xc] = iVar17;
  FUN_100746c0(piVar7);
LAB_10074614:
  *local_d8 = 0;
  return;
}

