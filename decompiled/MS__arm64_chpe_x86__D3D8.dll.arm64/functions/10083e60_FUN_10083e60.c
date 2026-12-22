/*
 * FUN_10083e60 at 10083e60
 * undefined FUN_10083e60(void)
 * Address ranges: 10083e60-10084923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083e60(ulonglong param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined *puVar8;
  int *piVar9;
  code *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  uint uVar10;
  int *piVar11;
  uint uVar12;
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
  undefined4 uStack_8c;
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
  local_68 = (int *)(param_3 + 0x19c);
  iVar4 = *local_68;
  local_6c = (uint *)(param_3 + 0x180);
  uVar5 = *local_6c;
  local_60 = (undefined *)
             ((*(uint *)(iVar4 + 0x1c) & *(uint *)(iVar4 + 8)) >> (ulonglong)(local_64 & 0x1f));
  local_5c = (uint)local_60 & 7;
  local_50 = (char *)(param_3 + 0x185);
  if ((local_5c != 0) == (bool)*local_50) {
    uVar10 = 4;
  }
  else {
    uVar10 = (uint)*(byte *)(param_3 + 0x184);
  }
  uVar12 = (*(uint *)(iVar4 + 0x20) & *(uint *)(iVar4 + 0xc)) >> (ulonglong)(local_64 & 0x1f) & 7;
  local_58 = param_4;
  if (uVar12 == 1) {
    if (uVar5 != 0) goto LAB_10084168;
    uVar5 = *(uint *)(param_3 + 0x158);
    if (uVar5 == 0) {
      uVar5 = FUN_10083d10(param_1,param_2,param_3,0);
      *(uint *)(param_3 + 0x158) = uVar5;
    }
  }
  else if (uVar12 == 2) {
    if (uVar5 != 0) goto LAB_10084168;
    uVar5 = *(uint *)(param_3 + 0x154);
  }
  else {
    if ((uVar12 != 3) || (uVar5 != 0)) goto LAB_10084168;
    puVar1 = (uint *)(param_3 + 0x15c);
    if (*puVar1 == 0) {
      piVar11 = (int *)(param_3 + 0x158);
      if (*piVar11 == 0) {
        iVar4 = FUN_10083d10(param_1,param_2,param_3,0);
        *piVar11 = iVar4;
      }
      piVar9 = (int *)(param_3 + 0x18);
      uVar7 = 1;
      uVar5 = FUN_1010a3b8(piVar9,3,1);
      *puVar1 = uVar5;
      uVar5 = FUN_1010a3b8(piVar9,1,uVar7 & 0xffffffff);
      local_d0 = piVar9;
      local_c4 = uVar5;
      local_70 = uVar5;
      if ((*(uint *)(*local_68 + 0x44) >> 0x1d & 1) == 0) {
        local_c8 = 0;
        local_bc = *(undefined4 *)(param_3 + 0x150);
        local_b0 = (int *)0xaa;
        local_ac = 0;
        local_b8 = 0xaa;
        local_c0 = 1;
        iStack_cc = param_2;
        local_b4 = local_bc;
        FUN_1010b750(&local_d0,0x28);
        local_a8 = (int *)0x1e4;
        local_a4 = 0;
        local_ac = *(uint *)(param_3 + 0xac);
        local_98 = 0;
        local_94 = 0;
        local_a0 = 0;
        local_9c = 0xbf800000;
        local_b0 = (int *)0x1a4;
        local_b4 = *piVar11;
        local_b8 = 0;
        local_c0 = 7;
        local_c4 = *puVar1;
        local_c8 = 0x32;
        local_d0 = piVar9;
        iStack_cc = param_2;
        local_bc = uVar5;
        FUN_1010b750(&local_d0,0x40);
      }
      else {
        uVar7 = FUN_1010a3b8(piVar9,3,1);
        FUN_10081de8(uVar7,param_2,param_3,*(uint *)(param_3 + 0x154) | 0x80000000);
        local_b4 = *piVar11;
        local_b0 = (int *)0xa4;
        local_ac = 0;
        local_b8 = 0xa4;
        local_c0 = 1;
        local_c8 = 0x10;
        iStack_cc = param_2;
        local_bc = (uint)uVar7;
        FUN_1010b750(&local_d0,0x28);
        local_c0 = 1;
        local_b0 = (int *)0x0;
        local_ac = 0;
        local_b8 = 0;
        local_c8 = 0;
        local_d0 = piVar9;
        iStack_cc = param_2;
        local_c4 = uVar5;
        local_bc = uVar5;
        local_b4 = uVar5;
        FUN_1010b750(&local_d0,0x28);
        local_ac = (uint)uVar7 | 0x80000000;
        local_a8 = (int *)0x1a4;
        local_a4 = 0;
        local_b0 = (int *)0x1a4;
        local_b4 = *piVar11;
        local_b8 = 0;
        local_c0 = 7;
        local_c4 = *puVar1;
        local_c8 = 0x32;
        local_d0 = piVar9;
        iStack_cc = param_2;
        local_bc = uVar5;
        FUN_1010b750(&local_d0,0x30);
        FUN_1010a478(piVar9,uVar7 & 0xffffffff);
      }
      FUN_1010a478(piVar9,local_70);
    }
    uVar5 = *puVar1;
  }
  uVar10 = 3;
LAB_10084168:
  uVar12 = 0xf;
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
  if ((uVar5 == 0) &&
     (uVar6 = (puVar1[5] & puVar1[4] & *puVar1) >> (ulonglong)(local_64 & 0x1f) & 7,
     (*(uint *)(param_3 + 0x198) & 8 << (ulonglong)uVar6) != 0)) {
    uVar10 = (puVar1[6] & puVar1[1]) >> (ulonglong)(uVar6 * 3) & 7;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar5 = (*extraout_w11)(param_1 & 0xffffffff,param_2,param_3);
    *(uint *)(param_3 + 0x188) = uVar5;
  }
  piVar11 = (int *)param_1;
  if (local_5c == 0) {
    if (uVar5 != 0) {
      puVar8 = &DAT_1014b9e4;
      local_60 = &DAT_1014b9e8;
      if (local_68 == (int *)0x0) {
        local_60 = &DAT_1014b9e4;
      }
      if (((uint)local_54 & 1) != 0) {
        local_68 = (int *)uVar10;
        if (uVar10 != 4) {
          uVar12 = *local_6c;
          if (((uVar12 & 0x3f00) == 0) && (uVar12 != *(uint *)(param_3 + 0x188))) {
            puVar8 = &DAT_1014b9e4;
            FUN_1010a478(param_3 + 0x18,uVar12);
            *extraout_w11_01 = 0;
          }
          piVar9 = (int *)(param_3 + 0x18);
          local_54 = piVar9;
          local_c4 = FUN_1010a3b8(piVar9,4,1);
          bVar2 = puVar8[uVar10 - 1];
          uVar10 = (uint)*(byte *)((int)&DAT_1014b9dc + uVar10 + 3);
          local_d0 = piVar9;
          local_70 = local_c4;
          if (*piVar9 == 0x10040) {
            local_c8 = 0x36;
            local_b4 = 0;
            iStack_cc = param_2;
            local_c0 = (uint)bVar2;
            local_bc = uVar5;
            local_b8 = uVar10;
            FUN_1010b750(&local_d0,0x20);
            local_b8 = 0xe4;
            local_b4 = 0;
            local_bc = *(uint *)(param_3 + 0xac);
            local_c0 = bVar2 ^ 0xf;
            local_a4 = 0;
            local_b0 = (int *)0x0;
            local_ac = 0;
            local_a8 = (int *)0x3f800000;
            local_c8 = 0x36;
            local_c4 = local_70;
            local_d0 = local_54;
            iStack_cc = param_2;
            FUN_1010b750(&local_d0,0x30);
          }
          else {
            local_bc = *(uint *)(param_3 + 0xac);
            local_b4 = bVar2 & 1;
            local_98 = 0xe4;
            local_94 = 0;
            local_b8 = 0xe4;
            local_c8 = 0x37;
            local_a8 = (int *)(bVar2 >> 3 & 1);
            local_ac = bVar2 >> 2 & 1;
            local_84 = 0;
            local_b0 = (int *)(bVar2 >> 1 & 1);
            local_88 = 0x3f800000;
            local_90 = 0;
            uStack_8c = 0;
            local_c0 = 0xf;
            iStack_cc = param_2;
            local_a4 = uVar5;
            local_a0 = uVar10;
            local_9c = local_bc;
            FUN_1010b750(&local_d0,0x50);
          }
          uVar10 = 4;
          uVar5 = local_70;
        }
        if (*local_6c == 0) {
          *local_6c = uVar5;
          *(undefined1 *)(param_3 + 0x184) = local_68._0_1_;
          *local_50 = '\0';
        }
      }
      local_b0 = (int *)0x12345678;
      pbVar3 = local_60 + (uVar10 - 1);
      local_c0 = local_58 + 5;
      local_b4 = (uint)*(byte *)((int)&DAT_1014b9dc + uVar10 + 3);
      local_c4 = 0x36;
      local_bc = CONCAT31(local_bc._1_3_,*pbVar3);
      local_d0 = piVar11;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b8 = uVar5;
      FUN_10081828(&local_d0,0x24);
      uVar12 = *pbVar3 ^ 0xf;
    }
  }
  else {
    uVar6 = local_58 * 0x40;
    local_54 = (int *)(uVar6 + 0x2e0);
    uVar12 = (byte)(&DAT_1014b9eb)[local_5c] & local_70;
    local_64 = uVar6;
    if (uVar5 == 0) {
      local_ac = 0x12345678;
      puVar1 = (uint *)(param_3 + 0xc0);
      local_b4 = 0xff;
      local_b8 = *puVar1;
      local_c0 = local_58 + 5;
      local_c4 = 0x36;
      local_bc = CONCAT31(local_bc._1_3_,1);
      local_d0 = piVar11;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b0 = local_54;
      local_70 = local_c0;
      local_6c = puVar1;
      FUN_10081828(&local_d0,0x28);
      if (((uint)local_60 & 6) != 0) {
        local_b0 = (int *)(uVar6 + 0x2f0);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *puVar1;
        local_c4 = 0x36;
        local_c0 = local_70;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_10081828(&local_d0,0x28);
      }
      if (2 < local_5c) {
        local_c4 = 0x36;
        local_b0 = (int *)(local_64 + 0x300);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *local_6c;
        local_c0 = local_70;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_10081828(&local_d0,0x28);
      }
      if ((((uint)local_60 >> 2 & 1) != 0) || (local_68 != (int *)0x0)) {
        local_c4 = 0x36;
        local_bc = CONCAT31(local_bc._1_3_,4);
        local_b0 = (int *)(local_64 + local_5c * 0x10 + 0x2d0);
        local_ac = 0x12345678;
        local_b4 = 0xff;
        local_b8 = *local_6c;
        local_c0 = local_70;
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        FUN_10081828(&local_d0,0x28);
      }
    }
    else {
      uVar6 = uVar5;
      if (uVar10 != 4) {
        uVar6 = *local_6c;
        if (((uVar6 & 0x3f00) == 0) && (uVar6 != *(uint *)(param_3 + 0x188))) {
          FUN_1010a478(param_3 + 0x18,uVar6);
          *extraout_w11_00 = 0;
        }
        piVar9 = (int *)(param_3 + 0x18);
        uVar6 = FUN_1010a3b8(piVar9,4,1);
        local_84 = 0;
        local_b4 = *(uint *)(param_3 + 0xac);
        local_94 = 0;
        local_98 = 0xe4;
        local_b0 = (int *)0xe4;
        local_b8 = (uint)*(byte *)((int)&DAT_1014b9dc + uVar10 + 3);
        local_c8 = 0x32;
        local_c0 = 0xf;
        local_d0 = piVar9;
        iStack_cc = param_2;
        local_c4 = uVar6;
        local_bc = uVar5;
        local_a0 = extraout_s19;
        local_9c = local_b4;
        local_90 = extraout_s18;
        uStack_8c = extraout_s17;
        local_88 = extraout_s16;
        FUN_1010b750(&local_d0,0x50);
      }
      if (*local_6c == 0) {
        *(char *)(param_3 + 0x184) = (char)uVar10;
        *local_6c = uVar6;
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
      local_d0 = piVar11;
      iStack_cc = param_3;
      local_c8 = param_2;
      local_b8 = uVar6;
      local_70 = local_c0;
      FUN_10081828(&local_d0,0x30);
      if (((uint)local_60 & 6) != 0) {
        local_c4 = 0x11;
        local_b0 = (int *)*local_6c;
        local_c0 = local_70;
        local_a8 = (int *)(local_64 + 0x2f0);
        local_a4 = 0x12345678;
        local_b4 = 0xe4;
        local_ac = 0xe4;
        local_bc = CONCAT31(local_bc._1_3_,2);
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar6;
        FUN_10081828(&local_d0,0x30);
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
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar6;
        FUN_10081828(&local_d0,0x30);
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
        local_d0 = piVar11;
        iStack_cc = param_3;
        local_c8 = param_2;
        local_b8 = uVar6;
        FUN_10081828(&local_d0,0x30);
      }
    }
  }
  local_c0 = local_58 + 5;
  if ((uVar12 < 9) && ((0x116U >> (ulonglong)(uVar12 & 0x1f) & 1) != 0)) {
    uVar5 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    local_bc = CONCAT31(local_bc._1_3_,(char)uVar12);
    local_b0 = *(int **)(&DAT_1014b9a0 +
                        (int)LZCOUNT((uVar5 >> 4 | (uVar5 & 0xf0f0f0f) << 4) << 0x18) * 4);
    local_c4 = 0x36;
    local_ac = 0x12345678;
    local_b4 = 0x1e4;
    local_b8 = *(undefined4 *)(param_3 + 0xa8);
    local_d0 = piVar11;
    iStack_cc = param_3;
    local_c8 = param_2;
    FUN_10081828(&local_d0,0x28);
  }
  else if (uVar12 != 0) {
    local_ac = 0;
    local_a8 = (int *)0x0;
    local_a4 = 0x3f800000;
    local_a0 = 0x12345678;
    local_b4 = 0x1e4;
    local_b0 = (int *)0x0;
    local_b8 = *(undefined4 *)(param_3 + 0xac);
    local_bc = CONCAT31(local_bc._1_3_,(char)uVar12);
    local_c4 = 0x36;
    local_d0 = piVar11;
    iStack_cc = param_3;
    local_c8 = param_2;
    FUN_10081828(&local_d0,0x34);
  }
  return;
}

