/*
 * FUN_100a1ec2 at 100a1ec2
 * undefined4 __fastcall FUN_100a1ec2(undefined4 param_1, uint * param_2, int param_3, uint * param_4, uint * param_5)
 * Address ranges: 100a1ec2-100a2446
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall
FUN_100a1ec2(int param_1,uint *param_2,int param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *local_1d4;
  int local_1d0;
  uint *local_1c8;
  uint *local_1c4;
  uint local_1c0;
  uint *local_1bc;
  int local_1b8 [31];
  uint auStack_13c [33];
  uint auStack_b8 [32];
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  int local_14;
  char local_d;
  uint *local_c;
  char local_5;
  
  local_1d0 = 0;
  local_1c8 = (uint *)0x0;
  local_1c4 = (uint *)0x0;
  local_1c0 = 0;
  local_1bc = (uint *)0x0;
  local_34 = param_1;
  FUN_100d150c(local_1b8,0,0x180);
  iVar8 = 0;
  local_30 = 0;
  uVar7 = 0;
  local_24 = 0;
  local_5 = '\0';
  *param_5 = 0;
  local_1c = (uint *)0x0;
  local_18 = (uint *)0x0;
  puVar2 = (uint *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_c = (uint *)CONCAT31(local_c._1_3_,1);
  local_1d4 = param_2;
  do {
    puVar5 = local_18;
    local_d = (char)((uint)puVar2 >> 8);
    if (local_d != '\0') break;
    local_38 = *param_2;
    puVar2 = (uint *)(local_38 & 0xffff);
    local_14 = 0;
    if ((uint *)0xfffe < puVar2) {
LAB_100a2126:
      cVar4 = (char)local_c;
      puVar2 = (uint *)0x100;
      local_5 = '\x01';
      goto LAB_100a1fb1;
    }
    puVar6 = local_c;
    if (puVar2 == (uint *)0xfffe) {
      param_2 = param_2 + ((local_38 & 0xe0ff0000) >> 0x10);
switchD_100a1f9b_caseD_0:
      puVar2 = (uint *)0x0;
      local_1d4 = param_2 + 1;
      goto LAB_100a1fae;
    }
    if (puVar2 < (uint *)0x1e) {
      if (puVar2 == (uint *)0x1d) {
        local_1d0 = local_1d0 + -1;
LAB_100a2175:
        local_1d4 = param_2 + 1;
        uVar7 = uVar7 - 1;
        local_28 = uVar7;
      }
      else {
        switch(puVar2) {
        case (uint *)0x0:
          goto switchD_100a1f9b_caseD_0;
        case (uint *)0x1:
        case (uint *)0x6:
        case (uint *)0x7:
        case (uint *)0xe:
        case (uint *)0xf:
        case (uint *)0x10:
        case (uint *)0x13:
          goto switchD_100a1f9b_caseD_1;
        case (uint *)0x2:
        case (uint *)0x3:
        case (uint *)0x5:
        case (uint *)0x8:
        case (uint *)0x9:
        case (uint *)0xa:
        case (uint *)0xb:
        case (uint *)0xc:
        case (uint *)0xd:
        case (uint *)0x11:
        case (uint *)0x14:
        case (uint *)0x15:
        case (uint *)0x16:
        case (uint *)0x17:
        case (uint *)0x18:
          goto switchD_100a1f9b_caseD_2;
        case (uint *)0x4:
        case (uint *)0x12:
          goto switchD_100a1f9b_caseD_4;
        case (uint *)0x19:
          local_1b8[(int)local_1c] = (int)(param_2 + 2);
          local_1bc = (uint *)((int)local_1bc + 1);
          local_1c8 = (uint *)((int)local_1c8 + 1);
          local_20 = local_20 + 1;
          local_1d4 = (uint *)(local_34 + *(int *)(param_3 + (local_1d4[1] & 0x7ff) * 4) * 4);
          auStack_b8[local_24] = 0;
          local_24 = local_24 + 1;
          uVar3 = FUN_100a1e96(&local_30,param_4);
          local_c = (uint *)CONCAT31(local_c._1_3_,(char)uVar3);
          local_1c = local_1bc;
          local_18 = local_1c4;
          puVar2 = local_1c4;
          puVar6 = local_c;
          break;
        case (uint *)0x1a:
          if (((byte)(param_2[2] >> 0x1c) & 7 | (byte)(param_2[2] >> 8) & 0x18) == 0x13) {
            iVar8 = iVar8 + 1;
            local_2c = iVar8;
          }
          else {
            local_20 = local_20 + 1;
          }
          local_1b8[(int)local_1c] = (int)(param_2 + 3);
          local_1bc = (uint *)((int)local_1bc + 1);
          auStack_b8[local_24] = (local_1d4[2] >> 0x14 & 0x700 | local_1d4[2] & 0x1800) >> 8;
          local_24 = local_24 + 1;
          uVar3 = FUN_100a1e96(&local_30,param_4);
          local_c = (uint *)CONCAT31(local_c._1_3_,(char)uVar3);
          local_1c8 = (uint *)((int)local_1c8 + 1);
          local_1d4 = (uint *)(local_34 + *(int *)(param_3 + (local_1d4[1] & 0x7ff) * 4) * 4);
          local_1c = local_1bc;
          local_18 = local_1c4;
          puVar2 = local_1c4;
          puVar6 = local_c;
          break;
        case (uint *)0x1b:
          local_1d0 = local_1d0 + 1;
          local_1d4 = param_2 + 3;
LAB_100a213c:
          uVar7 = uVar7 + 1;
          local_20 = local_20 + 1;
          local_28 = uVar7;
          uVar3 = FUN_100a1e96(&local_30,param_4);
          local_c = (uint *)CONCAT31((int3)((uint)extraout_ECX >> 8),(char)uVar3);
          puVar2 = param_5;
          puVar6 = local_c;
          if (*param_5 < uVar7) {
            *param_5 = uVar7;
          }
          break;
        case (uint *)0x1c:
          if (local_1c == (uint *)0x0) goto LAB_100a2126;
          local_1bc = (uint *)((int)local_1c - 1);
          local_1c = local_1bc;
          local_1d4 = (uint *)local_1b8[(int)local_1bc];
          puVar2 = (uint *)((int)local_1c8 - 1);
          if (auStack_b8[(int)puVar2] == 0x13) {
            iVar8 = iVar8 + -1;
            local_2c = iVar8;
          }
          local_24 = local_24 + -1;
          local_1c8 = puVar2;
          break;
        default:
          goto switchD_100a1f9b_default;
        }
      }
      goto LAB_100a1fae;
    }
    if ((uint *)0x2d < puVar2) {
      if (puVar2 < (uint *)0x5b) {
        if (puVar2 == (uint *)0x5a) goto switchD_100a1f9b_caseD_4;
        if (puVar2 == (uint *)0x2e) {
switchD_100a1f9b_caseD_1:
          local_14 = 1;
        }
        else if (puVar2 == (uint *)0x41) {
          local_14 = 0;
        }
        else {
          if (puVar2 == (uint *)0x42) goto switchD_100a1f9b_caseD_2;
          if ((puVar2 == (uint *)0x4e) || (puVar2 == (uint *)0x4f)) goto switchD_100a1f9b_caseD_1;
          if (puVar2 == (uint *)0x58) goto switchD_100a1f9b_caseD_4;
        }
      }
      else if ((puVar2 == (uint *)0x5b) || (puVar2 == (uint *)0x5c)) {
        local_14 = 1;
      }
      else if (puVar2 == (uint *)0x5d) {
        local_14 = 4;
      }
      else {
        if (puVar2 == (uint *)0x5e) {
          local_1c0 = local_1c0 | param_2[1] >> 0x10 & 0xf;
        }
        else if (puVar2 != (uint *)0x5f) {
          if (puVar2 == (uint *)0x60) {
            puVar2 = (uint *)0x0;
            goto switchD_100a2199_caseD_0;
          }
          goto switchD_100a1f9b_default;
        }
switchD_100a1f9b_caseD_2:
        local_14 = 2;
      }
      goto switchD_100a1f9b_default;
    }
    if (puVar2 == (uint *)0x2d) {
LAB_100a22e2:
      local_1d4 = param_2 + 3;
      puVar6 = local_c;
      goto LAB_100a1fae;
    }
    puVar2 = (uint *)((int)puVar2 - 0x1e);
    switch(puVar2) {
    case (uint *)0x0:
      goto switchD_100a2199_caseD_0;
    case (uint *)0x2:
    case (uint *)0x3:
      goto switchD_100a1f9b_caseD_2;
    case (uint *)0x4:
switchD_100a1f9b_caseD_4:
      local_14 = 3;
      break;
    case (uint *)0x5:
    case (uint *)0x6:
      goto switchD_100a1f9b_caseD_1;
    case (uint *)0x7:
      local_14 = 3;
      if (*(char *)(local_34 + 1) == '\x03') {
        local_14 = 1;
      }
      break;
    case (uint *)0x8:
      local_1d4 = param_2 + 2;
      goto LAB_100a213c;
    case (uint *)0x9:
      goto LAB_100a2175;
    case (uint *)0xa:
      uVar3 = (param_2[1] >> 0x14 & 0x700 | param_2[1] & 0x1800) >> 8;
      if (uVar3 == 0x13) {
        iVar8 = iVar8 + 1;
        local_2c = iVar8;
      }
      else {
        local_30 = local_30 + 1;
        local_20 = local_20 + 1;
      }
      auStack_13c[(int)local_18 + 1] = uVar3;
      local_1c4 = (uint *)((int)local_1c4 + 1);
      local_18 = local_1c4;
      uVar3 = FUN_100a1e96(&local_30,param_4);
      local_c = (uint *)CONCAT31(local_c._1_3_,(char)uVar3);
      local_1c = local_1bc;
      puVar2 = local_1bc;
      param_2 = local_1d4;
      goto switchD_100a2199_caseD_0;
    case (uint *)0xb:
      iVar8 = iVar8 + 1;
      local_2c = iVar8;
      auStack_13c[(int)local_18 + 1] = (param_2[1] >> 0x14 & 0x700 | param_2[1] & 0x1800) >> 8;
      local_1c4 = (uint *)((int)local_1c4 + 1);
      local_18 = local_1c4;
      uVar3 = FUN_100a1e96(&local_30,param_4);
      local_c = (uint *)CONCAT31(local_c._1_3_,(char)uVar3);
      local_1c = local_1bc;
      puVar2 = local_1bc;
      param_2 = local_1d4;
      goto LAB_100a22e2;
    case (uint *)0xc:
      puVar2 = local_18;
      if (auStack_13c[(int)local_18] != 0xe) goto switchD_100a2199_caseD_e;
      local_20 = local_20 + 1;
      goto LAB_100a2259;
    case (uint *)0xd:
      local_1c4 = (uint *)((int)local_18 - 1);
      local_18 = local_1c4;
      if (auStack_13c[(int)puVar5] == 0xe) {
        local_30 = local_30 - 1;
      }
      else {
        iVar8 = iVar8 + -1;
        local_2c = iVar8;
      }
LAB_100a2259:
      puVar2 = (uint *)FUN_100a1e96(&local_30,param_4);
      local_c = (uint *)CONCAT31((int3)((uint)extraout_ECX_00 >> 8),(char)puVar2);
LAB_100a2269:
      local_1d4 = param_2 + 1;
      puVar6 = local_c;
      goto LAB_100a1fae;
    case (uint *)0xe:
switchD_100a2199_caseD_e:
      goto LAB_100a2269;
    }
switchD_100a1f9b_default:
    puVar2 = param_2 + 1;
    if ((*puVar2 & 0x2000) != 0) {
      param_2 = puVar2;
    }
    if ((local_38 & 0x10000000) != 0) {
      uVar7 = param_2[1];
      bVar1 = FUN_100a1e0b(param_2[2],0xf);
      uVar3 = 0xf0000;
      if ((uVar7 & 0xf0000) != 0) {
        uVar3 = uVar7 & 0xf0000;
      }
      puVar5 = (uint *)((uint)bVar1 & uVar3 >> 0x10);
      puVar2 = (uint *)((uint)puVar5 & local_1c0);
      local_c = (uint *)CONCAT31(local_c._1_3_,puVar2 == puVar5);
      param_2 = param_2 + 1;
      uVar7 = local_28;
      iVar8 = local_2c;
    }
    cVar4 = (char)local_c;
    local_1d4 = param_2 + 2;
    puVar2 = (uint *)CONCAT22((short)((uint)puVar2 >> 0x10),CONCAT11(local_d,local_d));
    local_5 = local_d;
    param_2 = local_1d4;
    if (local_14 != 0) {
      puVar5 = local_c;
      do {
        puVar2 = (uint *)CONCAT31((int3)((uint)puVar2 >> 8),(char)puVar5);
        puVar6 = puVar5;
        if ((*local_1d4 & 0x2000) != 0) {
          local_1d4 = local_1d4 + 1;
          local_c = (uint *)CONCAT31(local_c._1_3_,(char)puVar5);
          puVar2 = (uint *)(*local_1d4 & 0x1800);
          puVar6 = local_c;
          if ((byte)((byte)(*local_1d4 >> 0x1c) & 7 | (byte)((uint)puVar2 >> 8)) == 0xf) {
            puVar2 = (uint *)((uint)puVar5 & 0xff);
            local_c = (uint *)0x0;
            if (local_1d0 != 0) {
              local_c = puVar2;
            }
            puVar6 = local_c;
          }
        }
        local_1d4 = local_1d4 + 1;
        local_14 = local_14 + -1;
        puVar5 = puVar6;
      } while (local_14 != 0);
LAB_100a1fae:
      cVar4 = (char)puVar6;
      puVar2 = (uint *)((uint)CONCAT21((short)((uint)puVar2 >> 0x10),local_5) << 8);
      param_2 = local_1d4;
    }
LAB_100a1fb1:
  } while (cVar4 != '\0');
  return CONCAT31((int3)((uint)puVar2 >> 8),local_c._0_1_);
switchD_100a2199_caseD_0:
  local_1d4 = param_2 + 2;
  puVar6 = local_c;
  goto LAB_100a1fae;
}

