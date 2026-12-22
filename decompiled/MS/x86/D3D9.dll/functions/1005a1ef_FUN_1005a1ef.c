/*
 * FUN_1005a1ef at 1005a1ef
 * undefined __stdcall FUN_1005a1ef(int param_1, int param_2, int param_3, byte param_4)
 * Address ranges: 1005a1ef-1005a66c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a1ef(int param_1,int param_2,int param_3,byte param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  ushort *puVar9;
  byte bVar10;
  short sVar11;
  ushort *puVar12;
  uint local_38 [3];
  int local_2c;
  int local_28;
  int local_24;
  short asStack_20 [4];
  uint local_18;
  ushort *local_14;
  undefined4 local_10;
  uint local_c;
  ushort *local_8;
  
  bVar6 = param_4;
  iVar5 = param_3;
  uVar3 = (uint)param_4;
  puVar12 = (ushort *)(param_2 * 0x10 + param_3 + uVar3 * 0x80 + 0xf4);
  uVar2 = *(uint *)(param_2 * 4 + param_1);
  bVar10 = (byte)(param_2 * 4);
  if (param_4 == 0) {
    local_38[0] = uVar2 >> 0x16 & 7;
    local_38[1] = uVar2 >> 10 & 7;
    local_38[2] = uVar2 >> 0xd & 7;
    local_2c = (*(uint *)(param_1 + 0x20) >> (bVar10 & 0x1f) & 0xf) << 4;
    local_28 = (*(uint *)(param_1 + 0x24) >> (bVar10 & 0x1f) & 0xf) << 4;
    uVar8 = *(uint *)(param_1 + 0x28);
  }
  else {
    local_38[0] = uVar2 >> 0x19 & 7;
    local_38[1] = uVar2 >> 0x10 & 7;
    local_38[2] = uVar2 >> 0x13 & 7;
    local_2c = (*(uint *)(param_1 + 0x2c) >> (bVar10 & 0x1f) & 0xf) << 4;
    local_28 = (*(uint *)(param_1 + 0x30) >> (bVar10 & 0x1f) & 0xf) << 4;
    uVar8 = *(uint *)(param_1 + 0x34);
  }
  local_10 = 0x20;
  local_24 = (uVar8 >> (bVar10 & 0x1f) & 0xf) << 4;
  asStack_20[1] = 0;
  asStack_20[2] = 0;
  uVar8 = uVar2 >> 5;
  if (param_4 == 0) {
    uVar8 = uVar2;
  }
  local_c = uVar8 & 0x1f;
  uVar7 = 0x10;
  if ((uVar2 & 0x70000000) == 0x50000000) {
    uVar7 = 0x20;
  }
  *puVar12 = uVar7 | (ushort)param_4 << 8;
  local_8 = (ushort *)(param_3 + (uVar3 + 0xa6) * 8);
  local_14 = (ushort *)(uVar3 * 8 + 0x532 + param_3);
  bVar4 = false;
  _param_4 = 0;
  do {
    if (((*(byte *)(&local_2c + _param_4) & 0x20) == 0) && ((bVar6 == 0 || (local_c == 0x18)))) {
      param_3._0_2_ = 0;
    }
    else {
      param_3._0_2_ = 0x100;
    }
    uVar7 = (*(ushort *)(&local_2c + _param_4) & 0x10) << 5;
    local_18 = (uint)uVar7;
    uVar2 = local_38[_param_4];
    if (uVar2 == 0) {
      uVar7 = uVar7 | (ushort)param_3 | 0x30;
      goto LAB_1005a461;
    }
    if (uVar2 == 1) {
      puVar9 = local_8;
      if (bVar6 == 0) {
        if ((ushort)param_3 != 0) goto LAB_1005a43a;
LAB_1005a445:
        uVar1 = *puVar9;
      }
      else {
        if ((ushort)param_3 != 0) {
LAB_1005a43a:
          puVar9 = (ushort *)(iVar5 + 0x538);
          goto LAB_1005a445;
        }
        if (local_c != 0x18) goto LAB_1005a445;
        uVar1 = *(ushort *)(iVar5 + 0x53c);
      }
      puVar12[_param_4 + 1] = uVar1 ^ uVar7;
      sVar11 = 0x10;
LAB_1005a3e2:
      asStack_20[_param_4] = sVar11;
    }
    else if (uVar2 == 2) {
      puVar12[_param_4 + 1] = (byte)((byte)param_2 | 0x70) | uVar7 | (ushort)param_3;
      bVar4 = true;
    }
    else {
      if (uVar2 != 3) {
        if (uVar2 == 4) {
          uVar7 = uVar7 | (ushort)param_3 | 0x40;
          goto LAB_1005a461;
        }
        if (uVar2 != 5) {
          if (uVar2 != 6) goto LAB_1005a469;
          uVar7 = uVar7 | (ushort)param_3 | 0x50;
          goto LAB_1005a461;
        }
        puVar9 = local_14;
        if (bVar6 == 0) {
          if ((ushort)param_3 != 0) goto LAB_1005a3c6;
LAB_1005a3d1:
          uVar1 = *puVar9;
        }
        else {
          if ((ushort)param_3 != 0) {
LAB_1005a3c6:
            puVar9 = (ushort *)(iVar5 + 0x53a);
            goto LAB_1005a3d1;
          }
          if (local_c != 0x18) goto LAB_1005a3d1;
          uVar1 = *(ushort *)(iVar5 + 0x53e);
        }
        puVar12[_param_4 + 1] = uVar1 ^ uVar7;
        sVar11 = (short)local_10;
        goto LAB_1005a3e2;
      }
      uVar7 = uVar7 | (ushort)param_3 | 0x60;
LAB_1005a461:
      puVar12[_param_4 + 1] = uVar7;
    }
LAB_1005a469:
    _param_4 = _param_4 + 1;
  } while (_param_4 < 3);
  if (bVar4) {
    uVar7 = *(ushort *)(iVar5 + 0x534);
  }
  else {
    uVar7 = 0;
  }
  puVar12[4] = uVar7;
  if (bVar4) {
    uVar7 = *(ushort *)(iVar5 + 0x536);
  }
  else {
    uVar7 = 0;
  }
  puVar12[5] = uVar7;
  puVar12[6] = 0;
  puVar12[7] = 0;
  if (bVar6 == 0) {
    *(undefined4 *)(iVar5 + 0x534) = 0;
  }
  switch(local_c) {
  case 1:
    puVar12[2] = *(ushort *)(iVar5 + 0x538);
  case 2:
    if (((byte)puVar12[2] & 0xf0) != 0x70) {
      if ((*puVar12 & 0xf0) == 0x10) {
        if (asStack_20[1] == (short)local_10) {
          FUN_1005a175(iVar5,param_2,bVar6);
        }
        else {
          *local_8 = puVar12[2];
        }
      }
      if ((*puVar12 & 0xf0) != 0x20) goto LAB_1005a526;
      if (asStack_20[1] != 0x10) {
        *local_14 = puVar12[2];
        goto LAB_1005a526;
      }
    }
    FUN_1005a175(iVar5,param_2,bVar6);
LAB_1005a526:
    puVar12[3] = 0;
    puVar12[1] = 0;
    return;
  case 3:
    if (((byte)puVar12[3] & 0xf0) != 0x70) {
      if ((*puVar12 & 0xf0) == 0x10) {
        if (asStack_20[2] == (short)local_10) {
          FUN_1005a175(iVar5,param_2,bVar6);
        }
        else {
          *local_8 = puVar12[3];
        }
      }
      if ((*puVar12 & 0xf0) != 0x20) goto LAB_1005a58a;
      if (asStack_20[2] != 0x10) {
        *local_14 = puVar12[3];
        goto LAB_1005a58a;
      }
    }
    FUN_1005a175(iVar5,param_2,bVar6);
LAB_1005a58a:
    puVar12[1] = 0;
    puVar12[2] = 0;
    return;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x18:
    uVar7 = 0;
    break;
  case 0xc:
    uVar7 = 0x130;
    break;
  case 0xd:
  case 0xf:
    uVar7 = (ushort)param_2 & 0xff | 0x170;
    break;
  case 0xe:
    uVar7 = 0x160;
    break;
  case 0x10:
    uVar7 = *(ushort *)(iVar5 + 0x538);
    break;
  default:
    *puVar12 = 0;
    return;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    if (((byte)puVar12[2] & 0xf0) == 0xa0) {
      uVar7 = *(ushort *)(iVar5 + 0x538);
    }
    else {
      uVar7 = puVar12[2] | 0x100;
    }
    break;
  case 0x16:
  case 0x17:
    puVar12[1] = 0;
    puVar9 = (ushort *)(iVar5 + 0x538);
    if (bVar6 == 0) {
      puVar9 = local_8;
    }
    uVar7 = *puVar9;
    puVar12[3] = uVar7;
    if (((byte)uVar7 & 0xf0) == 0x70) {
      FUN_1005a175(iVar5,param_2,bVar6);
    }
    else {
      if ((*puVar12 & 0xf0) == 0x10) {
        *local_8 = uVar7;
      }
      if ((*puVar12 & 0xf0) == 0x20) {
        *local_14 = puVar12[3];
      }
    }
    if (bVar6 != 0) {
      return;
    }
    puVar12[6] = 0x90;
    *(undefined2 *)(iVar5 + 0x534) = 0x90;
    if (local_c != 0x17) {
      return;
    }
    puVar12[7] = 0x90;
    *(undefined2 *)(iVar5 + 0x536) = 0x90;
    return;
  case 0x19:
  case 0x1a:
    goto switchD_1005a4bf_caseD_19;
  }
  puVar12[1] = uVar7;
switchD_1005a4bf_caseD_19:
  FUN_1005a175(iVar5,param_2,bVar6);
  return;
}

