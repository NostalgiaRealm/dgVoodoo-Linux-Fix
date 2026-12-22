/*
 * FUN_10031f0a at 10031f0a
 * undefined __stdcall FUN_10031f0a(int param_1, int param_2, int param_3, byte param_4)
 * Address ranges: 10031f0a-1003232a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031f0a(int param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  ushort *puVar7;
  byte bVar8;
  ushort uVar9;
  ushort *puVar10;
  uint local_34 [3];
  int local_28;
  int local_24;
  int local_20;
  ushort auStack_1c [4];
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar4 = param_4;
  uVar2 = (uint)param_4;
  puVar10 = (ushort *)(param_2 * 0x10 + param_3 + uVar2 * 0x80 + 0xe4);
  uVar1 = *(uint *)(param_2 * 4 + param_1);
  bVar8 = (byte)(param_2 * 4);
  if (param_4 == 0) {
    local_34[0] = uVar1 >> 0x16 & 7;
    local_34[1] = uVar1 >> 10 & 7;
    local_34[2] = uVar1 >> 0xd & 7;
    local_28 = (*(uint *)(param_1 + 0x20) >> (bVar8 & 0x1f) & 0xf) << 4;
    local_24 = (*(uint *)(param_1 + 0x24) >> (bVar8 & 0x1f) & 0xf) << 4;
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  else {
    local_34[0] = uVar1 >> 0x19 & 7;
    local_34[1] = uVar1 >> 0x10 & 7;
    local_34[2] = uVar1 >> 0x13 & 7;
    local_28 = (*(uint *)(param_1 + 0x2c) >> (bVar8 & 0x1f) & 0xf) << 4;
    local_24 = (*(uint *)(param_1 + 0x30) >> (bVar8 & 0x1f) & 0xf) << 4;
    uVar6 = *(uint *)(param_1 + 0x34);
  }
  local_c = 0x10;
  local_20 = (uVar6 >> (bVar8 & 0x1f) & 0xf) << 4;
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  bVar3 = false;
  uVar6 = uVar1 >> 5;
  if (param_4 == 0) {
    uVar6 = uVar1;
  }
  *puVar10 = (ushort)param_4 << 8 | 0x10;
  local_10 = uVar6 & 0x1f;
  _param_4 = 0;
  do {
    if (((*(byte *)(&local_28 + _param_4) & 0x20) == 0) && ((bVar4 == 0 || (local_10 == 0x18)))) {
      local_8 = 0;
    }
    else {
      local_8 = 0x100;
    }
    uVar5 = (*(ushort *)(&local_28 + _param_4) & (ushort)local_c) << 5;
    local_14 = (uint)uVar5;
    uVar1 = local_34[_param_4];
    uVar9 = (ushort)local_8;
    if (uVar1 == 0) {
      uVar9 = uVar5 | uVar9 | 0x30;
      goto LAB_10032100;
    }
    if (uVar1 == 1) {
      if (bVar4 == 0) {
        if (uVar9 != 0) goto LAB_100320ce;
LAB_100320d6:
        puVar7 = (ushort *)(param_3 + (uVar2 + 0x5a) * 8);
LAB_100320df:
        uVar9 = *puVar7;
      }
      else {
        if (uVar9 != 0) {
LAB_100320ce:
          puVar7 = (ushort *)(param_3 + 0x2d8);
          goto LAB_100320df;
        }
        if (local_10 != 0x18) goto LAB_100320d6;
        uVar9 = *(ushort *)(param_3 + 0x2dc);
      }
      puVar10[_param_4 + 1] = uVar9 ^ uVar5;
      auStack_1c[_param_4] = (ushort)local_c;
    }
    else if (uVar1 == 2) {
      puVar10[_param_4 + 1] = (byte)((byte)param_2 | 0x70) | uVar5 | uVar9;
      bVar3 = true;
    }
    else {
      if (uVar1 == 3) {
        uVar9 = uVar5 | uVar9 | 0x60;
      }
      else {
        if (uVar1 != 4) goto LAB_10032108;
        uVar9 = uVar5 | uVar9 | 0x40;
      }
LAB_10032100:
      puVar10[_param_4 + 1] = uVar9;
    }
LAB_10032108:
    _param_4 = _param_4 + 1;
  } while (_param_4 < 3);
  if (bVar3) {
    uVar9 = *(ushort *)(param_3 + 0x2d4);
  }
  else {
    uVar9 = 0;
  }
  puVar10[4] = uVar9;
  if (bVar3) {
    uVar9 = *(ushort *)(param_3 + 0x2d6);
  }
  else {
    uVar9 = 0;
  }
  puVar10[5] = uVar9;
  puVar10[6] = 0;
  puVar10[7] = 0;
  if (bVar4 == 0) {
    *(undefined4 *)(param_3 + 0x2d4) = 0;
  }
  switch(local_10) {
  case 1:
    puVar10[2] = *(ushort *)(param_3 + 0x2d8);
  case 2:
    if (((byte)puVar10[2] & 0xf0) != 0x70) {
      if ((*puVar10 & 0xf0) == 0x10) {
        if (auStack_1c[1] == 0x20) {
          FUN_10031e90(param_3,param_2,bVar4);
        }
        else {
          *(ushort *)(param_3 + 0x2d0 + uVar2 * 8) = puVar10[2];
        }
      }
      if ((*puVar10 & 0xf0) != 0x20) goto LAB_100321cd;
      if (auStack_1c[1] != (short)local_c) {
        *(ushort *)(param_3 + 0x2d2 + uVar2 * 8) = puVar10[2];
        goto LAB_100321cd;
      }
    }
    FUN_10031e90(param_3,param_2,bVar4);
LAB_100321cd:
    puVar10[3] = 0;
    puVar10[1] = 0;
    return;
  case 3:
    if (((byte)puVar10[3] & 0xf0) != 0x70) {
      if ((*puVar10 & 0xf0) == 0x10) {
        if (auStack_1c[2] == 0x20) {
          FUN_10031e90(param_3,param_2,bVar4);
        }
        else {
          *(ushort *)(param_3 + 0x2d0 + uVar2 * 8) = puVar10[3];
        }
      }
      if ((*puVar10 & 0xf0) != 0x20) goto LAB_10032239;
      if (auStack_1c[2] != (short)local_c) {
        *(ushort *)(param_3 + 0x2d2 + uVar2 * 8) = puVar10[3];
        goto LAB_10032239;
      }
    }
    FUN_10031e90(param_3,param_2,bVar4);
LAB_10032239:
    puVar10[1] = 0;
    puVar10[2] = 0;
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
    uVar9 = 0;
    break;
  case 0xc:
    uVar9 = 0x130;
    break;
  case 0xd:
  case 0xf:
    uVar9 = (ushort)param_2 & 0xff | 0x170;
    break;
  case 0xe:
    uVar9 = 0x160;
    break;
  case 0x10:
    uVar9 = *(ushort *)(param_3 + 0x2d8);
    break;
  default:
    *puVar10 = 0;
    return;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    if (((byte)puVar10[2] & 0xf0) == 0xa0) {
      uVar9 = *(ushort *)(param_3 + 0x2d8);
    }
    else {
      uVar9 = puVar10[2] | 0x100;
    }
    break;
  case 0x16:
  case 0x17:
    puVar10[1] = 0;
    if (bVar4 == 0) {
      puVar7 = (ushort *)(param_3 + 0x2d0);
    }
    else {
      puVar7 = (ushort *)(param_3 + 0x2d8);
    }
    uVar9 = *puVar7;
    puVar10[3] = uVar9;
    if (((byte)uVar9 & 0xf0) == 0x70) {
      FUN_10031e90(param_3,param_2,bVar4);
    }
    else {
      if ((*puVar10 & 0xf0) == 0x10) {
        *(ushort *)(param_3 + 0x2d0 + uVar2 * 8) = uVar9;
      }
      if ((*puVar10 & 0xf0) == 0x20) {
        *(ushort *)(param_3 + 0x2d2 + uVar2 * 8) = puVar10[3];
      }
    }
    if (bVar4 != 0) {
      return;
    }
    puVar10[6] = 0x90;
    *(undefined2 *)(param_3 + 0x2d4) = 0x90;
    if (local_10 != 0x17) {
      return;
    }
    puVar10[7] = 0x90;
    *(undefined2 *)(param_3 + 0x2d6) = 0x90;
    return;
  }
  puVar10[1] = uVar9;
  FUN_10031e90(param_3,param_2,bVar4);
  return;
}

