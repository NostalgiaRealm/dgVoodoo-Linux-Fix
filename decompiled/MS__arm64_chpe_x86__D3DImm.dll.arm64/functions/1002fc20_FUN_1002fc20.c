/*
 * FUN_1002fc20 at 1002fc20
 * undefined FUN_1002fc20(void)
 * Address ranges: 1002fc20-100307df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fc20(int param_1,int param_2,uint *param_3,undefined8 *param_4,int param_5,
                 undefined4 *param_6,int param_7,int param_8,byte param_9,undefined4 param_10,
                 byte param_11)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  bool bVar10;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  int extraout_w12;
  int iVar26;
  undefined4 *extraout_w12_00;
  ulonglong uVar27;
  int extraout_w13;
  ulonglong uVar28;
  undefined4 *puVar29;
  uint *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 *local_c8;
  uint *local_c4;
  int *local_c0;
  uint *local_b8;
  undefined8 *local_b4;
  undefined4 *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  int local_98;
  int *local_94;
  int local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  uint *local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_50;
  
  local_84 = param_3 + 2;
  local_a8 = 0;
  local_a0 = 0;
  local_ac = *local_84 << 3;
  local_c0 = (int *)(param_1 + 0x1d54);
  local_b8 = param_3;
  local_b4 = param_4;
  local_b0 = param_6;
  local_a4 = param_8;
  local_98 = param_2;
  local_88 = param_6;
  puVar24 = param_3;
  puVar15 = (undefined8 *)FUN_10088ea0(*local_c0 + 0x11c0);
  if (*(char *)(extraout_w13 + 0x1328) == '\0') {
    iVar17 = local_a0._4_4_;
    iVar26 = extraout_w12;
  }
  else {
    if (*puVar24 != *(uint *)(param_1 + 0x2140)) {
      *(uint *)(param_1 + 0x2140) = *puVar24;
      puVar1 = (uint *)(param_1 + 0x1dd8);
      uVar20 = *puVar1;
      if (uVar20 == 0) {
LAB_1002fd60:
        puVar24 = (uint *)(param_1 + 0x1dd4);
        local_c8 = (undefined8 *)FUN_100894d0(0xb0);
        puVar15 = (undefined8 *)0x0;
        if (local_c8 != (undefined8 *)0x0) {
          uVar21 = 0;
          uVar33 = *(undefined8 *)param_3;
          uVar32 = *(undefined8 *)(param_3 + 6);
          uVar31 = *(undefined8 *)(param_3 + 4);
          local_c8[1] = *(undefined8 *)(param_3 + 2);
          *local_c8 = uVar33;
          local_c8[3] = uVar32;
          local_c8[2] = uVar31;
          uVar33 = *(undefined8 *)(param_3 + 8);
          uVar32 = *(undefined8 *)(param_3 + 0xe);
          uVar31 = *(undefined8 *)(param_3 + 0xc);
          local_c8[5] = *(undefined8 *)(param_3 + 10);
          local_c8[4] = uVar33;
          local_c8[7] = uVar32;
          local_c8[6] = uVar31;
          uVar33 = *(undefined8 *)(param_3 + 0x10);
          uVar32 = *(undefined8 *)(param_3 + 0x16);
          uVar31 = *(undefined8 *)(param_3 + 0x14);
          local_c8[9] = *(undefined8 *)(param_3 + 0x12);
          local_c8[8] = uVar33;
          local_c8[0xb] = uVar32;
          local_c8[10] = uVar31;
          uVar33 = *(undefined8 *)(param_3 + 0x18);
          uVar32 = *(undefined8 *)(param_3 + 0x1e);
          uVar31 = *(undefined8 *)(param_3 + 0x1c);
          local_c8[0xd] = *(undefined8 *)(param_3 + 0x1a);
          local_c8[0xc] = uVar33;
          local_c8[0xf] = uVar32;
          local_c8[0xe] = uVar31;
          uVar33 = *(undefined8 *)(param_3 + 0x20);
          uVar32 = *(undefined8 *)(param_3 + 0x26);
          uVar31 = *(undefined8 *)(param_3 + 0x24);
          local_c8[0x11] = *(undefined8 *)(param_3 + 0x22);
          local_c8[0x10] = uVar33;
          local_c8[0x13] = uVar32;
          local_c8[0x12] = uVar31;
          uVar31 = *(undefined8 *)(param_3 + 0x28);
          local_c8[0x15] = *(undefined8 *)(param_3 + 0x2a);
          local_c8[0x14] = uVar31;
          uVar20 = *puVar1;
          uVar28 = (ulonglong)*param_3;
          puVar15 = local_c8;
          if (uVar20 == 0) {
LAB_1002fe34:
            local_c4 = (uint *)(param_1 + 0x1ddc);
            uVar25 = *local_c4;
            if (uVar25 == uVar20) {
              local_8c = (undefined4 *)&DAT_00000010;
              if (uVar25 != 0) {
                local_8c = (undefined4 *)(uVar25 << 1);
              }
              iVar17 = 0x100;
              if (uVar25 != 0) {
                iVar17 = uVar25 << 5;
              }
              local_90 = FUN_100895c0(iVar17 + 0x7f);
              puVar15 = (undefined8 *)0x0;
              if (local_90 != 0) {
                local_94 = (int *)(param_1 + 0x1dd0);
                uVar25 = local_90 + 0x7fU & 0xffffff80;
                uVar20 = 0;
                if (*puVar1 != 0) {
                  do {
                    puVar15 = (undefined8 *)(*puVar24 + uVar20 * 0x10);
                    puVar3 = (undefined8 *)(uVar25 + uVar20 * 0x10);
                    uVar20 = uVar20 + 1;
                    uVar31 = *puVar15;
                    puVar3[1] = puVar15[1];
                    *puVar3 = uVar31;
                  } while (uVar20 < *puVar1);
                }
                puVar15 = (undefined8 *)FUN_100895e0(*local_94);
                *local_94 = local_90;
                *puVar24 = uVar25;
                *local_c4 = (uint)local_8c;
              }
            }
            uVar20 = *puVar1;
            if (*local_c4 != uVar20) {
              for (; uVar21 < uVar20; uVar20 = uVar20 - 1) {
                puVar3 = (undefined8 *)(*puVar24 + uVar20 * 0x10);
                puVar3[1] = puVar3[-1];
                *puVar3 = puVar3[-2];
              }
              *puVar1 = *puVar1 + 1;
              *(uint *)(*puVar24 + uVar21 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*puVar24 + uVar21 * 0x10 + 0xc) = local_c8;
              *(ulonglong *)(*puVar24 + uVar21 * 0x10) = uVar28;
            }
          }
          else {
            uVar25 = 0;
            uVar19 = uVar20;
            do {
              uVar21 = uVar19 + uVar25 >> 1;
              uVar27 = *(ulonglong *)(*puVar24 + uVar21 * 0x10);
              uVar23 = uVar21;
              if (uVar27 <= uVar28) {
                if (uVar28 <= uVar27) break;
                uVar25 = uVar21 + 1;
                uVar21 = uVar25;
                uVar23 = uVar19;
              }
              uVar19 = uVar23;
            } while (uVar19 != uVar25);
            if ((uVar21 == uVar20) ||
               (puVar2 = (ulonglong *)(*puVar24 + uVar21 * 0x10), *puVar2 != uVar28))
            goto LAB_1002fe34;
            *(undefined8 **)((int)puVar2 + 0xc) = local_c8;
          }
          uVar20 = *puVar1;
          if (uVar20 == 0) {
LAB_1002fffc:
            puVar16 = (undefined4 *)0x0;
          }
          else {
            uVar25 = *param_3;
            uVar21 = 0;
            uVar19 = uVar20;
            do {
              uVar23 = uVar19 + uVar21 >> 1;
              uVar28 = *(ulonglong *)(*puVar24 + uVar23 * 0x10);
              uVar12 = uVar23;
              if (uVar28 <= uVar25) {
                if (uVar25 <= uVar28) break;
                uVar21 = uVar23 + 1;
                uVar23 = uVar21;
                uVar12 = uVar19;
              }
              uVar19 = uVar12;
            } while (uVar19 != uVar21);
            if (uVar23 == uVar20) goto LAB_1002fffc;
            if (*(ulonglong *)(uVar23 * 0x10 + *puVar24) != (ulonglong)uVar25) goto LAB_1002fffc;
            puVar16 = (undefined4 *)((uVar23 * 0x10 | 0xc) + *puVar24);
          }
          if (puVar16 != (undefined4 *)0x0) goto LAB_10030008;
        }
        uVar22 = 0;
      }
      else {
        uVar25 = *puVar24;
        uVar21 = 0;
        uVar19 = uVar20;
        do {
          uVar23 = uVar19 + uVar21 >> 1;
          uVar28 = *(ulonglong *)(*(int *)(param_1 + 0x1dd4) + uVar23 * 0x10);
          uVar12 = uVar23;
          if (uVar28 <= uVar25) {
            if (uVar25 <= uVar28) break;
            uVar21 = uVar23 + 1;
            uVar23 = uVar21;
            uVar12 = uVar19;
          }
          uVar19 = uVar12;
        } while (uVar19 != uVar21);
        if (uVar23 == uVar20) goto LAB_1002fd60;
        if ((*(ulonglong *)(uVar23 * 0x10 + *(int *)(param_1 + 0x1dd4)) != (ulonglong)uVar25) ||
           (puVar16 = (undefined4 *)((uVar23 * 0x10 | 0xc) + *(int *)(param_1 + 0x1dd4)),
           puVar16 == (undefined4 *)0x0)) goto LAB_1002fd60;
LAB_10030008:
        uVar22 = *puVar16;
      }
      *(undefined4 *)(param_1 + 0x2144) = uVar22;
    }
    local_b8 = *(uint **)(param_1 + 0x2144);
    if (local_b8 == (uint *)0x0) {
      iVar17 = local_a0._4_4_;
    }
    else {
      local_c8 = (undefined8 *)0x0;
      FUN_1002b4a0(puVar15,local_88,param_7,param_9,&local_a0,&local_c8);
      param_5 = (int)local_c8 + (1 - (int)local_a0);
      uVar20 = 0;
      if (*local_84 != 0) {
        do {
          iVar17 = uVar20 + 0x9c;
          uVar20 = uVar20 + 1;
          local_a8 = local_a8 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + iVar17) * 8 + 0x16) * param_5 +
                     0x10;
        } while (uVar20 < *local_84);
      }
      iVar17 = ((uint)param_9 * 2 + 2) * param_7;
      local_a0 = CONCAT44(iVar17,(int)local_a0);
    }
    iVar26 = 1;
  }
  puVar24 = local_b8;
  local_50 = CONCAT31(local_50._1_3_,param_9);
  local_90 = iVar17 + local_a8 + local_ac;
  local_c8 = (undefined8 *)(local_90 + 0x24);
  if (local_c8 < (undefined8 *)0x3f00 && iVar26 != 0) {
    puVar30 = (uint *)*local_c0;
    puVar1 = puVar30 + 0x470;
    bVar10 = true;
    bVar13 = (char)puVar30[0x4ca] == '\0';
    local_c4 = (uint *)(uint)param_11;
    if ((char)puVar30[0x4ca] != '\0') {
      if (local_c8 == (undefined8 *)0x0) {
        iVar17 = 0x1c;
      }
      else {
        iVar17 = (local_90 + 0x27U & 0xfffffffc) + 0x20;
      }
      puVar16 = (undefined4 *)FUN_10088d50(puVar1,iVar17);
      puVar15 = local_b4;
      if (puVar16 == (undefined4 *)0x0) {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9074)(100);
        FUN_10088ea0(puVar1);
        bVar13 = true;
      }
      else {
        puVar4 = puVar30 + 0x480;
        do {
          cVar9 = '\x01';
          bVar14 = (bool)ExclusiveMonitorPass(ZEXT48(puVar4),0x10);
          if (bVar14) {
            *puVar4 = *puVar4 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        puVar16[1] = iVar17;
        bVar14 = local_c8 != (undefined8 *)0x0;
        puVar16[bVar14 + 2] = param_1;
        puVar16[bVar14 + 3] = local_98;
        puVar16[bVar14 + 4] = puVar24;
        puVar16[bVar14 + 5] = param_5;
        puVar16[bVar14 + 6] = param_7;
        *(byte *)(puVar16 + bVar14 + 7) = param_9;
        *(undefined1 *)(puVar16 + bVar14 + 8) = local_c4._0_1_;
        puVar29 = (undefined4 *)((int)puVar16 + (uint)bVar14 * 4 + 0x27 & 0xfffffffc);
        if (local_c8 != (undefined8 *)0x0) {
          puVar16[2] = puVar29;
          local_b4 = (undefined8 *)(puVar29 + 1);
          uVar20 = (int)puVar29 + local_ac + 0x13 & 0xfffffff0;
          if (local_b8[2] != 0) {
            uVar21 = 0;
            local_8c = puVar29;
            local_88 = puVar16;
            local_84 = puVar30;
            do {
              bVar7 = *(byte *)((int)local_b8 + uVar21 + 0x9c);
              *(uint *)(local_b4 + uVar21) = uVar20;
              uVar25 = (uint)bVar7;
              *(uint *)((int)local_b4 + (uVar21 * 2 + 1) * 4) =
                   (uint)*(byte *)((int)local_b8 + uVar25 * 8 + 0x16);
              iVar17 = *(int *)((int)(puVar15 + uVar21) + 4);
              uVar8 = *(undefined1 *)((int)local_b8 + uVar25 * 8 + 0x16);
              iVar17 = FUN_1002d1c0(param_5,uVar8,
                                    *(int *)(puVar15 + uVar21) + ((int)local_a0 + local_a4) * iVar17
                                    ,iVar17,uVar20,uVar8);
              uVar21 = uVar21 + 1;
              uVar20 = iVar17 + 0xfU & 0xfffffff0;
              puVar30 = local_84;
              puVar29 = local_8c;
            } while (uVar21 < local_b8[2]);
          }
          local_b0 = (undefined4 *)
                     FUN_1002b5e0(uVar20,local_b0,uVar20,param_7,-(int)local_a0,param_9);
          local_a4 = 0;
          *puVar29 = local_b0;
          puVar29 = (undefined4 *)((local_90 + 0x27U & 0xfffffffc) + (int)puVar29);
          puVar16 = extraout_w12_00;
        }
        *puVar29 = 0;
        *puVar16 = FUN_10030980;
        puVar30[puVar30[0x4c9] * 5 + 0x49a] = (uint)puVar29;
        if (*(char *)((int)puVar30 + 0x1329) != '\0') {
          *puVar1 = 0;
          (*(code *)PTR_FUN_100a9064)(puVar30[0x498]);
          bVar10 = false;
        }
      }
    }
    if (bVar13) {
      local_70 = local_50;
      piVar6 = (int *)puVar30[0x4c4];
      local_80 = CONCAT44(param_1,&local_b8);
      piVar5 = piVar6 + (local_c8 != (undefined8 *)0x0);
      *piVar5 = param_1;
      piVar5[1] = local_98;
      piVar5[2] = (int)puVar24;
      piVar5[3] = param_5;
      piVar5[4] = param_7;
      *(byte *)(piVar5 + 5) = param_9;
      *(undefined1 *)(piVar5 + 6) = local_c4._0_1_;
      uStack_78 = CONCAT44(param_7,param_5);
      if (local_c8 != (undefined8 *)0x0) {
        *piVar6 = (int)(piVar5 + 7);
        FUN_100307e0(&local_80,piVar5 + 7);
      }
      FUN_10030980(piVar6);
    }
    if (!bVar10) {
      return;
    }
    *puVar1 = 0;
    return;
  }
  local_80 = 0;
  iVar17 = 0;
  uStack_78 = (ulonglong)uStack_78._4_4_ << 0x20;
  if (iVar26 == 0) {
    local_80._0_4_ = (undefined4 *)0x0;
    puVar16 = (undefined4 *)local_80;
  }
  else {
    uVar28 = FUN_1007d8d8(*local_c0 + 0x1530,local_c8,&local_80);
    puVar15 = local_b4;
    puVar16 = (undefined4 *)local_80;
    if ((uVar28 & 1) == 0) {
      iVar17 = (int)uStack_78;
    }
    else {
      local_b4 = (undefined8 *)((undefined4 *)local_80 + 1);
      uVar20 = (int)(undefined4 *)local_80 + local_ac + 0x13 & 0xfffffff0;
      if (local_b8[2] != 0) {
        uVar21 = 0;
        do {
          bVar7 = *(byte *)((int)local_b8 + uVar21 + 0x9c);
          *(uint *)(local_b4 + uVar21) = uVar20;
          uVar25 = (uint)bVar7;
          *(uint *)((int)local_b4 + (uVar21 * 2 + 1) * 4) =
               (uint)*(byte *)((int)local_b8 + uVar25 * 8 + 0x16);
          uVar8 = *(undefined1 *)((int)local_b8 + uVar25 * 8 + 0x16);
          iVar17 = *(int *)((int)(puVar15 + uVar21) + 4);
          iVar17 = FUN_1002d1c0(param_5,uVar8,
                                *(int *)(puVar15 + uVar21) + iVar17 * ((int)local_a0 + local_a4),
                                iVar17,uVar20,uVar8);
          uVar21 = uVar21 + 1;
          uVar20 = iVar17 + 0xfU & 0xfffffff0;
        } while (uVar21 < local_b8[2]);
      }
      local_b0 = (undefined4 *)FUN_1002b5e0(uVar20,local_b0,uVar20,param_7,-(int)local_a0,param_9);
      local_a4 = 0;
      *puVar16 = local_b0;
      iVar17 = (int)uStack_78;
    }
  }
  puVar11 = local_b0;
  puVar24 = local_b8;
  iVar26 = local_80._4_4_;
  local_c0 = (int *)*local_c0;
  local_c4 = (uint *)local_a4;
  local_c8 = local_b4;
  puVar29 = (undefined4 *)((int)local_c0 + 0x11c0);
  if (*(char *)((int)local_c0 + 0x1328) != '\0') {
    puVar18 = (undefined4 *)FUN_10088d50(puVar29,0x34);
    if (puVar18 != (undefined4 *)0x0) {
      piVar5 = (int *)((int)local_c0 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
        if (bVar13) {
          *piVar5 = *piVar5 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar18[1] = 0x34;
      puVar18[2] = param_1;
      puVar18[3] = local_98;
      puVar18[4] = puVar24;
      puVar18[5] = local_c8;
      puVar18[6] = param_5;
      puVar18[7] = puVar11;
      puVar18[8] = param_7;
      puVar18[9] = local_c4;
      *(byte *)(puVar18 + 10) = param_9;
      *(byte *)(puVar18 + 0xb) = param_11;
      puVar18[0xc] = puVar16;
      puVar18[0xd] = iVar26;
      puVar18[0xe] = iVar17;
      puVar16 = (undefined4 *)((int)puVar18 + 0x3fU & 0xfffffffc);
      *puVar16 = 0;
      *puVar18 = FUN_10030a60;
      *(undefined4 **)((int)local_c0 + *(int *)((int)local_c0 + 0x1324) * 0x14 + 0x1268) = puVar16;
      if (*(char *)((int)local_c0 + 0x1329) != '\0') {
        *puVar29 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)((int)local_c0 + 0x1260));
        return;
      }
      goto LAB_100307bc;
    }
    *puVar29 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar29);
  }
  piVar5 = *(int **)((int)local_c0 + 0x1310);
  *piVar5 = param_1;
  piVar5[1] = local_98;
  piVar5[2] = (int)puVar24;
  piVar5[3] = (int)local_c8;
  piVar5[4] = param_5;
  piVar5[5] = (int)puVar11;
  piVar5[6] = param_7;
  piVar5[7] = (int)local_c4;
  *(byte *)(piVar5 + 8) = param_9;
  *(byte *)(piVar5 + 9) = param_11;
  piVar5[10] = (int)puVar16;
  piVar5[0xb] = iVar26;
  piVar5[0xc] = iVar17;
  FUN_10030a60(piVar5);
LAB_100307bc:
  *puVar29 = 0;
  return;
}

