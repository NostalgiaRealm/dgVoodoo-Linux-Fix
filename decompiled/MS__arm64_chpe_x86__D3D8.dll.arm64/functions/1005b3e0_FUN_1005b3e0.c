/*
 * FUN_1005b3e0 at 1005b3e0
 * undefined FUN_1005b3e0(void)
 * Address ranges: 1005b3e0-1005bec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b3e0(int param_1,int param_2,uint *param_3,undefined8 *param_4,int param_5,
                 undefined4 *param_6,int param_7,int param_8,byte param_9,undefined4 param_10,
                 byte param_11)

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
  bool bVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int extraout_w12;
  int iVar24;
  undefined4 *extraout_w12_00;
  int extraout_w13;
  ulonglong uVar25;
  int extraout_w14;
  uint uVar26;
  uint *puVar27;
  undefined4 *puVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 *local_d8;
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
  uint *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  uint *local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  uint local_70;
  int local_6c;
  uint *local_68;
  undefined4 local_50;
  
  local_9c = param_3 + 2;
  local_c0 = 0;
  local_b8 = 0;
  local_c4 = *local_9c << 3;
  local_d0 = param_3;
  local_cc = param_4;
  local_c8 = param_6;
  local_bc = param_8;
  local_ac = param_2;
  local_a0 = param_6;
  puVar17 = (undefined4 *)FUN_1011c320(*(int *)(param_1 + 0xd9b8) + 0x11c0);
  if (*(char *)(extraout_w14 + 0x1328) == '\0') {
    iVar18 = local_b8._4_4_;
    iVar24 = extraout_w12;
  }
  else {
    if (*param_3 != *(uint *)(extraout_w13 + 0x1dc4)) {
      *(uint *)(extraout_w13 + 0x1dc4) = *param_3;
      local_a4 = (undefined4 *)(param_1 + 0xda34);
      puVar17 = (undefined4 *)FUN_1005e720(local_a4,param_3);
      if (puVar17 == (undefined4 *)0x0) {
        local_d8 = (undefined8 *)FUN_1011e1a0(0xb0);
        puVar17 = (undefined4 *)0x0;
        if (local_d8 != (undefined8 *)0x0) {
          uVar32 = *(undefined8 *)param_3;
          uVar31 = *(undefined8 *)(param_3 + 6);
          uVar30 = *(undefined8 *)(param_3 + 4);
          puVar1 = (uint *)(param_1 + 0xda3c);
          local_d8[1] = *(undefined8 *)(param_3 + 2);
          *local_d8 = uVar32;
          local_d8[3] = uVar31;
          local_d8[2] = uVar30;
          uVar32 = *(undefined8 *)(param_3 + 8);
          uVar31 = *(undefined8 *)(param_3 + 0xe);
          uVar30 = *(undefined8 *)(param_3 + 0xc);
          local_d8[5] = *(undefined8 *)(param_3 + 10);
          local_d8[4] = uVar32;
          local_d8[7] = uVar31;
          local_d8[6] = uVar30;
          uVar32 = *(undefined8 *)(param_3 + 0x10);
          uVar31 = *(undefined8 *)(param_3 + 0x16);
          uVar30 = *(undefined8 *)(param_3 + 0x14);
          local_d8[9] = *(undefined8 *)(param_3 + 0x12);
          local_d8[8] = uVar32;
          local_d8[0xb] = uVar31;
          local_d8[10] = uVar30;
          uVar32 = *(undefined8 *)(param_3 + 0x18);
          uVar31 = *(undefined8 *)(param_3 + 0x1e);
          uVar30 = *(undefined8 *)(param_3 + 0x1c);
          local_d8[0xd] = *(undefined8 *)(param_3 + 0x1a);
          local_d8[0xc] = uVar32;
          local_d8[0xf] = uVar31;
          local_d8[0xe] = uVar30;
          uVar32 = *(undefined8 *)(param_3 + 0x20);
          uVar31 = *(undefined8 *)(param_3 + 0x26);
          uVar30 = *(undefined8 *)(param_3 + 0x24);
          local_d8[0x11] = *(undefined8 *)(param_3 + 0x22);
          local_d8[0x10] = uVar32;
          local_d8[0x13] = uVar31;
          local_d8[0x12] = uVar30;
          uVar30 = *(undefined8 *)(param_3 + 0x28);
          local_d8[0x15] = *(undefined8 *)(param_3 + 0x2a);
          local_d8[0x14] = uVar30;
          uVar21 = *puVar1;
          uVar29 = (ulonglong)*param_3;
          uVar26 = 0;
          if (uVar21 == 0) {
LAB_1005b56c:
            local_d4 = (int *)(param_1 + 0xda38);
            local_68 = (uint *)(param_1 + 0xda40);
            uVar23 = *local_68;
            local_b0 = puVar1;
            local_a8 = puVar1;
            if (uVar23 == uVar21) {
              local_6c = 0x10;
              if (uVar23 != 0) {
                local_6c = uVar23 << 1;
              }
              iVar18 = 0x100;
              if (uVar23 != 0) {
                iVar18 = uVar23 << 5;
              }
              local_70 = FUN_1011e290(iVar18 + 0x7f);
              if (local_70 != 0) {
                uVar23 = local_70 + 0x7f & 0xffffff80;
                uVar21 = 0;
                if (*local_b0 != 0) {
                  do {
                    puVar3 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10);
                    puVar4 = (undefined8 *)(uVar23 + uVar21 * 0x10);
                    uVar21 = uVar21 + 1;
                    uVar30 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar30;
                  } while (uVar21 < *(uint *)(param_1 + 0xda3c));
                }
                local_b0 = (uint *)(param_1 + 0xc000);
                FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda34));
                local_b0[0x68d] = local_70;
                *(uint *)(param_1 + 0xda38) = uVar23;
                *(int *)(param_1 + 0xda40) = local_6c;
              }
            }
            uVar21 = *(uint *)(param_1 + 0xda3c);
            if (*local_68 != uVar21) {
              if (uVar26 < uVar21) {
                do {
                  puVar3 = (undefined8 *)(*(int *)(param_1 + 0xda38) + uVar21 * 0x10);
                  uVar21 = uVar21 - 1;
                  puVar3[1] = puVar3[-1];
                  *puVar3 = puVar3[-2];
                } while (uVar26 < uVar21);
              }
              *local_a8 = *local_a8 + 1;
              *(uint *)(*local_d4 + uVar26 * 0x10 + 8) = *param_3;
              *(undefined8 **)(*local_d4 + uVar26 * 0x10 + 0xc) = local_d8;
              *(ulonglong *)(*local_d4 + uVar26 * 0x10) = uVar29;
            }
          }
          else {
            uVar23 = 0;
            uVar20 = uVar21;
            do {
              uVar26 = uVar20 + uVar23 >> 1;
              uVar25 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar26 * 0x10);
              uVar14 = uVar26;
              if (uVar25 <= uVar29) {
                if (uVar29 <= uVar25) break;
                uVar23 = uVar26 + 1;
                uVar26 = uVar23;
                uVar14 = uVar20;
              }
              uVar20 = uVar14;
            } while (uVar20 != uVar23);
            if ((uVar26 == uVar21) ||
               (puVar2 = (ulonglong *)(*(int *)(param_1 + 0xda38) + uVar26 * 0x10),
               *puVar2 != uVar29)) goto LAB_1005b56c;
            *(undefined8 **)((int)puVar2 + 0xc) = local_d8;
          }
          puVar17 = (undefined4 *)FUN_1005e720(local_a4,param_3);
          if (puVar17 != (undefined4 *)0x0) goto LAB_1005b6f4;
        }
        uVar22 = 0;
      }
      else {
LAB_1005b6f4:
        uVar22 = *puVar17;
      }
      *(undefined4 *)(param_1 + 0xddc8) = uVar22;
    }
    local_d0 = *(uint **)(param_1 + 0xddc8);
    if (local_d0 == (uint *)0x0) {
      iVar18 = local_b8._4_4_;
    }
    else {
      local_d8 = (undefined8 *)0x0;
      FUN_10056120(puVar17,local_a0,param_7,param_9,&local_b8,&local_d8);
      param_5 = (int)local_d8 + (1 - (int)local_b8);
      uVar21 = 0;
      if (*local_9c != 0) {
        do {
          iVar18 = uVar21 + 0x9c;
          uVar21 = uVar21 + 1;
          local_c0 = local_c0 +
                     (uint)*(byte *)((int)param_3 +
                                    (uint)*(byte *)((int)param_3 + iVar18) * 8 + 0x16) * param_5 +
                     0x10;
        } while (uVar21 < *local_9c);
      }
      iVar18 = ((uint)param_9 * 2 + 2) * param_7;
      local_b8 = CONCAT44(iVar18,(int)local_b8);
    }
    iVar24 = 1;
  }
  puVar1 = local_d0;
  local_50 = CONCAT31(local_50._1_3_,param_9);
  local_a8 = (uint *)(iVar18 + local_c0 + local_c4);
  local_d8 = (undefined8 *)((int)local_a8 + 0x24);
  if (local_d8 < (undefined8 *)0x3f00 && iVar24 != 0) {
    puVar27 = *(uint **)(param_1 + 0xd9b8);
    puVar5 = puVar27 + 0x470;
    bVar12 = true;
    bVar15 = (char)puVar27[0x4ca] == '\0';
    local_d4 = (int *)(uint)param_11;
    if ((char)puVar27[0x4ca] != '\0') {
      if (local_d8 == (undefined8 *)0x0) {
        iVar18 = 0x1c;
      }
      else {
        iVar18 = ((int)local_a8 + 0x27U & 0xfffffffc) + 0x20;
      }
      puVar17 = (undefined4 *)FUN_1011c1d0(puVar5,iVar18);
      puVar3 = local_cc;
      if (puVar17 == (undefined4 *)0x0) {
        *puVar5 = 0;
        (*(code *)PTR_FUN_10154118)(100);
        FUN_1011c320(puVar5);
        bVar15 = true;
      }
      else {
        puVar6 = puVar27 + 0x480;
        do {
          cVar11 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(ZEXT48(puVar6),0x10);
          if (bVar16) {
            *puVar6 = *puVar6 + 1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        DataMemoryBarrier(2,3);
        puVar17[1] = iVar18;
        bVar16 = local_d8 != (undefined8 *)0x0;
        puVar17[bVar16 + 2] = param_1;
        puVar17[bVar16 + 3] = local_ac;
        puVar17[bVar16 + 4] = puVar1;
        puVar17[bVar16 + 5] = param_5;
        puVar17[bVar16 + 6] = param_7;
        *(byte *)(puVar17 + bVar16 + 7) = param_9;
        *(undefined1 *)(puVar17 + bVar16 + 8) = local_d4._0_1_;
        puVar28 = (undefined4 *)((int)puVar17 + (uint)bVar16 * 4 + 0x27 & 0xfffffffc);
        if (local_d8 != (undefined8 *)0x0) {
          puVar17[2] = puVar28;
          local_cc = (undefined8 *)(puVar28 + 1);
          uVar21 = (int)puVar28 + local_c4 + 0x13 & 0xfffffff0;
          if (local_d0[2] != 0) {
            uVar26 = 0;
            local_a4 = puVar28;
            local_a0 = puVar17;
            local_9c = puVar27;
            do {
              bVar9 = *(byte *)((int)local_d0 + uVar26 + 0x9c);
              *(uint *)(local_cc + uVar26) = uVar21;
              uVar23 = (uint)bVar9;
              *(uint *)((int)local_cc + (uVar26 * 2 + 1) * 4) =
                   (uint)*(byte *)((int)local_d0 + uVar23 * 8 + 0x16);
              iVar18 = *(int *)((int)(puVar3 + uVar26) + 4);
              uVar10 = *(undefined1 *)((int)local_d0 + uVar23 * 8 + 0x16);
              iVar18 = FUN_10058be0(param_5,uVar10,
                                    *(int *)(puVar3 + uVar26) + ((int)local_b8 + local_bc) * iVar18,
                                    iVar18,uVar21,uVar10);
              uVar26 = uVar26 + 1;
              uVar21 = iVar18 + 0xfU & 0xfffffff0;
              puVar27 = local_9c;
              puVar28 = local_a4;
            } while (uVar26 < local_d0[2]);
          }
          local_c8 = (undefined4 *)
                     FUN_10056260(uVar21,local_c8,uVar21,param_7,-(int)local_b8,param_9);
          local_bc = 0;
          *puVar28 = local_c8;
          puVar28 = (undefined4 *)(((int)local_a8 + 0x27U & 0xfffffffc) + (int)puVar28);
          puVar17 = extraout_w12_00;
        }
        *puVar28 = 0;
        *puVar17 = FUN_1005c070;
        puVar27[puVar27[0x4c9] * 5 + 0x49a] = (uint)puVar28;
        if (*(char *)((int)puVar27 + 0x1329) != '\0') {
          *puVar5 = 0;
          (*(code *)PTR_FUN_10154100)(puVar27[0x498]);
          bVar12 = false;
        }
      }
    }
    if (bVar15) {
      local_80 = local_50;
      piVar8 = (int *)puVar27[0x4c4];
      local_90 = CONCAT44(param_1,&local_d0);
      piVar7 = piVar8 + (local_d8 != (undefined8 *)0x0);
      *piVar7 = param_1;
      piVar7[1] = local_ac;
      piVar7[2] = (int)puVar1;
      piVar7[3] = param_5;
      piVar7[4] = param_7;
      *(byte *)(piVar7 + 5) = param_9;
      *(undefined1 *)(piVar7 + 6) = local_d4._0_1_;
      uStack_88 = CONCAT44(param_7,param_5);
      if (local_d8 != (undefined8 *)0x0) {
        *piVar8 = (int)(piVar7 + 7);
        FUN_1005bec8(&local_90,piVar7 + 7);
      }
      FUN_1005c070(piVar8);
    }
    if (!bVar12) {
      return;
    }
    *puVar5 = 0;
    return;
  }
  local_90 = 0;
  iVar18 = 0;
  uStack_88 = (ulonglong)uStack_88._4_4_ << 0x20;
  if (iVar24 == 0) {
    local_90._0_4_ = (undefined4 *)0x0;
    puVar17 = (undefined4 *)local_90;
  }
  else {
    uVar29 = FUN_10109468(*(int *)(param_1 + 0xd9b8) + 0x1530,local_d8,&local_90);
    puVar3 = local_cc;
    puVar17 = (undefined4 *)local_90;
    if ((uVar29 & 1) == 0) {
      iVar18 = (int)uStack_88;
    }
    else {
      local_cc = (undefined8 *)((undefined4 *)local_90 + 1);
      uVar21 = (int)(undefined4 *)local_90 + local_c4 + 0x13 & 0xfffffff0;
      if (local_d0[2] != 0) {
        uVar26 = 0;
        do {
          bVar9 = *(byte *)((int)local_d0 + uVar26 + 0x9c);
          *(uint *)(local_cc + uVar26) = uVar21;
          uVar23 = (uint)bVar9;
          *(uint *)((int)local_cc + (uVar26 * 2 + 1) * 4) =
               (uint)*(byte *)((int)local_d0 + uVar23 * 8 + 0x16);
          uVar10 = *(undefined1 *)((int)local_d0 + uVar23 * 8 + 0x16);
          iVar18 = *(int *)((int)(puVar3 + uVar26) + 4);
          iVar18 = FUN_10058be0(param_5,uVar10,
                                *(int *)(puVar3 + uVar26) + iVar18 * ((int)local_b8 + local_bc),
                                iVar18,uVar21,uVar10);
          uVar26 = uVar26 + 1;
          uVar21 = iVar18 + 0xfU & 0xfffffff0;
        } while (uVar26 < local_d0[2]);
      }
      local_c8 = (undefined4 *)FUN_10056260(uVar21,local_c8,uVar21,param_7,-(int)local_b8,param_9);
      local_bc = 0;
      *puVar17 = local_c8;
      iVar18 = (int)uStack_88;
    }
  }
  puVar13 = local_c8;
  puVar1 = local_d0;
  local_b0 = (uint *)local_90._4_4_;
  iVar24 = *(int *)(param_1 + 0xd9b8);
  local_d4 = (int *)local_bc;
  local_d8 = local_cc;
  puVar28 = (undefined4 *)(iVar24 + 0x11c0);
  if (*(char *)(iVar24 + 0x1328) != '\0') {
    puVar19 = (undefined4 *)FUN_1011c1d0(puVar28,0x34);
    if (puVar19 != (undefined4 *)0x0) {
      piVar7 = (int *)(iVar24 + 0x1200);
      do {
        cVar11 = '\x01';
        bVar15 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
        if (bVar15) {
          *piVar7 = *piVar7 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      DataMemoryBarrier(2,3);
      puVar19[1] = 0x34;
      puVar19[2] = param_1;
      puVar19[3] = local_ac;
      puVar19[4] = puVar1;
      puVar19[5] = local_d8;
      puVar19[6] = param_5;
      puVar19[7] = puVar13;
      puVar19[8] = param_7;
      puVar19[9] = local_d4;
      *(byte *)(puVar19 + 10) = param_9;
      *(byte *)(puVar19 + 0xb) = param_11;
      puVar19[0xc] = puVar17;
      puVar19[0xd] = local_b0;
      puVar19[0xe] = iVar18;
      puVar17 = (undefined4 *)((int)puVar19 + 0x3fU & 0xfffffffc);
      *puVar17 = 0;
      *puVar19 = FUN_1005c150;
      *(undefined4 **)(iVar24 + *(int *)(iVar24 + 0x1324) * 0x14 + 0x1268) = puVar17;
      if (*(char *)(iVar24 + 0x1329) != '\0') {
        *puVar28 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar24 + 0x1260));
        return;
      }
      goto LAB_1005bea0;
    }
    *puVar28 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar28);
  }
  piVar7 = *(int **)(iVar24 + 0x1310);
  *piVar7 = param_1;
  piVar7[1] = local_ac;
  piVar7[2] = (int)puVar1;
  piVar7[3] = (int)local_d8;
  piVar7[4] = param_5;
  piVar7[5] = (int)puVar13;
  piVar7[6] = param_7;
  piVar7[7] = (int)local_d4;
  *(byte *)(piVar7 + 8) = param_9;
  *(byte *)(piVar7 + 9) = param_11;
  piVar7[10] = (int)puVar17;
  piVar7[0xb] = (int)local_b0;
  piVar7[0xc] = iVar18;
  FUN_1005c150(piVar7);
LAB_1005bea0:
  *puVar28 = 0;
  return;
}

