/*
 * FUN_10001981 at 10001981
 * undefined __fastcall FUN_10001981(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 10001981-10001e19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10001981(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
            int param_7)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulonglong uVar14;
  byte local_48 [16];
  undefined4 local_38;
  uint local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_7;
  char local_6;
  char local_5;
  
  local_30 = param_1;
  local_34 = param_5;
  local_28 = 4;
  local_38 = param_2;
  uVar6 = param_5 >> 0x1d & 4;
  if (param_5 == 0xffffffff) {
    uVar6 = 8;
  }
  uVar7 = param_2 >> 0x1f;
  if (param_2 == 0xffffffff) {
    uVar7 = 2;
  }
  uVar6 = uVar6 | uVar7;
  local_10 = param_3 >> 8 | param_4 << 0x18;
  uVar7 = uVar6;
  if (((param_3 >> 8 & 7) == 7) && (uVar7 = 0xf, uVar6 != 0)) {
    uVar7 = uVar6;
  }
  iVar5 = uVar7 * 3;
  local_c = 0;
  local_24 = (uint)(char)(&UNK_100b29cc)[iVar5];
  local_20 = (uint)(char)(&UNK_100b29cd)[iVar5];
  cVar1 = (&UNK_100b29ce)[iVar5];
  local_18 = param_3 & 3;
  if (local_18 == 3) {
    local_c = 0x48;
  }
  if (local_20 != -1) {
    if ((((&local_38)[local_20] & 0xf8) == 0) || (0xf < (byte)(&local_38)[local_20])) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar6 = (uint)(byte)((byte)local_c | 0x44);
    if (!bVar3) {
      uVar6 = local_c;
    }
    local_c = uVar6;
  }
  if (local_24 != -1) {
    if ((((&local_38)[local_24] & 0xf8) == 0) || (0xf < (byte)(&local_38)[local_24])) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar6 = (uint)(byte)((byte)local_c | 0x41);
    if (!bVar3) {
      uVar6 = local_c;
    }
    bVar8 = *(byte *)((int)&local_38 + local_24 * 4 + 1);
    if ((bVar8 < 8) || (0xf < bVar8)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    local_c = (uint)(byte)((byte)uVar6 | 0x42);
    if (!bVar3) {
      local_c = uVar6;
    }
  }
  if (local_20 == -1) {
    bVar8 = 0;
  }
  else {
    bVar8 = (byte)(&local_38)[local_20] & 7;
  }
  bVar8 = bVar8 << 3;
  local_14 = (uint)bVar8;
  uVar6 = local_2c >> 8;
  local_2c = local_2c & 0xffffff00;
  local_5 = '\0';
  local_6 = '\0';
  if (local_24 == -1) goto LAB_10001b5f;
  uVar7 = (&local_38)[local_24];
  bVar9 = (byte)uVar7;
  if (-1 < (int)uVar7) {
    local_14 = (uint)(byte)(bVar8 | bVar9 & 7 | 0xc0);
    goto LAB_10001b5f;
  }
  if ((((uVar7 & 0x40000000) != 0) || (bVar9 == 4)) || (local_5 = '\0', bVar9 == 0xc)) {
    local_5 = '\x01';
  }
  local_7 = bVar9 & 7;
  bVar4 = local_7;
  if (local_5 != '\0') {
    bVar4 = 4;
  }
  local_14 = (uint)(bVar8 | bVar4);
  if (param_6 == 0) {
    if (bVar9 == 5) goto LAB_10001b26;
    if (bVar9 == 0xd) goto LAB_10001b1c;
  }
  else {
LAB_10001b1c:
    if ((param_6 < 0x80) && (-0x81 < param_6)) {
LAB_10001b26:
      local_14 = local_14 | 0x40;
    }
    else {
      local_14 = local_14 | 0x80;
    }
    local_6 = '\x01';
  }
  if (local_5 != '\0') {
    if ((uVar7 & 0x40000000) == 0) {
      local_2c = CONCAT31((int3)uVar6,0x24);
    }
    else {
      uVar6 = uVar7 >> 8 & 0xffffff07;
      local_2c = CONCAT31((int3)(uVar6 >> 8),(char)uVar6 << 3 | (byte)(uVar7 >> 10) & 0xc0 | local_7
                         );
    }
  }
LAB_10001b5f:
  if (local_18 == 2) {
    local_48[0] = 0x66;
  }
  uVar6 = (uint)(local_18 == 2);
  iVar5 = 5;
  do {
    uVar14 = __aullshr((byte)(iVar5 << 2),param_4);
    if ((uVar14 & 0xf) != 0) {
      bVar8 = (&DAT_100b29c7)[(uint)uVar14 & 0xf];
      if ((bVar8 == 0xf) && ((byte)local_c != 0)) {
        local_48[uVar6] = (byte)local_c;
        uVar6 = uVar6 + 1;
        local_c = local_c & 0xffffff00;
      }
      local_48[uVar6] = bVar8;
      uVar6 = uVar6 + 1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 8);
  if ((byte)local_c != 0) {
    local_48[uVar6] = (byte)local_c;
    uVar6 = uVar6 + 1;
  }
  local_28 = param_4 & 0xff;
  if ((local_20 == -1) && (local_24 == -1)) {
    local_20 = local_28 - 1;
    local_1c = local_28 - 1;
  }
  else {
    local_20 = local_28 - 2;
    local_1c = local_28 - 1;
  }
  uVar7 = local_1c;
  local_10 = local_10 & 7;
  uVar10 = param_3 >> 4 & 7;
  local_24 = uVar10;
  local_c = param_3 >> 0xc & 7;
  cVar2 = (char)local_10;
  if (param_7 < 0x80) {
    uVar7 = 0;
    if (local_28 != 0) {
      local_34 = uVar10 - 1;
      do {
        bVar8 = 0;
        if (uVar7 == local_1c) {
          bVar8 = (byte)local_14;
        }
        bVar8 = (byte)(param_4 >> ((char)uVar7 * '\b' + 8U & 0x1f)) | bVar8;
        if (uVar7 == local_20) {
          bVar9 = bVar8;
          if ((local_24 != 0) && (local_18 == 1)) {
            bVar9 = bVar8 ^ (byte)(1 << (local_34 & 0x1f));
          }
          bVar8 = bVar9;
          if ((local_10 != 0) && (bVar8 = cVar1 << (cVar2 - 1U & 0x1f) ^ bVar9, local_10 == 7)) {
            bVar8 = bVar9;
          }
          if (((local_c != 0) && (local_18 != 1)) && (-0x81 < param_7)) {
            bVar8 = bVar8 ^ (byte)(1 << (local_c - 1 & 0x1f));
          }
        }
        local_48[uVar6] = bVar8;
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_28);
    }
  }
  else {
    uVar11 = 0;
    if (local_28 != 0) {
      bVar8 = cVar1 << (cVar2 - 1U & 0x1f);
      if (local_18 == 1) {
        do {
          bVar9 = 0;
          if (uVar11 == local_1c) {
            bVar9 = (byte)local_14;
          }
          bVar9 = (byte)(param_4 >> ((char)uVar11 * '\b' + 8U & 0x1f)) | bVar9;
          if (uVar11 == local_20) {
            if (local_24 != 0) {
              bVar9 = bVar9 ^ (byte)(1 << (uVar10 - 1 & 0x1f));
            }
            if ((local_10 != 0) && (local_10 != 7)) {
              bVar9 = bVar9 ^ bVar8;
            }
          }
          local_48[uVar6] = bVar9;
          uVar6 = uVar6 + 1;
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_28);
      }
      else {
        uVar10 = 0;
        do {
          bVar9 = 0;
          if (uVar10 == uVar7) {
            bVar9 = (byte)local_14;
          }
          bVar9 = (byte)(param_4 >> ((char)uVar10 * '\b' + 8U & 0x1f)) | bVar9;
          if (((uVar10 == local_20) && (local_10 != 0)) && (local_10 != 7)) {
            bVar9 = bVar9 ^ bVar8;
          }
          local_48[uVar6] = bVar9;
          uVar6 = uVar6 + 1;
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_28);
      }
    }
  }
  uVar7 = local_c;
  if (local_5 != '\0') {
    local_48[uVar6] = (byte)local_2c;
    uVar6 = uVar6 + 1;
  }
  if (local_6 != '\0') {
    bVar8 = (byte)local_14 & 0xc0;
    if (bVar8 == 0x40) {
      local_48[uVar6] = (byte)param_6;
      uVar6 = uVar6 + 1;
    }
    else if (bVar8 == 0x80) {
      *(int *)(local_48 + uVar6) = param_6;
      uVar6 = uVar6 + 4;
    }
  }
  if ((param_3 & 0x10000) != 0) {
    if ((((param_3 & 0x20000) == 0) && (local_18 != 1)) &&
       ((uVar7 == 0 || ((0x7f < param_7 || (param_7 < -0x80)))))) {
      if (((param_3 & 0x40000) == 0) && (local_18 != 2)) {
        *(int *)(local_48 + uVar6) = param_7;
        uVar6 = uVar6 + 4;
      }
      else {
        *(short *)(local_48 + uVar6) = (short)param_7;
        uVar6 = uVar6 + 2;
      }
    }
    else {
      local_48[uVar6] = (byte)param_7;
      uVar6 = uVar6 + 1;
    }
  }
  if ((uint)local_30[2] < (local_30[1] - *local_30) + uVar6) {
    FUN_1000192b(local_30,uVar6);
  }
  pbVar12 = local_48;
  pbVar13 = (byte *)local_30[1];
  for (uVar7 = uVar6; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pbVar13 = *pbVar12;
    pbVar12 = pbVar12 + 1;
    pbVar13 = pbVar13 + 1;
  }
  local_30[1] = local_30[1] + uVar6;
  return;
}

