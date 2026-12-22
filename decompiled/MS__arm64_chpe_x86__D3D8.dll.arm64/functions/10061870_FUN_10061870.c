/*
 * FUN_10061870 at 10061870
 * undefined FUN_10061870(void)
 * Address ranges: 10061870-10062353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061870(int param_1,int param_2,uint *param_3,int param_4,undefined8 *param_5,int param_6,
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
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int extraout_w12;
  int iVar22;
  undefined4 *extraout_w12_00;
  int extraout_w13;
  ulonglong uVar23;
  int extraout_w14;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 *local_dc;
  uint *local_d8;
  int *local_d4;
  uint *local_d0;
  undefined8 *local_cc;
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
  local_c4 = *local_98 << 3;
  local_c0 = 0;
  local_bc = param_9;
  local_d0 = param_3;
  local_cc = param_5;
  local_c8 = param_7;
  local_ac = param_2;
  local_a8 = param_4;
  local_9c = param_7;
  puVar15 = (undefined4 *)FUN_1011c320(*(int *)(param_1 + 0xd9b8) + 0x11c0);
  if (*(char *)(extraout_w14 + 0x1328) == '\0') {
    iVar16 = local_b8._4_4_;
    iVar22 = extraout_w12;
  }
  else {
    if (*param_3 != *(uint *)(extraout_w13 + 0x1dc4)) {
      *(uint *)(extraout_w13 + 0x1dc4) = *param_3;
      local_a0 = (undefined4 *)(param_1 + 0xda34);
      puVar15 = (undefined4 *)FUN_1005e720(local_a0,param_3);
      if (puVar15 == (undefined4 *)0x0) {
        local_dc = (undefined8 *)FUN_1011e1a0(0xb0);
        puVar15 = (undefined4 *)0x0;
        if (local_dc != (undefined8 *)0x0) {
          uVar30 = *(undefined8 *)param_3;
          uVar29 = *(undefined8 *)(param_3 + 6);
          uVar28 = *(undefined8 *)(param_3 + 4);
          puVar1 = (uint *)(param_1 + 0xda3c);
          local_dc[1] = *(undefined8 *)(param_3 + 2);
          *local_dc = uVar30;
          local_dc[3] = uVar29;
          local_dc[2] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 8);
          uVar29 = *(undefined8 *)(param_3 + 0xe);
          uVar28 = *(undefined8 *)(param_3 + 0xc);
          local_dc[5] = *(undefined8 *)(param_3 + 10);
          local_dc[4] = uVar30;
          local_dc[7] = uVar29;
          local_dc[6] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x10);
          uVar29 = *(undefined8 *)(param_3 + 0x16);
          uVar28 = *(undefined8 *)(param_3 + 0x14);
          local_dc[9] = *(undefined8 *)(param_3 + 0x12);
          local_dc[8] = uVar30;
          local_dc[0xb] = uVar29;
          local_dc[10] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x18);
          uVar29 = *(undefined8 *)(param_3 + 0x1e);
          uVar28 = *(undefined8 *)(param_3 + 0x1c);
          local_dc[0xd] = *(undefined8 *)(param_3 + 0x1a);
          local_dc[0xc] = uVar30;
          local_dc[0xf] = uVar29;
          local_dc[0xe] = uVar28;
          uVar30 = *(undefined8 *)(param_3 + 0x20);
          uVar29 = *(undefined8 *)(param_3 + 0x26);
          uVar28 = *(undefined8 *)(param_3 + 0x24);
          local_dc[0x11] = *(undefined8 *)(param_3 + 0x22);
          local_dc[0x10] = uVar30;
          local_dc[0x13] = uVar29;
          local_dc[0x12] = uVar28;
          uVar28 = *(undefined8 *)(param_3 + 0x28);
          local_dc[0x15] = *(undefined8 *)(param_3 + 0x2a);
          local_dc[0x14] = uVar28;
          uVar19 = *puVar1;
          uVar27 = (ulonglong)*param_3;
          uVar24 = 0;
          if (uVar19 == 0) {
LAB_10061a04:
            local_d4 = (int *)(param_1 + 0xda38);
            local_68 = (uint *)(param_1 + 0xda40);
            uVar21 = *local_68;
            local_b0 = puVar1;
            local_a4 = puVar1;
            if (uVar21 == uVar19) {
              local_6c = 0x10;
              if (uVar21 != 0) {
                local_6c = uVar21 << 1;
              }
              iVar16 = 0x100;
              if (uVar21 != 0) {
                iVar16 = uVar21 << 5;
              }
              local_70 = FUN_1011e290(iVar16 + 0x7f);
              if (local_70 != 0) {
                uVar21 = local_70 + 0x7f & 0xffffff80;
                uVar19 = 0;
                if (*local_b0 != 0) {
                  do {
                    puVar3 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar19 * 0x10);
                    puVar4 = (undefined8 *)(uVar21 + uVar19 * 0x10);
                    uVar19 = uVar19 + 1;
                    uVar28 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar28;
                  } while (uVar19 < *(uint *)(param_1 + 0xda3c));
                }
                local_b0 = local_d8;
                FUN_1011e2b0(local_d8[0x68d]);
                local_b0[0x68d] = local_70;
                *(uint *)(param_1 + 0xda38) = uVar21;
                *(int *)(param_1 + 0xda40) = local_6c;
              }
            }
            uVar19 = *(uint *)(param_1 + 0xda3c);
            if (*local_68 != uVar19) {
              if (uVar24 < uVar19) {
                do {
                  puVar3 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar19 * 0x10);
                  uVar19 = uVar19 - 1;
                  puVar3[1] = puVar3[-1];
                  *puVar3 = puVar3[-2];
                } while (uVar24 < uVar19);
              }
              *local_a4 = *local_a4 + 1;
              *(uint *)(*local_d4 + uVar24 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*local_d4 + uVar24 * 0x10 + 0xc) = local_dc;
              *(ulonglong *)(*local_d4 + uVar24 * 0x10) = uVar27;
            }
          }
          else {
            uVar21 = 0;
            uVar18 = uVar19;
            do {
              uVar24 = uVar18 + uVar21 >> 1;
              uVar23 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar24 * 0x10);
              uVar12 = uVar24;
              if (uVar23 <= uVar27) {
                if (uVar27 <= uVar23) break;
                uVar21 = uVar24 + 1;
                uVar24 = uVar21;
                uVar12 = uVar18;
              }
              uVar18 = uVar12;
            } while (uVar18 != uVar21);
            if ((uVar24 == uVar19) ||
               (puVar2 = (ulonglong *)(*(int *)(param_1 + 0xda38) + uVar24 * 0x10),
               *puVar2 != uVar27)) goto LAB_10061a04;
            *(undefined8 **)((int)puVar2 + 0xc) = local_dc;
          }
          puVar15 = (undefined4 *)FUN_1005e720(local_a0,param_3);
          if (puVar15 != (undefined4 *)0x0) goto LAB_10061b8c;
        }
        uVar20 = 0;
      }
      else {
LAB_10061b8c:
        uVar20 = *puVar15;
      }
      *(undefined4 *)(param_1 + 0xddc8) = uVar20;
    }
    local_d0 = *(uint **)(param_1 + 0xddc8);
    if (local_d0 == (uint *)0x0) {
      iVar16 = local_b8._4_4_;
    }
    else {
      local_dc = (undefined8 *)0x0;
      FUN_10056120(puVar15,local_9c,param_8,param_11,&local_b8,&local_dc);
      param_6 = (int)local_dc + (1 - (int)local_b8);
      uVar19 = 0;
      if (*local_98 != 0) {
        do {
          iVar16 = uVar19 + 0x9c;
          uVar19 = uVar19 + 1;
          local_c0 = local_c0 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + iVar16) * 8 + 0x16) * param_6 +
                     0x10;
        } while (uVar19 < *local_98);
      }
      iVar16 = ((uint)param_11 * 2 + 2) * param_8;
      local_b8 = CONCAT44(iVar16,(int)local_b8);
    }
    iVar22 = 1;
  }
  puVar1 = local_d0;
  local_50 = CONCAT31(local_50._1_3_,param_11);
  local_a4 = (uint *)(iVar16 + local_c0 + local_c4);
  local_dc = (undefined8 *)((int)local_a4 + 0x24);
  if (local_dc < (undefined8 *)0x3f00 && iVar22 != 0) {
    puVar25 = (uint *)local_d8[0x66e];
    puVar5 = puVar25 + 0x470;
    local_d4 = (int *)0x1;
    bVar13 = (char)puVar25[0x4ca] == '\0';
    if ((char)puVar25[0x4ca] != '\0') {
      if (local_dc == (undefined8 *)0x0) {
        iVar16 = 0x1c;
      }
      else {
        iVar16 = ((int)local_a4 + 0x27U & 0xfffffffc) + 0x20;
      }
      puVar15 = (undefined4 *)FUN_1011c1d0(puVar5,iVar16);
      puVar3 = local_cc;
      if (puVar15 == (undefined4 *)0x0) {
        *puVar5 = 0;
        (*(code *)PTR_FUN_10154118)(100);
        FUN_1011c320(puVar5);
        bVar13 = true;
      }
      else {
        puVar6 = puVar25 + 0x480;
        do {
          cVar11 = '\x01';
          bVar14 = (bool)ExclusiveMonitorPass(ZEXT48(puVar6),0x10);
          if (bVar14) {
            *puVar6 = *puVar6 + 1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        DataMemoryBarrier(2,3);
        puVar15[1] = iVar16;
        bVar14 = local_dc != (undefined8 *)0x0;
        puVar15[bVar14 + 2] = param_1;
        puVar15[bVar14 + 3] = local_ac;
        puVar15[bVar14 + 4] = puVar1;
        puVar15[bVar14 + 5] = local_a8;
        puVar15[bVar14 + 6] = param_6;
        puVar15[bVar14 + 7] = param_8;
        *(byte *)(puVar15 + bVar14 + 8) = param_11;
        puVar26 = (undefined4 *)((int)puVar15 + (uint)bVar14 * 4 + 0x27 & 0xfffffffc);
        if (local_dc != (undefined8 *)0x0) {
          puVar15[2] = puVar26;
          local_cc = (undefined8 *)(puVar26 + 1);
          uVar19 = (int)puVar26 + local_c4 + 0x13 & 0xfffffff0;
          if (local_d0[2] != 0) {
            uVar24 = 0;
            local_a0 = puVar26;
            local_9c = puVar15;
            local_98 = puVar25;
            do {
              bVar9 = *(byte *)((int)local_d0 + uVar24 + 0x9c);
              *(uint *)(local_cc + uVar24) = uVar19;
              uVar21 = (uint)bVar9;
              *(uint *)((int)local_cc + (uVar24 * 2 + 1) * 4) =
                   (uint)*(byte *)((int)local_d0 + uVar21 * 8 + 0x16);
              iVar16 = *(int *)((int)(puVar3 + uVar24) + 4);
              uVar10 = *(undefined1 *)((int)local_d0 + uVar21 * 8 + 0x16);
              iVar16 = FUN_10058be0(param_6,uVar10,
                                    *(int *)(puVar3 + uVar24) + ((int)local_b8 + local_bc) * iVar16,
                                    iVar16,uVar19,uVar10);
              uVar24 = uVar24 + 1;
              uVar19 = iVar16 + 0xfU & 0xfffffff0;
              puVar25 = local_98;
              puVar26 = local_a0;
            } while (uVar24 < local_d0[2]);
          }
          local_c8 = (undefined4 *)
                     FUN_10056260(uVar19,local_c8,uVar19,param_8,-(int)local_b8,param_11);
          local_bc = 0;
          *puVar26 = local_c8;
          puVar26 = (undefined4 *)(((int)local_a4 + 0x27U & 0xfffffffc) + (int)puVar26);
          puVar15 = extraout_w12_00;
        }
        *puVar26 = 0;
        *puVar15 = FUN_10062360;
        puVar25[puVar25[0x4c9] * 5 + 0x49a] = (uint)puVar26;
        if (*(char *)((int)puVar25 + 0x1329) != '\0') {
          *puVar5 = 0;
          (*(code *)PTR_FUN_10154100)(puVar25[0x498]);
          local_d4 = (int *)0x0;
        }
      }
    }
    if (bVar13) {
      local_80 = local_50;
      piVar8 = (int *)puVar25[0x4c4];
      local_90 = CONCAT44(param_1,&local_d0);
      piVar7 = piVar8 + (local_dc != (undefined8 *)0x0);
      *piVar7 = param_1;
      piVar7[1] = local_ac;
      piVar7[2] = (int)puVar1;
      piVar7[3] = local_a8;
      piVar7[4] = param_6;
      piVar7[5] = param_8;
      *(byte *)(piVar7 + 6) = param_11;
      uStack_88 = CONCAT44(param_8,param_6);
      if (local_dc != (undefined8 *)0x0) {
        *piVar8 = (int)(piVar7 + 7);
        FUN_1005bec8(&local_90,piVar7 + 7);
      }
      FUN_10062360(piVar8);
    }
    if (local_d4 == (int *)0x0) {
      return;
    }
    *puVar5 = 0;
    return;
  }
  local_90 = 0;
  iVar16 = 0;
  uStack_88 = (ulonglong)uStack_88._4_4_ << 0x20;
  if (iVar22 == 0) {
    local_90._0_4_ = (undefined4 *)0x0;
    puVar15 = (undefined4 *)local_90;
  }
  else {
    uVar27 = FUN_10109468(local_d8[0x66e] + 0x1530,local_dc,&local_90);
    puVar3 = local_cc;
    puVar15 = (undefined4 *)local_90;
    if ((uVar27 & 1) == 0) {
      iVar16 = (int)uStack_88;
    }
    else {
      local_cc = (undefined8 *)((undefined4 *)local_90 + 1);
      uVar19 = (int)(undefined4 *)local_90 + local_c4 + 0x13 & 0xfffffff0;
      if (local_d0[2] != 0) {
        uVar24 = 0;
        do {
          bVar9 = *(byte *)((int)local_d0 + uVar24 + 0x9c);
          *(uint *)(local_cc + uVar24) = uVar19;
          uVar21 = (uint)bVar9;
          *(uint *)((int)local_cc + (uVar24 * 2 + 1) * 4) =
               (uint)*(byte *)((int)local_d0 + uVar21 * 8 + 0x16);
          uVar10 = *(undefined1 *)((int)local_d0 + uVar21 * 8 + 0x16);
          iVar16 = *(int *)((int)(puVar3 + uVar24) + 4);
          iVar16 = FUN_10058be0(param_6,uVar10,
                                *(int *)(puVar3 + uVar24) + iVar16 * ((int)local_b8 + local_bc),
                                iVar16,uVar19,uVar10);
          uVar24 = uVar24 + 1;
          uVar19 = iVar16 + 0xfU & 0xfffffff0;
        } while (uVar24 < local_d0[2]);
      }
      local_c8 = (undefined4 *)FUN_10056260(uVar19,local_c8,uVar19,param_8,-(int)local_b8,param_11);
      local_bc = 0;
      *puVar15 = local_c8;
      iVar16 = (int)uStack_88;
    }
  }
  puVar26 = local_c8;
  puVar1 = local_d0;
  local_b0 = (uint *)local_90._4_4_;
  uVar19 = local_d8[0x66e];
  local_d4 = (int *)local_bc;
  local_dc = local_cc;
  local_d8 = (uint *)(uVar19 + 0x11c0);
  if (*(char *)(uVar19 + 0x1328) != '\0') {
    puVar17 = (undefined4 *)FUN_1011c1d0(local_d8,0x34);
    if (puVar17 != (undefined4 *)0x0) {
      piVar7 = (int *)(uVar19 + 0x1200);
      do {
        cVar11 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
        if (bVar13) {
          *piVar7 = *piVar7 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      DataMemoryBarrier(2,3);
      puVar17[1] = 0x34;
      puVar17[2] = param_1;
      puVar17[3] = local_ac;
      puVar17[4] = puVar1;
      puVar17[5] = local_a8;
      puVar17[6] = local_dc;
      puVar17[7] = param_6;
      puVar17[8] = puVar26;
      puVar17[9] = param_8;
      puVar17[10] = local_d4;
      *(byte *)(puVar17 + 0xb) = param_11;
      puVar17[0xc] = puVar15;
      puVar17[0xd] = local_b0;
      puVar17[0xe] = iVar16;
      puVar15 = (undefined4 *)((int)puVar17 + 0x3fU & 0xfffffffc);
      *puVar15 = 0;
      *puVar17 = FUN_100623e0;
      *(undefined4 **)(uVar19 + *(int *)(uVar19 + 0x1324) * 0x14 + 0x1268) = puVar15;
      if (*(char *)(uVar19 + 0x1329) != '\0') {
        *local_d8 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(uVar19 + 0x1260));
        return;
      }
      goto LAB_10062330;
    }
    *local_d8 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(local_d8);
  }
  piVar7 = *(int **)(uVar19 + 0x1310);
  *piVar7 = param_1;
  piVar7[1] = local_ac;
  piVar7[2] = (int)puVar1;
  piVar7[3] = local_a8;
  piVar7[4] = (int)local_dc;
  piVar7[5] = param_6;
  piVar7[6] = (int)puVar26;
  piVar7[7] = param_8;
  piVar7[8] = (int)local_d4;
  *(byte *)(piVar7 + 9) = param_11;
  piVar7[10] = (int)puVar15;
  piVar7[0xb] = (int)local_b0;
  piVar7[0xc] = iVar16;
  FUN_100623e0(piVar7);
LAB_10062330:
  *local_d8 = 0;
  return;
}

