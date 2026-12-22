/*
 * FUN_10033051 at 10033051
 * undefined __fastcall FUN_10033051(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, int param_5, int param_6, uint param_7, byte param_8, uint param_9, short param_10, uint param_11, uint param_12, uint param_13)
 * Address ranges: 10033051-100352ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10033051(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6
            ,uint param_7,byte param_8,uint param_9,short param_10,uint param_11,uint param_12,
            uint param_13)

{
  byte bVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar5;
  undefined4 extraout_ECX_04;
  char extraout_DL;
  char extraout_DL_00;
  char extraout_DL_01;
  char extraout_DL_02;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int *extraout_EDX_01;
  float *pfVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined1 uVar10;
  uint local_160 [8];
  float local_140;
  byte local_13c;
  uint local_120 [8];
  float local_100 [8];
  float local_e0;
  byte local_dc;
  float local_c0;
  byte local_bc;
  uint local_94;
  float local_90;
  byte local_8c;
  float local_64;
  float local_60;
  byte local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_30;
  byte local_16;
  byte local_15;
  float local_14;
  
  local_14 = (float)(param_13 >> 9 & 0xffffff01);
  local_30 = (float)(param_12 >> 9 & 0xffffff01);
  local_15 = SUB41(local_14,0) * '\x02' | SUB41(local_30,0);
  uVar2 = FUN_100583c6(CONCAT31((int3)((uint)local_30 >> 8),0xe4),
                       CONCAT31((int3)((uint)param_2 >> 8),param_8));
  local_40 = (float)CONCAT31(local_40._1_3_,(char)uVar2);
  local_16 = (&DAT_1005ff3c)[param_6];
  FUN_10032d46(local_120,param_3,param_4,(ushort)param_9);
  if ((local_16 & 1) == 0) {
    local_50 = 0xffffffff;
    local_60 = 0.0;
    pfVar3 = &local_60;
    local_5c = 0;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
  }
  else {
    pfVar3 = (float *)FUN_10032e2c((uint *)&local_60,param_3,param_4,extraout_ECX,param_7,param_12,0
                                  );
  }
  bVar1 = local_16 & 2;
  pfVar6 = &local_c0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if (bVar1 == 0) {
    local_60 = 0.0;
    local_5c = 0;
    pfVar3 = &local_60;
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
  }
  else {
    pfVar3 = (float *)FUN_10032e2c((uint *)&local_60,param_3,param_4,0,param_7,param_13,0);
  }
  pfVar6 = &local_90;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  }
  uVar10 = SUB41(local_40,0);
  switch(param_6) {
  case 2:
    if (local_30._0_1_ != '\0') {
      local_14 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
      goto LAB_10033616;
    }
  default:
    uVar9 = 0x2036;
    break;
  case 3:
    goto LAB_10034fad;
  case 4:
  case 5:
  case 6:
    uVar9 = 0;
    if (param_6 == 4) {
      uVar9 = 0x2000;
    }
    if (local_15 == 0) {
      FUN_10057f87(param_3,param_4,uVar9 | 0x38);
    }
    else if ((local_15 == 1) || (local_15 == 2)) {
      FUN_10057f87(param_3,param_4,uVar9 | 0x32);
    }
    else if (local_15 == 3) {
      FUN_1003301f((uint *)&local_e0,(int)param_3,uVar10,'\0');
      local_30 = (float)(uint)param_8;
      FUN_10057f87(param_3,param_4,0x32);
      local_94 = (uint)local_dc;
      local_40 = local_e0;
      FUN_10057f87(param_3,param_4,0);
      if ((param_6 == 5) || (param_6 == 6)) {
        local_14 = 2.0;
        if (param_6 != 5) {
          local_14 = 4.0;
        }
        FUN_10032f97(&local_60,(int)param_3,local_14,param_8);
        FUN_10057f87(param_3,param_4,0x2032);
      }
      else {
        local_14 = 1.0;
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
        FUN_10057f87(param_3,param_4,0x2000);
      }
      param_6 = -1;
    }
    local_16 = FUN_10032c57((int)param_3,param_9);
    if (param_6 != 5) {
      if (param_6 != 6) {
        return;
      }
      local_14 = 4.0;
      FUN_10032f97(&local_60,(int)param_3,0x40800000,param_8);
      uVar9 = 0x2038;
      goto LAB_10033626;
    }
    goto LAB_10033616;
  case 7:
  case 8:
  case 9:
    fVar8 = 0.0;
    if (local_30._0_1_ == '\0') {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0;
    }
    if (local_14._0_1_ != '\0') {
      fVar8 = 1.0;
    }
    local_14 = fVar8 + fVar7;
    if (param_6 == 8) {
      local_14 = local_14 - 0.5;
LAB_1003369f:
      if ((ABS(local_14) <= 0.01) && (param_6 != 9)) goto LAB_100336c0;
LAB_100336b8:
      local_94 = 0;
    }
    else {
      if (param_6 == 9) {
        local_14 = (local_14 + local_14) - 1.0;
        goto LAB_100336b8;
      }
      if (param_6 == 7) goto LAB_1003369f;
LAB_100336c0:
      local_94 = 0x2000;
    }
    local_30 = local_14;
    local_16 = FUN_10032c57((int)param_3,param_9);
    local_40 = (float)(uint)param_8;
    FUN_10057f87(param_3,param_4,local_94);
    if ((param_6 != 7) && (param_6 != 8)) {
      if (param_6 != 9) {
        return;
      }
      FUN_10032f97(&local_60,(int)param_3,local_30,param_8);
      local_14 = 2.0;
      FUN_10032f97(local_100,(int)param_3,0x40000000,extraout_DL);
      goto LAB_10034cef;
    }
    if (ABS(local_14) <= 0.01) {
      return;
    }
    FUN_10032f97(&local_60,(int)param_3,local_30,param_8);
    goto LAB_1003385e;
  case 10:
    fVar8 = 0.0;
    if (local_30._0_1_ == '\0') {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0;
    }
    if (local_14._0_1_ != '\0') {
      fVar8 = -1.0;
    }
    local_14 = fVar8 + fVar7;
    local_94 = (uint)param_8;
    uVar9 = 0x2000;
    if (0.01 < ABS(local_14)) {
      uVar9 = 0;
    }
    FUN_10057f87(param_3,param_4,uVar9);
    if (ABS(local_14) <= 0.01) {
      return;
    }
    FUN_10032f97(&local_60,(int)param_3,local_14,param_8);
    uVar9 = 0x2000;
    goto LAB_10033626;
  case 0xb:
    if (local_15 != 0) {
      if ((local_15 == 1) || (local_15 == 2)) {
        local_14 = -1.0;
        FUN_10032f97(&local_60,(int)param_3,0xbf800000,param_8);
        FUN_1003301f((uint *)local_100,(int)param_3,SUB41(local_40,0),extraout_DL_00);
        FUN_10057f87(param_3,param_4,0x32);
        uVar9 = 0x2000;
        goto LAB_10033c32;
      }
      if (local_15 != 3) {
        return;
      }
      local_14 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
      goto LAB_10034cef;
    }
    FUN_1003301f((uint *)&local_60,(int)param_3,uVar10,'\0');
    local_94 = (uint)local_8c;
    local_14 = (float)(uint)local_bc;
    local_40 = (float)(uint)param_8;
    local_30 = local_90;
    FUN_10057f87(param_3,param_4,0);
    goto LAB_10033c27;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
    FUN_1003301f((uint *)&local_140,(int)param_3,uVar10,'\x01');
    FUN_10032e2c((uint *)&local_e0,param_3,param_4,extraout_ECX_00,param_7,param_11,0);
    if (local_15 == 0) {
      local_14 = (float)(uint)param_8;
      FUN_10057f87(param_3,param_4,0);
      FUN_10057f87(param_3,param_4,0x2032);
      local_100[0] = local_140;
    }
    else {
      if (local_15 == 1) {
        local_14 = 1.0;
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
        local_94 = (uint)local_8c;
        local_14 = (float)(uint)param_8;
        FUN_10057f87(param_3,param_4,extraout_EDX_00);
        FUN_10057f87(param_3,param_4,0);
      }
      else {
        if (local_15 != 2) {
          local_100[0] = local_140;
          if (local_15 == 3) {
            local_14 = 1.0;
            FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
            local_14 = (float)(uint)param_8;
            FUN_10057f87(param_3,param_4,extraout_EDX);
            local_94 = (uint)local_13c;
            local_30 = local_140;
            FUN_10057f87(param_3,param_4,0x32);
            FUN_10057f87(param_3,param_4,0x2000);
            local_100[0] = local_140;
          }
          goto LAB_100341a2;
        }
        local_14 = 1.0;
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
        FUN_1003301f((uint *)local_100,(int)param_3,SUB41(local_40,0),extraout_DL_01);
        local_14 = (float)(uint)param_8;
        FUN_10057f87(param_3,param_4,0);
        FUN_10057f87(param_3,param_4,0);
      }
      FUN_10057f87(param_3,param_4,0x2032);
      local_100[0] = local_140;
    }
    goto LAB_100341a2;
  case 0xf:
    if ((local_15 == 0) || (local_15 == 1)) {
      FUN_1003301f((uint *)&local_e0,(int)param_3,uVar10,'\0');
      FUN_10032e2c((uint *)&local_60,param_3,param_4,extraout_ECX_02,param_7,param_11,0);
      local_14 = (float)(uint)param_8;
      FUN_10057f87(param_3,param_4,0x32);
      if (local_15 == 1) {
        local_64 = 1.0;
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
        FUN_10057f87(param_3,param_4,0);
      }
    }
    else {
      if ((local_15 != 2) && (local_15 != 3)) {
        return;
      }
      FUN_1003301f((uint *)&local_e0,(int)param_3,uVar10,'\0');
      local_14 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
      FUN_10032e2c((uint *)local_100,param_3,param_4,extraout_ECX_01,param_7,param_11,0);
      local_94 = (uint)local_5c;
      local_14 = (float)(uint)param_8;
      local_64 = local_60;
      FUN_10057f87(param_3,param_4,0);
      local_30 = (float)(uint)local_dc;
      local_40 = local_e0;
      FUN_10057f87(param_3,param_4,0x32);
      if (local_15 == 3) {
        FUN_10057f87(param_3,param_4,0);
      }
    }
LAB_1003385e:
    uVar9 = 0x2000;
    goto LAB_10033626;
  case 0x12:
  case 0x14:
    local_64 = 1.0;
    FUN_10032f97(&local_140,(int)param_3,0x3f800000,param_8);
    FUN_10032e2c((uint *)local_100,param_3,param_4,extraout_ECX_03,param_7,param_11,param_6 == 0x14)
    ;
    if (param_6 == 0x14) {
      pfVar3 = (float *)FUN_1003301f((uint *)&local_e0,(int)param_3,SUB41(local_40,0),'\x01');
      iVar4 = 8;
      pfVar6 = &local_60;
      for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar6 = pfVar6 + 1;
      }
      pfVar3 = &local_60;
      pfVar6 = &local_e0;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar6 = pfVar6 + 1;
      }
      FUN_10057f87(param_3,param_4,0);
    }
    else {
      pfVar3 = local_100;
      pfVar6 = &local_e0;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar6 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar6 = pfVar6 + 1;
      }
    }
    if (local_15 == 0) {
      FUN_10057f87(param_3,param_4,0x2032);
    }
    else if (local_15 == 1) {
      FUN_10057f87(param_3,param_4,0x32);
      FUN_10057f87(param_3,param_4,0x2000);
    }
    else if ((local_15 == 2) || (local_15 == 3)) {
      FUN_1003301f((uint *)&local_60,(int)param_3,SUB41(local_40,0),'\0');
      local_14 = (float)(uint)param_8;
      FUN_10057f87(param_3,param_4,0x32);
      if (local_15 == 3) {
        FUN_10057f87(param_3,param_4,0);
      }
      FUN_10057f87(param_3,param_4,0x2000);
    }
    local_100[0] = local_e0;
    if (param_6 != 0x14) {
      return;
    }
    goto LAB_100341a2;
  case 0x13:
    goto LAB_10034903;
  case 0x15:
    local_c0 = -local_c0;
    local_15 = local_15 ^ 1;
LAB_10034903:
    local_30 = local_c0;
    FUN_10032e2c((uint *)&local_e0,param_3,param_4,0,param_7,param_11,0);
    if (local_15 == 0) {
LAB_10034cef:
      FUN_10057f87(param_3,param_4,0x2032);
      return;
    }
    uVar10 = SUB41(local_40,0);
    if (local_15 == 1) {
      FUN_1003301f((uint *)local_100,(int)param_3,uVar10,'\0');
      local_64 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
      FUN_10057f87(param_3,param_4,0);
    }
    else {
      if (local_15 != 2) {
        if (local_15 != 3) {
          return;
        }
        FUN_1003301f((uint *)local_100,(int)param_3,uVar10,'\x01');
        local_64 = 1.0;
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
        FUN_1003301f((uint *)&local_140,(int)param_3,SUB41(local_40,0),'\0');
        local_64 = (float)(uint)param_8;
        FUN_10057f87(param_3,param_4,0);
        FUN_10057f87(param_3,param_4,0);
        FUN_10057f87(param_3,param_4,0x2032);
LAB_100341a2:
        FUN_100572ce((int)param_3,(uint)local_100[0]);
        return;
      }
      FUN_1003301f((uint *)local_100,(int)param_3,uVar10,'\0');
      local_64 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
      FUN_10057f87(param_3,param_4,0);
    }
LAB_10033c27:
    uVar9 = 0x2032;
LAB_10033c32:
    FUN_10057f87(param_3,param_4,uVar9);
    return;
  case 0x16:
  case 0x17:
    if ((param_8 == 7) && (param_10 != 0)) {
      local_94 = param_3[0x80];
      if (param_3[0x80] == 0) {
        local_94 = FUN_100571da((int)param_3,4,'\x01');
        param_3[0x80] = local_94;
      }
      if (local_30._0_1_ == '\0') {
        iVar4 = 8;
        pfVar3 = &local_c0;
        pfVar6 = &local_60;
        for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar6 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar6 = pfVar6 + 1;
        }
        pfVar3 = &local_60;
        pfVar6 = &local_e0;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar6 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar6 = pfVar6 + 1;
        }
      }
      else {
        pfVar3 = (float *)FUN_1003301f((uint *)local_100,(int)param_3,SUB41(local_40,0),'\0');
        local_64 = 1.0;
        pfVar6 = &local_e0;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar6 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar6 = pfVar6 + 1;
        }
        FUN_10032f97(&local_60,(int)param_3,0x3f800000,'\a');
        FUN_10057f87(extraout_EDX_01,param_4,0);
      }
      local_64 = (float)(param_5 * 0x30);
      uVar9 = (int)local_64 + 0xc0;
      FUN_10032dd6((uint *)&local_60,(int)param_3,uVar9,0x54,0);
      FUN_10032dd6((uint *)local_100,(int)param_3,uVar9,0xfe,0);
      local_30 = (float)(uint)local_dc;
      local_40 = local_e0;
      FUN_10057f87(param_3,param_4,0xf);
      FUN_10057f87(param_3,param_4,0xf);
      if (param_6 == 0x17) {
        uVar9 = (int)local_64 + 0xd4;
        FUN_10032dd6((uint *)local_100,(int)param_3,(int)local_64 + 0xd0,0,0);
        FUN_10032dd6((uint *)&local_60,(int)param_3,uVar9,(&DAT_10060f0c)[uVar9 >> 2 & 3],0);
        FUN_10057f87(param_3,param_4,0x2032);
      }
    }
LAB_10034fad:
    if (local_14._0_1_ != '\0') {
      local_64 = 1.0;
      FUN_10032f97(&local_60,(int)param_3,0x3f800000,param_8);
LAB_10033616:
      uVar9 = 0x2000;
LAB_10033626:
      FUN_10057f87(param_3,param_4,uVar9);
      return;
    }
    if ((ushort)param_13 == (ushort)param_9) {
      return;
    }
    uVar9 = 0x36;
    break;
  case 0x18:
    local_64 = 2.0;
    FUN_10032f97(&local_60,(int)param_3,0x40000000,'\a');
    fVar8 = 0.5;
    if (local_30._0_1_ == '\0') {
      local_64 = -0.5;
    }
    else {
      local_64 = 0.5;
    }
    local_64 = local_64 + local_64;
    if (local_14._0_1_ == '\0') {
      fVar8 = -0.5;
    }
    local_14 = fVar8 + fVar8;
    FUN_10032f97(&local_e0,(int)param_3,local_64,'\a');
    FUN_10032f97(local_100,(int)param_3,local_14,'\a');
    FUN_1003301f((uint *)&local_140,(int)param_3,0xa4,extraout_DL_02);
    pfVar3 = (float *)FUN_10032e2c(local_160,param_3,param_4,extraout_ECX_04,param_7,
                                   param_12 & 0xfeff,0);
    pfVar6 = &local_c0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    pfVar3 = (float *)FUN_10032e2c(local_160,param_3,param_4,0,param_7,param_13 & 0xfeff,0);
    pfVar6 = &local_90;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_64 = local_60;
    FUN_10057f87(param_3,param_4,0x32);
    FUN_10057f87(param_3,param_4,0x32);
    uVar9 = 0x2010;
    goto LAB_10033626;
  }
  FUN_10057f87(param_3,param_4,uVar9);
  return;
}

