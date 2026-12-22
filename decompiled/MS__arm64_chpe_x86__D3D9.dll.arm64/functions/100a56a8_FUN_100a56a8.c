/*
 * FUN_100a56a8 at 100a56a8
 * undefined FUN_100a56a8(void)
 * Address ranges: 100a56a8-100a6223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a56a8(ulonglong param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  int *piVar10;
  code *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 extraout_s16;
  undefined4 extraout_s17;
  undefined4 extraout_s18;
  uint extraout_s19;
  int *local_d0;
  int iStack_cc;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  int *local_b0;
  uint local_ac;
  int *local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_70;
  uint *local_6c;
  int *local_68;
  uint local_64;
  undefined *local_60;
  uint local_5c;
  int local_58;
  int *local_54;
  char *local_50;
  
  local_64 = param_4 * 3;
  local_54 = (int *)(param_5 & 0xff);
  local_68 = (int *)(param_3 + 0x1a0);
  iVar3 = *local_68;
  local_6c = (uint *)(param_3 + 0x184);
  uVar6 = *local_6c;
  local_60 = (undefined *)
             ((*(uint *)(iVar3 + 0x1c) & *(uint *)(iVar3 + 8)) >> (ulonglong)(local_64 & 0x1f));
  local_5c = (uint)local_60 & 7;
  local_50 = (char *)(param_3 + 0x189);
  if ((local_5c != 0) == (bool)*local_50) {
    uVar11 = 4;
  }
  else {
    uVar11 = (uint)*(byte *)(param_3 + 0x188);
  }
  uVar13 = (*(uint *)(iVar3 + 0x20) & *(uint *)(iVar3 + 0xc)) >> (ulonglong)(local_64 & 0x1f) & 7;
  local_58 = param_4;
  if (uVar13 == 1) {
    if (uVar6 != 0) goto LAB_100a5a68;
    uVar6 = *(uint *)(param_3 + 0x158);
    if (uVar6 == 0) {
      uVar6 = FUN_100a5558(param_1,param_2,param_3,0);
      *(uint *)(param_3 + 0x158) = uVar6;
    }
  }
  else if (uVar13 == 2) {
    if (uVar6 != 0) goto LAB_100a5a68;
    uVar6 = *(uint *)(param_3 + 0x154);
  }
  else if (uVar13 == 3) {
    if (uVar6 != 0) goto LAB_100a5a68;
    puVar1 = (uint *)(param_3 + 0x15c);
    if (*puVar1 == 0) {
      puVar2 = (uint *)(param_3 + 0x158);
      if (*puVar2 == 0) {
        uVar6 = FUN_100a5558(param_1,param_2,param_3,0);
        *puVar2 = uVar6;
      }
      piVar12 = (int *)(param_3 + 0x18);
      uVar8 = 1;
      uVar6 = FUN_10142218(piVar12,3,1);
      *puVar1 = uVar6;
      uVar6 = FUN_10142218(piVar12,1,uVar8 & 0xffffffff);
      local_d0 = piVar12;
      local_c4 = uVar6;
      local_70 = uVar6;
      if ((*(uint *)(*local_68 + 0x44) >> 0x1d & 1) == 0) {
        local_c8 = 0;
        local_bc = *(undefined4 *)(param_3 + 0x150);
        local_b0 = (int *)0xaa;
        local_ac = 0;
        local_b8 = 0xaa;
        local_c0 = 1;
        iStack_cc = param_2;
        local_b4 = local_bc;
        FUN_10143768(&local_d0,0x28);
        local_ac = *(uint *)(param_3 + 0xac);
        local_98 = 0;
        local_94 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0xbf800000;
        local_a8 = (int *)0x1e4;
        local_b0 = (int *)0x1a4;
        local_b4 = *puVar2;
        local_b8 = 0;
        local_c0 = 7;
        local_c4 = *puVar1;
        local_c8 = 0x32;
        local_d0 = piVar12;
        iStack_cc = param_2;
        local_bc = uVar6;
        FUN_10143768(&local_d0,0x40);
      }
      else {
        uVar8 = FUN_10142218(piVar12,3,1);
        FUN_100a35c0(uVar8,param_2,param_3,*(uint *)(param_3 + 0x154) | 0x80000000);
        local_b4 = *puVar2;
        local_b0 = (int *)0xa4;
        local_ac = 0;
        local_b8 = 0xa4;
        local_c0 = 1;
        local_c8 = 0x10;
        iStack_cc = param_2;
        local_bc = (uint)uVar8;
        FUN_10143768(&local_d0,0x28);
        local_c0 = 1;
        local_b0 = (int *)0x0;
        local_ac = 0;
        local_b8 = 0;
        local_c8 = 0;
        local_d0 = piVar12;
        iStack_cc = param_2;
        local_c4 = uVar6;
        local_bc = uVar6;
        local_b4 = uVar6;
        FUN_10143768(&local_d0,0x28);
        local_ac = (uint)uVar8 | 0x80000000;
        local_a8 = (int *)0x1a4;
        local_a4 = 0;
        local_b0 = (int *)0x1a4;
        local_b4 = *puVar2;
        local_b8 = 0;
        local_c0 = 7;
        local_c4 = *puVar1;
        local_c8 = 0x32;
        local_d0 = piVar12;
        iStack_cc = param_2;
        local_bc = uVar6;
        FUN_10143768(&local_d0,0x30);
        FUN_101422d8(piVar12,uVar8 & 0xffffffff);
      }
      FUN_101422d8(piVar12,local_70);
    }
    uVar6 = *puVar1;
  }
  else {
    if ((uVar13 != 4) || (uVar6 != 0)) goto LAB_100a5a68;
    puVar1 = (uint *)(param_3 + 0x160);
    if (*puVar1 == 0) {
      puVar2 = (uint *)(param_3 + 0x158);
      if (*puVar2 == 0) {
        uVar6 = FUN_100a5558(param_1,param_2,param_3,0);
        *puVar2 = uVar6;
      }
      piVar12 = (int *)(param_3 + 0x18);
      local_c4 = FUN_10142218(piVar12,3,1);
      local_b4 = *(uint *)(param_3 + 0xac);
      *puVar1 = local_c4;
      local_84 = 0;
      local_8c = 0;
      local_88 = 0;
      local_a0 = 0;
      local_b0 = (int *)0x1e4;
      local_b8 = 0x1a4;
      local_bc = *puVar2;
      local_94 = 0x3f000000;
      local_90 = 0x3f000000;
      local_98 = 0x1e4;
      local_a4 = 0x3f800000;
      local_c0 = 7;
      local_c8 = 0x32;
      local_ac = 0x3f000000;
      local_a8 = (int *)0x3f000000;
      local_d0 = piVar12;
      iStack_cc = param_2;
      local_9c = local_b4;
      FUN_10143768(&local_d0,0x50);
    }
    uVar6 = *puVar1;
  }
  uVar11 = 3;
LAB_100a5a68:
  uVar13 = 0xf;
  puVar1 = (uint *)*local_68;
  if (((puVar1[0x11] >> 0x1e & 1) == 0) &&
     (((puVar1[7] & puVar1[2]) >> (ulonglong)(local_58 + 0x18U & 0x1f) & 1) != 0)) {
    local_68 = (int *)0x1;
    local_70 = 7;
  }
  else {
    local_68 = (int *)0x0;
    local_70 = 0xf;
  }
  if ((uVar6 == 0) &&
     (uVar7 = (puVar1[5] & puVar1[4] & *puVar1) >> (ulonglong)(local_64 & 0x1f) & 7,
     (*(uint *)(param_3 + 0x19c) & 8 << (ulonglong)uVar7) != 0)) {
    uVar11 = (puVar1[6] & puVar1[1]) >> (ulonglong)(uVar7 * 3) & 7;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar6 = (*extraout_w11)(param_1 & 0xffffffff,param_2,param_3);
    *(uint *)(param_3 + 0x18c) = uVar6;
  }
  piVar12 = (int *)param_1;
  if (local_5c == 0) {
    if (uVar6 != 0) {
      puVar9 = &DAT_101874c4;
      local_60 = &DAT_101874c8;
      if (local_68 == (int *)0x0) {
        local_60 = &DAT_101874c4;
      }
      if (((uint)local_54 & 1) != 0) {
        local_68 = (int *)uVar11;
        if (uVar11 != 4) {
          uVar13 = *local_6c;
          if (((uVar13 & 0x3f00) == 0) && (uVar13 != *(uint *)(param_3 + 0x18c))) {
            puVar9 = &DAT_101874c4;
            FUN_101422d8(param_3 + 0x18,uVar13);
            *extraout_w11_01 = 0;
          }
          piVar10 = (int *)(param_3 + 0x18);
          local_54 = piVar10;
          local_c4 = FUN_10142218(piVar10,4,1);
          bVar4 = puVar9[uVar11 - 1];
          local_d0 = piVar10;
          local_70 = local_c4;
          if (*piVar10 == 0x10040) {
            local_c8 = 0x36;
            local_b4 = 0;
            iStack_cc = param_2;
            local_c0 = (uint)bVar4;
            local_bc = uVar6;
            local_b8 = (uint)*(byte *)(uVar11 + 0x101874bf);
            FUN_10143768(&local_d0,0x20);
            local_b8 = 0xe4;
            local_b4 = 0;
            local_bc = *(uint *)(param_3 + 0xac);
            local_c0 = bVar4 ^ 0xf;
            local_a4 = 0;
            local_b0 = (int *)0x0;
            local_ac = 0;
            local_a8 = (int *)&DAT_3f800000;
            local_c8 = 0x36;
            local_c4 = local_70;
            local_d0 = local_54;
            iStack_cc = param_2;
            FUN_10143768(&local_d0,0x30);
          }
          else {
            local_bc = *(uint *)(param_3 + 0xac);
            local_b4 = bVar4 & 1;
            local_98 = 0xe4;
            local_94 = 0;
            local_b8 = 0xe4;
            local_c8 = 0x37;
            local_a8 = (int *)(bVar4 >> 3 & 1);
            local_ac = bVar4 >> 2 & 1;
            local_84 = 0;
            local_b0 = (int *)(bVar4 >> 1 & 1);
            local_88 = 0x3f800000;
            local_90 = 0;
            local_8c = 0;
            local_c0 = 0xf;
            iStack_cc = param_2;
            local_a4 = uVar6;
            local_a0 = (uint)*(byte *)(uVar11 + 0x101874bf);
            local_9c = local_bc;
            FUN_10143768(&local_d0,0x50);
          }
          uVar11 = 4;
          uVar6 = local_70;
        }
        if (*local_6c == 0) {
          *local_6c = uVar6;
          *(undefined1 *)(param_3 + 0x188) = local_68._0_1_;
          *local_50 = '\0';
        }
      }
      local_b0 = (int *)0x12345678;
      pbVar5 = local_60 + (uVar11 - 1);
      local_c0 = local_58 + 5;
      local_b4 = (uint)*(byte *)(uVar11 + 0x101874bf);
      local_c4 = 0x36;
      local_bc = CONCAT31(local_bc._1_3_,*pbVar5);
      local_d0 = piVar12;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b8 = uVar6;
      FUN_100a3000(&local_d0,0x24);
      uVar13 = *pbVar5 ^ 0xf;
    }
  }
  else {
    uVar7 = local_58 * 0x40;
    local_54 = (int *)(uVar7 + 0x2e0);
    uVar13 = (byte)(&DAT_101874cb)[local_5c] & local_70;
    local_64 = uVar7;
    if (uVar6 == 0) {
      local_ac = 0x12345678;
      puVar1 = (uint *)(param_3 + 0xc0);
      local_b4 = 0xff;
      local_b8 = *puVar1;
      local_c0 = local_58 + 5;
      local_c4 = 0x36;
      local_bc = CONCAT31(local_bc._1_3_,1);
      local_d0 = piVar12;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b0 = local_54;
      local_70 = local_c0;
      local_6c = puVar1;
      FUN_100a3000(&local_d0,0x28);
      if (((uint)local_60 & 6) != 0) {
        local_b0 = (int *)(uVar7 + 0x2f0);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *puVar1;
        local_c4 = 0x36;
        local_c0 = local_70;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_100a3000(&local_d0,0x28);
      }
      if (2 < local_5c) {
        local_c4 = 0x36;
        local_b0 = (int *)(local_64 + 0x300);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *local_6c;
        local_c0 = local_70;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_100a3000(&local_d0,0x28);
      }
      if ((((uint)local_60 >> 2 & 1) != 0) || (local_68 != (int *)0x0)) {
        local_c4 = 0x36;
        local_bc = CONCAT31(local_bc._1_3_,4);
        local_b0 = (int *)(local_64 + local_5c * 0x10 + 0x2d0);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *local_6c;
        local_c0 = local_70;
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_100a3000(&local_d0,0x28);
      }
    }
    else {
      uVar7 = uVar6;
      if (uVar11 != 4) {
        uVar7 = *local_6c;
        if (((uVar7 & 0x3f00) == 0) && (uVar7 != *(uint *)(param_3 + 0x18c))) {
          FUN_101422d8(param_3 + 0x18,uVar7);
          *extraout_w11_00 = 0;
        }
        piVar10 = (int *)(param_3 + 0x18);
        uVar7 = FUN_10142218(piVar10,4,1);
        local_b4 = *(uint *)(param_3 + 0xac);
        local_84 = 0;
        local_94 = 0;
        local_98 = 0xe4;
        local_b0 = (int *)0xe4;
        local_b8 = (uint)*(byte *)(uVar11 + 0x101874bf);
        local_ac = 0x3f800000;
        local_c0 = 0xf;
        local_c8 = 0x32;
        local_d0 = piVar10;
        iStack_cc = param_2;
        local_c4 = uVar7;
        local_bc = uVar6;
        local_a0 = extraout_s19;
        local_9c = local_b4;
        local_90 = extraout_s18;
        local_8c = extraout_s17;
        local_88 = extraout_s16;
        FUN_10143768(&local_d0,0x50);
      }
      if (*local_6c == 0) {
        *(char *)(param_3 + 0x188) = (char)uVar11;
        *local_6c = uVar7;
        *local_50 = '\x01';
      }
      local_6c = (uint *)(param_3 + 0xc0);
      local_b4 = 0xe4;
      local_c4 = 0x11;
      local_c0 = local_58 + 5;
      local_a8 = local_54;
      local_a4 = 0x12345678;
      local_b0 = (int *)*local_6c;
      local_ac = 0xe4;
      local_bc = CONCAT31(local_bc._1_3_,1);
      local_d0 = piVar12;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b8 = uVar7;
      local_70 = local_c0;
      FUN_100a3000(&local_d0,0x30);
      if (((uint)local_60 & 6) != 0) {
        local_c4 = 0x11;
        local_b0 = (int *)*local_6c;
        local_c0 = local_70;
        local_a8 = (int *)(local_64 + 0x2f0);
        local_a4 = 0x12345678;
        local_b4 = 0xe4;
        local_ac = 0xe4;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar7;
        FUN_100a3000(&local_d0,0x30);
      }
      if (2 < local_5c) {
        local_c4 = 0x11;
        local_b0 = (int *)*local_6c;
        local_c0 = local_70;
        local_a8 = (int *)(local_64 + 0x300);
        local_a4 = 0x12345678;
        local_b4 = 0xe4;
        local_ac = 0xe4;
        local_bc = CONCAT31(local_bc._1_3_,4);
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar7;
        FUN_100a3000(&local_d0,0x30);
      }
      if ((((uint)local_60 >> 2 & 1) != 0) || (local_68 != (int *)0x0)) {
        local_bc = CONCAT31(local_bc._1_3_,8);
        local_c4 = 0x11;
        local_c0 = local_70;
        local_a8 = (int *)(local_64 + local_5c * 0x10 + 0x2d0);
        local_a4 = 0x12345678;
        local_b0 = (int *)*local_6c;
        local_b4 = 0xe4;
        local_ac = 0xe4;
        local_d0 = piVar12;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar7;
        FUN_100a3000(&local_d0,0x30);
      }
    }
  }
  local_c0 = local_58 + 5;
  if ((uVar13 < 9) && ((0x116U >> (ulonglong)(uVar13 & 0x1f) & 1) != 0)) {
    uVar6 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    local_bc = CONCAT31(local_bc._1_3_,(char)uVar13);
    local_b0 = *(int **)(&DAT_10187410 +
                        (int)LZCOUNT((uVar6 >> 4 | (uVar6 & 0xf0f0f0f) << 4) << 0x18) * 4);
    local_c4 = 0x36;
    local_ac = 0x12345678;
    local_b8 = *(undefined4 *)(param_3 + 0xa8);
    local_b4 = 0x1e4;
    local_d0 = piVar12;
    iStack_cc = param_3;
    local_c8 = param_2;
    FUN_100a3000(&local_d0,0x28);
  }
  else if (uVar13 != 0) {
    local_a0 = 0x12345678;
    local_a8 = (int *)0x0;
    local_a4 = 0x3f800000;
    local_b8 = *(undefined4 *)(param_3 + 0xac);
    local_b0 = (int *)0x0;
    local_ac = 0;
    local_bc = CONCAT31(local_bc._1_3_,(char)uVar13);
    local_c4 = 0x36;
    local_b4 = 0x1e4;
    local_d0 = piVar12;
    iStack_cc = param_3;
    local_c8 = param_2;
    FUN_100a3000(&local_d0,0x34);
  }
  return;
}

