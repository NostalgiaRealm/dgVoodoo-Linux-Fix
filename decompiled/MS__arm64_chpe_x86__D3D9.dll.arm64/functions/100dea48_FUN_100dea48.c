/*
 * FUN_100dea48 at 100dea48
 * undefined FUN_100dea48(void)
 * Address ranges: 100dea48-100defff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100dea48(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  uint extraout_w11;
  ulonglong extraout_x11;
  int extraout_w12;
  uint extraout_w12_00;
  uint extraout_w12_01;
  uint uVar14;
  int iVar15;
  uint *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  byte *local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 *local_50;
  byte *local_4c;
  uint local_48;
  
  uVar14 = *param_2;
  if ((uVar14 & 0x70) == 0) {
    iVar15 = 2;
  }
  else if (((uVar14 & 0x70) == 0x10) || ((uVar14 & 0x70) != 0x20)) {
    iVar15 = 0;
  }
  else {
    iVar15 = 1;
  }
  local_4c = (byte *)0x0;
  if (iVar15 != 2) {
    local_4c = (byte *)0x2;
  }
  cVar9 = FUN_100db0e0(param_2);
  local_50 = &DAT_101876b0;
  if ((extraout_w11 & 0x200) == 0 && cVar9 == '\0') {
    iVar10 = extraout_w12 * 8;
    iVar13 = 0x75;
    if (iVar15 != 2) {
      iVar13 = 0x77;
    }
    *(byte *)(iVar13 + (int)param_2) = (&DAT_101876b4)[iVar10] | *(byte *)(iVar13 + (int)param_2);
    uVar14 = (uint)(byte)(&DAT_101876b6)[iVar10] | (uint)(byte)(&DAT_101876b7)[iVar10] << 0x14 |
             0x10200;
  }
  else {
    uVar14 = 0;
  }
  uVar12 = FUN_100db0e0(param_2);
  if ((uVar12 & 1) == 0) {
    uVar11 = extraout_w12_00;
    if ((extraout_x11 & 0x70) == 0) {
      iVar10 = 2;
    }
    else if ((((uint)extraout_x11 & 0x70) == 0x10) || (((uint)extraout_x11 & 0x70) != 0x20)) {
      iVar10 = 0;
    }
    else {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = FUN_100db128(param_2);
    uVar11 = extraout_w12_01;
  }
  uVar3 = uVar11 & 0xf;
  uVar4 = uVar11 >> 0xe & 1;
  if ((uVar3 < 3) || (uVar3 - 3 < 2)) {
LAB_100debec:
    uVar11 = FUN_100de278(param_1,param_2,uVar14,iVar10,uVar4);
  }
  else {
    if (1 < uVar3 - 6 && uVar3 == 5) {
      if (((uVar11 & 0xc00) != 0) || (bVar5 = false, (uVar11 >> 7 & 1) != (uVar11 >> 8 & 1))) {
        bVar5 = true;
      }
      if (bVar5) goto LAB_100debec;
    }
    uVar11 = FUN_100de780(param_1,param_2,uVar14,iVar10,uVar4);
  }
  if (uVar11 != 0) {
    if ((*param_2 >> 0xd & 1) != 0) {
      local_70 = 0xff;
      uStack_6c = 0;
      local_78 = 0xa4;
      local_80 = &DAT_00000007;
      local_90 = param_2 + 3;
      local_88 = 0x38;
      uStack_8c = param_1;
      uStack_84 = uVar11;
      local_7c = uVar11;
      local_74 = uVar11;
      FUN_10143768(&local_90,0x28);
    }
    puVar1 = param_2 + 3;
    if (((*param_2 >> 0xe & 1) != 0) && ((*param_2 & 0x70) != 0)) {
      if (iVar10 == 2) {
        local_74 = 0xff;
      }
      else {
        local_74 = 0x3f800000;
      }
      local_70 = 0;
      local_7c = param_2[0x15];
      local_88 = 0x36;
      local_78 = 0xe4;
      local_80 = &DAT_00000008;
      local_90 = puVar1;
      uStack_8c = param_1;
      uStack_84 = uVar14;
      FUN_10143768(&local_90,0x24);
    }
    if ((*param_2 >> 0xf & 1) != 0) {
      if (iVar10 != 2) {
        FUN_100da560(param_1,param_2,uVar11,0xf,uVar11,iVar10,2);
        iVar10 = 2;
      }
      local_68 = 0;
      local_70 = 0xe4;
      uStack_6c = 0xa0;
      local_74 = param_2[0x11];
      local_88 = 1;
      local_78 = 0xe4;
      local_80 = (byte *)0xf;
      local_90 = puVar1;
      uStack_8c = param_1;
      uStack_84 = uVar11;
      local_7c = uVar11;
      FUN_10143768(&local_90,0x2c);
    }
    if ((uVar11 & 0x3f00) == 0 && (*param_2 & 0x70) == 0) {
      if ((*param_2 >> 9 & 1) == 0) {
        iVar13 = 0x75;
        if (iVar15 != 2) {
          iVar13 = 0x77;
        }
        *(byte *)(iVar13 + (int)param_2) =
             *(byte *)(local_50 + (int)local_4c * 2 + 1) | *(byte *)(iVar13 + (int)param_2);
        uVar14 = (uint)*(byte *)((int)local_50 + (int)local_4c * 8 + 6) |
                 (uint)*(byte *)((int)local_50 + (int)local_4c * 8 + 7) << 0x14 | 0x10200;
      }
      else {
        uVar14 = 0;
      }
      iVar10 = FUN_100dadb8(param_1,param_2,uVar11,iVar10,uVar14);
    }
    pbVar8 = local_4c;
    puVar7 = local_50;
    if (uVar14 == 0) {
      local_48 = *param_2 & 0x70;
      iVar13 = 0x75;
      if (iVar15 != 2) {
        iVar13 = 0x77;
      }
      pbVar2 = (byte *)(iVar13 + (int)param_2);
      if (iVar10 == iVar15) {
        *pbVar2 = *(byte *)(local_50 + (int)local_4c * 2 + 1) | *pbVar2;
        local_78 = 0;
        if (local_48 != 0) {
          local_78 = 0xe4;
        }
        local_74 = 0;
        local_80 = (byte *)0x1;
        if (local_48 != 0) {
          local_80 = (byte *)0xf;
        }
        uStack_84 = (uint)*(byte *)((int)local_50 + (int)local_4c * 8 + 6) |
                    (uint)*(byte *)((int)local_50 + (int)local_4c * 8 + 7) << 0x14 | 0x10200;
        local_88 = 0x36;
        local_90 = puVar1;
        uStack_8c = param_1;
        local_7c = uVar11;
        local_4c = local_80;
        local_48 = local_78;
        FUN_10143768(&local_90,0x20);
        if ((*param_2 >> 9 & 1) != 0) {
          iVar10 = 1;
          if (iVar15 != 2) {
            iVar10 = 3;
          }
          iVar13 = 0x76;
          if (iVar15 != 2) {
            iVar13 = 0x78;
          }
          *(byte *)(iVar13 + (int)param_2) =
               *(byte *)(local_50 + iVar10 * 2 + 1) | *(byte *)(iVar13 + (int)param_2);
          uStack_84 = (uint)*(byte *)((int)local_50 + iVar10 * 8 + 6) |
                      (uint)*(byte *)((int)local_50 + iVar10 * 8 + 7) << 0x14 | 0x10200;
          local_78 = local_48;
          local_74 = 0;
          local_88 = 0x36;
          local_80 = local_4c;
          local_90 = puVar1;
          uStack_8c = param_1;
          local_7c = uVar11;
          FUN_10143768(&local_90,0x20);
        }
      }
      else if ((*param_2 >> 9 & 1) == 0) {
        *pbVar2 = *(byte *)(local_50 + (int)local_4c * 2 + 1) | *pbVar2;
        iVar13 = (int)local_4c * 8;
        iVar6 = (int)local_4c * 8;
        local_4c = pbVar2;
        FUN_100da560(param_1,param_2,
                     (uint)*(byte *)((int)local_50 + iVar6 + 6) |
                     (uint)*(byte *)((int)local_50 + iVar13 + 7) << 0x14 | 0x10200,0xf,uVar11,iVar10
                     ,iVar15);
      }
      else {
        local_4c = pbVar2;
        FUN_100da560(param_1,param_2,uVar11,0xf,uVar11,iVar10,iVar15);
        *pbVar2 = *(byte *)(puVar7 + (int)pbVar8 * 2 + 1) | *pbVar2;
        local_78 = 0;
        if (local_48 != 0) {
          local_78 = 0xe4;
        }
        local_74 = 0;
        local_80 = (byte *)0x1;
        if (local_48 != 0) {
          local_80 = (byte *)0xf;
        }
        uStack_84 = (uint)*(byte *)((int)puVar7 + (int)pbVar8 * 8 + 6) |
                    (uint)*(byte *)((int)puVar7 + (int)pbVar8 * 8 + 7) << 0x14 | 0x10200;
        local_88 = 0x36;
        local_90 = puVar1;
        uStack_8c = param_1;
        local_7c = uVar11;
        local_4c = local_80;
        local_48 = local_78;
        FUN_10143768(&local_90,0x20);
        iVar10 = 1;
        if (iVar15 != 2) {
          iVar10 = 3;
        }
        iVar13 = 0x76;
        if (iVar15 != 2) {
          iVar13 = 0x78;
        }
        *(byte *)(iVar13 + (int)param_2) =
             *(byte *)(local_50 + iVar10 * 2 + 1) | *(byte *)(iVar13 + (int)param_2);
        uStack_84 = (uint)*(byte *)((int)local_50 + iVar10 * 8 + 6) |
                    (uint)*(byte *)((int)local_50 + iVar10 * 8 + 7) << 0x14 | 0x10200;
        local_78 = local_48;
        local_74 = 0;
        local_88 = 0x36;
        local_80 = local_4c;
        local_90 = puVar1;
        uStack_8c = param_1;
        local_7c = uVar11;
        FUN_10143768(&local_90,0x20);
      }
    }
  }
  if (uVar11 != uVar14) {
    FUN_101422d8(param_2 + 3,uVar11);
  }
  return;
}

