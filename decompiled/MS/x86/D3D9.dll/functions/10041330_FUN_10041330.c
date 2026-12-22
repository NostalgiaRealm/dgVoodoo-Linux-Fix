/*
 * FUN_10041330 at 10041330
 * undefined __thiscall FUN_10041330(void * this, int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 10041330-10042517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_10041330(void *this,int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint param_8,byte param_9)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  void *this_00;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined *puVar25;
  void *pvVar26;
  void *this_01;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  longlong lVar32;
  char local_15e;
  uint local_15c;
  uint local_150 [7];
  uint local_134;
  undefined8 local_130;
  uint local_118;
  uint local_114;
  undefined *local_110;
  uint local_10c;
  undefined1 local_108;
  void *local_104;
  uint local_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  undefined8 local_d8;
  float local_d0 [4];
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined8 local_20;
  
  if (*(char *)(param_2 + 0x1c) == -1) {
    uVar18 = 0;
  }
  else {
    uVar18 = (uint)*(byte *)(param_2 + 0x1d);
  }
  local_150[0] = *(uint *)((int)this + 0x762c);
  local_15c = 0;
  local_10c = local_150[0];
  if (uVar18 <= local_150[0]) {
    local_10c = uVar18;
  }
  local_114 = 0;
  if (*(char *)(param_2 + 0x19) == '\0') {
    local_114 = (uint)*(byte *)(param_2 + 0x1a);
  }
  bVar27 = *(char *)(param_2 + 0x41) == -0x60;
  if (bVar27) {
    local_114 = (uint)*(byte *)(param_2 + 0x42) << 0x14 | local_114;
  }
  uVar21 = (uint)bVar27;
  uVar18 = local_114;
  if (*(char *)(param_2 + 0x49) == -0x5f) {
    uVar18 = (uint)*(byte *)(param_2 + 0x4a) << 0x18 | local_114;
    uVar21 = uVar21 | 2;
  }
  if (*(char *)(param_2 + 0x31) == '0') {
    uVar18 = (uint)*(byte *)(param_2 + 0x32) << 0xc | uVar18;
    uVar21 = uVar21 | 4;
  }
  if (*(char *)(param_2 + 0x51) == 'P') {
    uVar18 = (uint)*(byte *)(param_2 + 0x52) << 0x1c | uVar18;
    uVar21 = uVar21 | 8;
  }
  if (*(char *)(param_2 + 0x59) == 'Q') {
    local_15c = (uint)*(byte *)(param_2 + 0x5a);
    uVar21 = uVar21 | 0x10;
  }
  if (*(char *)(param_2 + 0x61) == 'R') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x62) << 4;
    uVar21 = uVar21 | 0x20;
  }
  if (*(char *)(param_2 + 0x69) == 'S') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x6a) << 8;
    uVar21 = uVar21 | 0x40;
  }
  if (*(char *)(param_2 + 0x71) == 'T') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x72) << 0xc;
    uVar21 = uVar21 | 0x80;
  }
  if (*(char *)(param_2 + 0x79) == 'U') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x7a) << 0x10;
    uVar21 = uVar21 | 0x100;
  }
  if (*(char *)(param_2 + 0x81) == 'V') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x82) << 0x14;
    uVar21 = uVar21 | 0x200;
  }
  if (*(char *)(param_2 + 0x89) == 'W') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x8a) << 0x18;
    uVar21 = uVar21 | 0x400;
  }
  if (*(char *)(param_2 + 0x21) == '\x10') {
    uVar18 = uVar18 | (uint)*(byte *)(param_2 + 0x22) << 4;
    uVar21 = uVar21 | *(uint *)(&DAT_100d685c + local_10c * 4);
  }
  if (*(char *)(param_2 + 0x91) == '\x01') {
    local_15c = local_15c | (uint)*(byte *)(param_2 + 0x92) << 0x1c;
    uVar21 = uVar21 | 0x10000;
  }
  if (*(char *)(param_2 + 0x99) == '1') {
    uVar18 = uVar18 | (uint)*(byte *)(param_2 + 0x9a) << 4;
    uVar21 = uVar21 | 0x20000;
  }
  if ((*(int *)((int)this + 0x6f00) == 0) || (local_114 = 0x8000, local_150[0] == 0)) {
    local_114 = 0;
  }
  if (*(char *)(param_2 + 0x29) == ' ') {
    uVar18 = uVar18 | (uint)*(byte *)(param_2 + 0x2a) << 8;
    uVar21 = uVar21 | local_114;
  }
  if (*(char *)(param_2 + 0x39) == '@') {
    uVar18 = uVar18 | (uint)*(byte *)(param_2 + 0x3a) << 0x10;
    uVar21 = uVar21 | 0x80000;
  }
  local_130 = CONCAT44(local_130._4_4_,uVar18);
  local_114 = -(uint)(*(int *)(param_2 + 4) != 0) & 0x40000 | uVar21;
  bVar27 = local_150[0] == 0xff;
  if ((((param_1 != 4) && (param_1 != 5)) && (param_1 != 6)) ||
     (bVar15 = true, *(float *)((int)this + 0xe88) < 2.0)) {
    bVar15 = false;
  }
  local_104 = this;
  if (((*(byte *)((int)this + 0x694c) & 1) == 0) || (*(char *)((int)this + 0xe8c) != '\0')) {
    lVar32 = CONCAT44(param_1,*(undefined4 *)((int)this + 0x6948));
  }
  else {
    lVar32 = FUN_100d13e0();
  }
  local_134 = (uint)lVar32;
  uVar18 = 0;
  bVar14 = false;
  do {
    if (*(uint *)((int)this + uVar18 * 0x10 + 0x6e84) !=
        (uint)*(byte *)(param_2 + 0x4d + uVar18 * 8)) {
      bVar14 = true;
      break;
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 < 8);
  if (*(int *)(param_2 + 4) == 0) {
    local_118 = 8;
    if (*(char *)((int)this + 0x7644) == '\0') {
      local_118 = 0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x7634) & 4) == 0) || (*(int *)((int)this + 0x7630) == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 2;
    }
    local_118 = uVar18 + 2;
    if (((*(int *)((int)this + 0xf750) == 0) && (*(char *)((int)this + 0x80) != '\0')) &&
       (*(char *)((int)this + 0x7640) == '\0')) {
      uVar21 = 0;
      if (*(uint *)((int)this + 0xf50) != 0) {
        for (; (*(uint *)((int)this + 0xf50) >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
        }
      }
      local_10c = 0;
      if (uVar21 < 5) {
        local_118 = 5;
      }
    }
    uVar23 = 6;
    uVar21 = 7;
    if (!bVar15) {
      uVar23 = uVar18 | 1;
      uVar21 = local_118;
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar23 = uVar21;
      }
LAB_10041677:
      uVar21 = uVar23;
    }
    else if ((*(char *)(param_2 + 0x2c) == -1) || (param_9 == 0)) goto LAB_10041677;
    if (((local_114 & 0xf800) != 0) || (bVar16 = bVar27, *(char *)((int)this + 0x7644) != '\0')) {
      bVar16 = true;
    }
    local_118 = uVar21 | 8;
    if (!bVar16) {
      local_118 = uVar21;
    }
  }
  *(uint *)((int)this + 0xfc4) = *(uint *)((int)this + 0xfc4) & 0xfff7ffff;
  *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)((int)this + 0xfc0);
  if (*(char *)((int)this + 0xf6a5) != '\0') {
    FUN_1004fae0((int)this);
  }
  FUN_100d150c((int *)&local_70,0,0x58);
  if (bVar14) {
    *(uint *)((int)this + 0xf5c) =
         (((((((uint)*(byte *)(param_2 + 0x85) << 3 | (uint)*(byte *)(param_2 + 0x7d)) << 3 |
             (uint)*(byte *)(param_2 + 0x75)) << 3 | (uint)*(byte *)(param_2 + 0x6d)) << 3 |
           (uint)*(byte *)(param_2 + 0x65)) << 3 | (uint)*(byte *)(param_2 + 0x5d)) << 3 |
         (uint)*(byte *)(param_2 + 0x55)) << 3 | (uint)*(byte *)(param_2 + 0x4d);
  }
  this_01 = this;
  if (*(int *)(*(int *)((int)this + 0xf6c4) + 0x4c + local_118 * 4) == 0) {
    uVar18 = *(uint *)((int)this + 0x694c);
    if (((uVar18 & 1) == 0) || (bVar16 = true, *(char *)((int)this + 0xe8c) != '\0')) {
      bVar16 = false;
    }
    local_10c = 0;
    if ((*(byte *)((int)this + 0x7634) & 4) != 0) {
      local_10c = *(uint *)((int)this + 0x7630);
    }
    local_110 = (undefined *)0x0;
    if (bVar15) {
      uVar21 = local_10c | 0x100;
      if ((uVar18 & 2) != 0) {
        uVar21 = local_10c | 0x300;
      }
      if ((uVar18 & 4) != 0) {
        uVar21 = uVar21 | 0x400;
      }
      if (bVar16) {
        uVar21 = uVar21 | 0x800;
      }
      local_10c = uVar21 | local_134 << 0xc;
      local_110 = (undefined *)(local_134 >> 0x14);
    }
    if (*(int *)((int)this + 0xf750) == 0) {
      bVar17 = FUN_1004f930((int)this);
    }
    else {
      bVar17 = *(byte *)(*(int *)(*(int *)((int)this + 0xf750) + 4) + 0x126c);
    }
    uVar18 = 0;
    if (local_150[0] == 0xff) {
      uVar18 = 0x200000;
    }
    *(uint *)((int)this + 0xfa4) = local_15c;
    uVar18 = *(uint *)((int)this + 0xf9c) & 0x7fd00000 | uVar18 | (uint)param_9 << 0x1f |
             local_114 & 0xfffff;
    *(uint *)((int)this + 0xf9c) = uVar18;
    *(undefined4 **)((int)this + 4000) = (undefined4 *)local_130;
    if ((local_114 & 1) == 0) {
      local_15c = *(uint *)((int)this + 0xf94);
    }
    else {
      local_15c = 0xffffffff;
    }
    if ((local_114 & 2) == 0) {
      local_130 = CONCAT44(local_130._4_4_,*(undefined4 *)((int)this + 0xf98));
    }
    else {
      local_130 = CONCAT44(local_130._4_4_,0xffffffff);
    }
    uVar18 = (int)uVar18 >> 0x1f;
    local_150[0] = (uint)bVar17;
    uVar21 = (&DAT_100e0aa8)[local_150[0]];
    *(uint *)((int)this + 0xf74) = local_150[0] << 0x18 | uVar21;
    *(uint *)((int)this + 0xf6c) = uVar21;
    *(uint *)((int)this + 0xf78) = uVar21;
    uVar21 = 0;
    if (local_150[0] != 0) {
      for (; (bVar17 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
      }
    }
    local_134 = 0;
    if (local_150[0] != 0) {
      uVar23 = *(uint *)((int)this + 0xf58);
      pbVar9 = (byte *)((int)local_150 + ((int)uVar21 >> 3));
      *pbVar9 = *pbVar9 & ~('\x01' << (uVar21 & 7));
      while( true ) {
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
        local_134._0_1_ =
             (byte)local_134 | '\x01' << (uVar23 >> ((char)uVar21 * '\x03' & 0x1fU) & 7);
        uVar21 = 0;
        if (local_150[0] != 0) {
          for (; (local_150[0] >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
          }
        }
        if (local_150[0] == 0) break;
        pbVar9 = (byte *)((int)local_150 + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ~('\x01' << (uVar21 & 7));
      }
    }
    this_01 = local_104;
    uVar21 = (&DAT_100e0aa8)[local_134];
    *(uint *)((int)this + 0xf70) = uVar21;
    local_150[0] = (local_134 << 3 | 0xfffff807) & *(uint *)((int)this + 0xf9c);
    *(uint *)((int)this + 0xf9c) = local_150[0];
    local_134 = *(uint *)((int)this + 0xf80) & uVar18;
    *(uint *)((int)this + 0xf88) = local_134;
    local_15c = uVar18 & (uint)(undefined4 *)local_130 & local_15c;
    local_d0[0] = (float)(*(uint *)((int)local_104 + 0xf6c) & *(uint *)((int)local_104 + 0xf68) &
                         *(uint *)((int)local_104 + 0xf58));
    *(uint *)((int)local_104 + 0xf90) = uVar18;
    *(uint *)((int)local_104 + 0xf8c) = local_15c;
    local_d0[1] = (float)(*(uint *)((int)local_104 + 0xf5c) & uVar21);
    local_d0[3] = (float)(*(uint *)((int)local_104 + 0xf78) & *(uint *)((int)local_104 + 0xf64));
    local_d0[2] = (float)(*(uint *)((int)local_104 + 0xf74) & *(uint *)((int)local_104 + 0xf60));
    uStack_bc = *(uint *)((int)local_104 + 0xf84) & local_15c;
    this_00 = (void *)((int)local_104 + 0xf724);
    local_c0 = *(uint *)((int)local_104 + 0xf7c) & local_134;
    uStack_b8 = *(uint *)((int)local_104 + 0xf80) & (uVar18 | 0xc0000000);
    uStack_ac = *(undefined4 *)((int)local_104 + 0xfa4);
    local_b0 = *(undefined4 *)((int)local_104 + 4000);
    uStack_b4 = local_150[0];
    local_134 = FUN_10038676(this_00,(int)local_d0);
    if (local_134 == *(uint *)((int)this_01 + 0xf72c)) {
LAB_10041a77:
      puVar24 = (undefined4 *)FUN_100d0a95(0x2d0);
      local_130 = CONCAT44(local_130._4_4_,puVar24);
      if (puVar24 == (undefined4 *)0x0) goto LAB_10041d2d;
      uVar5 = *(undefined1 *)((int)this_01 + 0xf720);
      uVar6 = *(undefined4 *)((int)this_01 + 0xf71c);
      uVar7 = *(undefined4 *)((int)this_01 + 0xf718);
      *puVar24 = &PTR_D3DPERF_GetStatus_100d6b60;
      puVar24[1] = 0;
      puVar24[2] = 0;
      puVar24[3] = 0;
      puVar24[4] = &PTR_FUN_100d7300;
      uVar10 = *(undefined4 *)((int)this_01 + 0xf5c);
      uVar11 = *(undefined4 *)((int)this_01 + 0xf60);
      uVar12 = *(undefined4 *)((int)this_01 + 0xf64);
      puVar24[6] = *(undefined4 *)((int)this_01 + 0xf58);
      puVar24[7] = uVar10;
      puVar24[8] = uVar11;
      puVar24[9] = uVar12;
      uVar10 = *(undefined4 *)((int)this_01 + 0xf6c);
      uVar11 = *(undefined4 *)((int)this_01 + 0xf70);
      uVar12 = *(undefined4 *)((int)this_01 + 0xf74);
      puVar24[10] = *(undefined4 *)((int)this_01 + 0xf68);
      puVar24[0xb] = uVar10;
      puVar24[0xc] = uVar11;
      puVar24[0xd] = uVar12;
      uVar10 = *(undefined4 *)((int)this_01 + 0xf7c);
      uVar11 = *(undefined4 *)((int)this_01 + 0xf80);
      uVar12 = *(undefined4 *)((int)this_01 + 0xf84);
      puVar24[0xe] = *(undefined4 *)((int)this_01 + 0xf78);
      puVar24[0xf] = uVar10;
      puVar24[0x10] = uVar11;
      puVar24[0x11] = uVar12;
      uVar10 = *(undefined4 *)((int)this_01 + 0xf8c);
      uVar11 = *(undefined4 *)((int)this_01 + 0xf90);
      uVar12 = *(undefined4 *)((int)this_01 + 0xf94);
      puVar24[0x12] = *(undefined4 *)((int)this_01 + 0xf88);
      puVar24[0x13] = uVar10;
      puVar24[0x14] = uVar11;
      puVar24[0x15] = uVar12;
      uVar10 = *(undefined4 *)((int)this_01 + 0xf98);
      uVar11 = *(undefined4 *)((int)this_01 + 0xf9c);
      uVar12 = *(undefined4 *)((int)this_01 + 4000);
      uVar13 = *(undefined4 *)((int)this_01 + 0xfa4);
      *puVar24 = &PTR_FUN_100d6e88;
      puVar24[0x16] = uVar10;
      puVar24[0x17] = uVar11;
      puVar24[0x18] = uVar12;
      puVar24[0x19] = uVar13;
      *(undefined1 *)(puVar24 + 0xb3) = uVar5;
      puVar24[0x1a] = 0;
      puVar24[2] = uVar6;
      puVar24[0x1b] = 0;
      puVar24[0x1c] = 0;
      puVar24[0x1d] = 0;
      puVar24[1] = uVar7;
      puVar24[3] = puVar24 + 0x1a;
      uVar18 = FUN_10038676(this_00,(int)local_d0);
      pvVar26 = local_104;
      if (uVar18 == *(uint *)((int)this_01 + 0xf72c)) {
LAB_10041bab:
        iVar22 = *(int *)((int)this_00 + 0xc);
        if (iVar22 == *(int *)((int)this_00 + 8)) {
          iVar19 = iVar22 * 2;
          if (iVar22 == 0) {
            iVar19 = 0x10;
          }
          iVar22 = FUN_100d0ac9(iVar19 * 0x30);
          if (iVar22 != 0) {
            uVar21 = 0;
            if (*(int *)((int)pvVar26 + 0xf72c) != 0) {
              do {
                iVar8 = *(int *)((int)pvVar26 + 0xf728);
                uVar23 = uVar21 + 1;
                puVar24 = (undefined4 *)(iVar8 + uVar21 * 0x30);
                uVar6 = puVar24[1];
                uVar7 = puVar24[2];
                uVar10 = puVar24[3];
                puVar1 = (undefined4 *)(iVar22 + uVar21 * 0x30);
                *puVar1 = *puVar24;
                puVar1[1] = uVar6;
                puVar1[2] = uVar7;
                puVar1[3] = uVar10;
                puVar24 = (undefined4 *)(iVar8 + 0x10 + uVar21 * 0x30);
                uVar6 = puVar24[1];
                uVar7 = puVar24[2];
                uVar10 = puVar24[3];
                puVar1 = (undefined4 *)(iVar22 + 0x10 + uVar21 * 0x30);
                *puVar1 = *puVar24;
                puVar1[1] = uVar6;
                puVar1[2] = uVar7;
                puVar1[3] = uVar10;
                puVar24 = (undefined4 *)(iVar8 + 0x20 + uVar21 * 0x30);
                uVar6 = puVar24[1];
                uVar7 = puVar24[2];
                uVar10 = puVar24[3];
                puVar1 = (undefined4 *)(iVar22 + 0x20 + uVar21 * 0x30);
                *puVar1 = *puVar24;
                puVar1[1] = uVar6;
                puVar1[2] = uVar7;
                puVar1[3] = uVar10;
                uVar21 = uVar23;
              } while (uVar23 < *(uint *)((int)pvVar26 + 0xf72c));
            }
            thunk_FUN_100d0aac(*(LPVOID *)((int)pvVar26 + 0xf724));
            *(int *)((int)pvVar26 + 0xf724) = iVar22;
            *(int *)((int)pvVar26 + 0xf728) = iVar22;
            *(int *)((int)pvVar26 + 0xf730) = iVar19;
          }
          this_00 = (void *)((int)pvVar26 + 0xf724);
          puVar24 = (undefined4 *)local_130;
        }
        uVar21 = *(uint *)((int)this_00 + 8);
        if (*(uint *)((int)this_00 + 0xc) != uVar21) {
          if (uVar18 < uVar21) {
            do {
              iVar22 = *(int *)((int)pvVar26 + 0xf728);
              uVar23 = uVar21 - 1;
              puVar1 = (undefined4 *)(iVar22 + -0x30 + uVar21 * 0x30);
              uVar6 = puVar1[1];
              uVar7 = puVar1[2];
              uVar10 = puVar1[3];
              puVar24 = (undefined4 *)(iVar22 + uVar21 * 0x30);
              *puVar24 = *puVar1;
              puVar24[1] = uVar6;
              puVar24[2] = uVar7;
              puVar24[3] = uVar10;
              puVar24 = (undefined4 *)(iVar22 + -0x20 + uVar21 * 0x30);
              uVar6 = puVar24[1];
              uVar7 = puVar24[2];
              uVar10 = puVar24[3];
              puVar1 = (undefined4 *)(iVar22 + 0x10 + uVar21 * 0x30);
              *puVar1 = *puVar24;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar10;
              puVar24 = (undefined4 *)(iVar22 + -0x10 + uVar21 * 0x30);
              uVar6 = puVar24[1];
              uVar7 = puVar24[2];
              uVar10 = puVar24[3];
              puVar1 = (undefined4 *)(iVar22 + 0x20 + uVar21 * 0x30);
              *puVar1 = *puVar24;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar10;
              uVar21 = uVar23;
            } while (uVar18 < uVar23);
            this_00 = (void *)((int)pvVar26 + 0xf724);
            puVar24 = (undefined4 *)local_130;
          }
          *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
          iVar22 = *(int *)((int)this_00 + 4);
          pfVar2 = (float *)(iVar22 + uVar18 * 0x30);
          *pfVar2 = local_d0[0];
          pfVar2[1] = local_d0[1];
          pfVar2[2] = local_d0[2];
          pfVar2[3] = local_d0[3];
          puVar20 = (uint *)(iVar22 + 0x10 + uVar18 * 0x30);
          *puVar20 = local_c0;
          puVar20[1] = uStack_bc;
          puVar20[2] = uStack_b8;
          puVar20[3] = uStack_b4;
          *(ulonglong *)(iVar22 + 0x20 + uVar18 * 0x30) = CONCAT44(uStack_ac,local_b0);
          *(undefined4 **)(*(int *)((int)pvVar26 + 0xf728) + 0x28 + uVar18 * 0x30) = puVar24;
        }
      }
      else {
        uVar21 = 0;
        iVar22 = uVar18 * 0x30 + *(int *)((int)this_01 + 0xf728);
        do {
          if ((*(float *)(iVar22 + uVar21 * 8) != local_d0[uVar21 * 2]) ||
             (*(float *)(iVar22 + 4 + uVar21 * 8) != local_d0[uVar21 * 2 + 1])) {
            this_00 = (void *)((int)local_104 + 0xf724);
            goto LAB_10041bab;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < 5);
        *(undefined4 **)(*(int *)((int)this_01 + 0xf728) + 0x28 + uVar18 * 0x30) = puVar24;
      }
    }
    else {
      uVar18 = 0;
      iVar22 = local_134 * 0x30 + *(int *)((int)this_01 + 0xf728);
      do {
        if ((*(float *)(iVar22 + uVar18 * 8) != local_d0[uVar18 * 2]) ||
           (*(float *)(iVar22 + 4 + uVar18 * 8) != local_d0[uVar18 * 2 + 1])) goto LAB_10041a77;
        uVar18 = uVar18 + 1;
      } while (uVar18 < 5);
      puVar24 = (undefined4 *)(*(int *)((int)this_01 + 0xf728) + 0x28 + local_134 * 0x30);
      if (puVar24 == (undefined4 *)0x0) goto LAB_10041a77;
      puVar24 = (undefined4 *)*puVar24;
      pvVar26 = this_01;
    }
    puVar20 = (uint *)FUN_1004eb83(puVar24,local_10c,(uint)local_110);
    this_01 = pvVar26;
    if (puVar20 == (uint *)0x0) goto LAB_10041d2d;
    local_70 = *puVar20;
    uStack_6c = puVar20[1];
    uStack_68 = puVar20[2];
    uStack_64 = puVar20[3];
    local_f0 = puVar20[0x10];
    uStack_ec = puVar20[0x11];
    uStack_e8 = puVar20[0x12];
    uStack_e4 = puVar20[0x13];
    local_60 = puVar20[4];
    uStack_5c = puVar20[5];
    uStack_58 = puVar20[6];
    uStack_54 = puVar20[7];
    local_130 = *(undefined8 *)(puVar20 + 0x14);
    local_50 = puVar20[8];
    uStack_4c = puVar20[9];
    uStack_48 = puVar20[10];
    uStack_44 = puVar20[0xb];
    local_40 = puVar20[0xc];
    uStack_3c = puVar20[0xd];
    uStack_38 = puVar20[0xe];
    uStack_34 = puVar20[0xf];
  }
  else {
LAB_10041d2d:
    local_130 = local_20;
    local_f0 = local_30;
    uStack_ec = uStack_2c;
    uStack_e8 = uStack_28;
    uStack_e4 = uStack_24;
  }
  uVar18 = local_118;
  local_150[0] = local_70;
  if (local_70 == 0) {
    local_150[0] = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0x4c + local_118 * 4);
    iVar22 = local_118 * 0x28;
    local_80 = *(uint *)(&UNK_100d2968 + iVar22);
    uStack_7c = *(uint *)(&UNK_100d296c + iVar22);
    uStack_78 = *(uint *)(&UNK_100d2970 + iVar22);
    uStack_74 = *(uint *)(&UNK_100d2974 + iVar22);
    iVar22 = local_118 * 0x28;
    local_d8 = *(undefined8 *)(&UNK_100d2978 + local_118 * 0x28);
    local_90 = *(uint *)(&UNK_100d2958 + iVar22);
    uStack_8c = *(uint *)(&UNK_100d295c + iVar22);
    uStack_88 = *(uint *)(&UNK_100d2960 + iVar22);
    uStack_84 = *(uint *)(&UNK_100d2964 + iVar22);
  }
  else {
    local_d8 = CONCAT44(uStack_48,uStack_4c);
    local_80 = uStack_5c;
    uStack_7c = uStack_58;
    uStack_78 = uStack_54;
    uStack_74 = local_50;
    local_90 = uStack_6c;
    uStack_8c = uStack_68;
    uStack_88 = uStack_64;
    uStack_84 = local_60;
  }
  local_100 = local_40;
  uStack_fc = uStack_3c;
  uStack_f8 = uStack_38;
  uStack_f4 = uStack_34;
  if (((*(byte *)((int)this_01 + 0x7634) & 4) != 0) &&
     (((local_118 == 0 || (local_118 == 8)) && (*(char *)((int)this_01 + 0xf673) != '\0')))) {
    FUN_10028bf3((int)this_01 + 0x7584,(int)this_01 + 0x75c4,(int)local_d0);
    FUN_10028c4c(local_d0,(undefined4 *)((int)this_01 + 0x6b80),'\0');
    *(undefined1 *)((int)this_01 + 0xf673) = 0;
    *(undefined1 *)((int)this_01 + 0xf671) = 1;
  }
  if ((uVar18 == 5) || (uVar18 == 0xd)) {
    bVar17 = 1;
  }
  else {
    bVar17 = 0;
  }
  *(byte *)((int)this_01 + 0xf668) =
       *(byte *)((int)this_01 + 0xf668) | bVar17 != *(byte *)((int)this_01 + 0x764c);
  *(byte *)((int)this_01 + 0x764c) = bVar17;
  local_10c = param_2;
  local_108 = bVar27;
  local_10c = FUN_10044840((void *)((int)this_01 + 0xf708),(int *)&local_10c);
  if ((param_1 == 1) &&
     (((*(char *)((int)this_01 + 0x7646) != '\0' && (*(int *)(param_2 + 4) != 0)) ||
      (*(char *)((int)this_01 + 0x7647) != '\0')))) {
    iVar22 = 0x7649;
    local_15e = '\x01';
    local_15c = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0x90 + (uint)bVar17 * 4);
  }
  else {
    iVar22 = 0x6f1c;
    local_15e = '\0';
    local_15c = uStack_44;
    if (uStack_44 != 0) goto LAB_10041ff7;
    local_15c = 0;
    local_15e = '\0';
  }
  switch(local_118) {
  case 6:
    local_100 = 1;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    local_15c = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0x98);
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0x3f;
    uStack_e4 = 0;
    local_130 = 0;
    break;
  case 7:
    local_100 = 1;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    local_15c = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0x9c);
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0x3f;
    uStack_e4 = 0;
    local_130 = 0;
    break;
  default:
    break;
  case 0xe:
    local_100 = 7;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    local_15c = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0xa0);
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0x3f;
    uStack_e4 = 0;
    local_130 = 0;
    break;
  case 0xf:
    local_100 = 7;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    local_15c = *(uint *)(*(int *)((int)this_01 + 0xf6c4) + 0xa4);
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0x3f;
    uStack_e4 = 0;
    local_130 = 0;
  }
LAB_10041ff7:
  bVar17 = *(byte *)((int)this_01 + iVar22);
  local_134 = (0x1000 - *(int *)((int)this_01 + 0x54)) - *(int *)((int)this_01 + 0x50);
  local_118 = CONCAT31(local_118._1_3_,local_134 < param_7);
  uVar18 = (0x1000 - *(int *)((int)this_01 + 0x6c)) - *(int *)((int)this_01 + 0x68);
  local_104 = (void *)CONCAT31(local_104._1_3_,uVar18 < param_8);
  bVar27 = *(char *)((int)this_01 + 0x7641) == '\0';
  local_110 = &DAT_100de25c;
  if (bVar27) {
    local_110 = &DAT_100de278;
  }
  puVar25 = &DAT_100de224;
  if (bVar27) {
    puVar25 = &DAT_100de240;
  }
  if ((((((*(char *)((int)this_01 + 0x7642) != '\0') ||
         (*(uint *)((int)this_01 + 0x6920) != local_114)) || (bVar14)) ||
       ((*(int *)((int)this_01 + 0x100c) != param_5 || (*(uint *)((int)this_01 + 0xfc8) != param_6))
       )) || (*(int *)((int)this_01 + 0xfc10) != param_4)) ||
     ((((*(int *)((int)this_01 + 0xfbd0) != param_3 ||
        (*(uint *)((int)this_01 + 0xf80c) != local_150[0])) ||
       ((((*(uint *)((int)this_01 + 0xf81c) != local_15c ||
          (((*(char *)((int)this_01 + 0x7648) != local_15e ||
            (*(uint *)((int)this_01 + 0x6f1c) != (uint)bVar17)) ||
           (*(int *)((int)this_01 + 0x761c) != *(int *)(param_2 + 4))))) ||
         ((*(int *)((int)this_01 + 0xf83c) != *(int *)(puVar25 + param_1 * 4) ||
          (*(int *)((int)this_01 + 0xfc18) != *(int *)(local_110 + param_1 * 4))))) ||
        ((*(int *)((int)this_01 + 0x6c) != 0) != (param_8 != 0))))) ||
      (((local_134 < param_7 || (uVar18 < param_8)) ||
       (*(uint *)((int)this_01 + 0xf834) != local_10c)))))) {
    uVar21 = 0;
    if (param_3 == *(int *)((int)this_01 + 0xf6d4)) {
      uVar21 = param_6;
    }
    FUN_10042920(this_01,local_134 < param_7,uVar18 < param_8,uVar21);
    if (param_3 == *(int *)((int)this_01 + 0xf6d4)) {
      param_5 = *(int *)((int)this_01 + 0x5c);
    }
    if (*(char *)((int)this_01 + 0x7642) != '\0') {
      *(undefined1 *)((int)this_01 + 0xf669) = 1;
      *(uint *)((int)this_01 + 0xf664) = *(uint *)((int)this_01 + 0xf664) | 1;
    }
    if (bVar14) {
      *(uint *)((int)this_01 + 0x6e84) = (uint)*(byte *)(param_2 + 0x4d);
      *(uint *)((int)this_01 + 0x6e94) = (uint)*(byte *)(param_2 + 0x55);
      *(uint *)((int)this_01 + 0x6ea4) = (uint)*(byte *)(param_2 + 0x5d);
      *(uint *)((int)this_01 + 0x6eb4) = (uint)*(byte *)(param_2 + 0x65);
      *(uint *)((int)this_01 + 0x6ec4) = (uint)*(byte *)(param_2 + 0x6d);
      *(uint *)((int)this_01 + 0x6ed4) = (uint)*(byte *)(param_2 + 0x75);
      *(uint *)((int)this_01 + 0x6ee4) = (uint)*(byte *)(param_2 + 0x7d);
      *(uint *)((int)this_01 + 0x6ef4) = (uint)*(byte *)(param_2 + 0x85);
      *(undefined1 *)((int)this_01 + 0xf671) = 1;
    }
    if (*(uint *)((int)this_01 + 0x6920) != local_114) {
      *(uint *)((int)this_01 + 0x6920) = local_114;
      *(undefined1 *)((int)this_01 + 0xf671) = 1;
    }
    if (*(uint *)((int)this_01 + 0xfc8) != param_6) {
      *(uint *)((int)this_01 + 0xfc8) = param_6;
      *(undefined1 *)((int)this_01 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_01 + 0xfbd0) != param_3) {
      *(int *)((int)this_01 + 0xfbd0) = param_3;
      *(undefined1 *)((int)this_01 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_01 + 0x100c) != param_5) {
      *(int *)((int)this_01 + 0x100c) = param_5;
      *(undefined1 *)((int)this_01 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_01 + 0xfc10) != param_4) {
      *(int *)((int)this_01 + 0xfc10) = param_4;
      *(undefined1 *)((int)this_01 + 0xf670) = 1;
    }
    if (*(uint *)((int)this_01 + 0xf834) != local_10c) {
      *(uint *)((int)this_01 + 0xf834) = local_10c;
      *(undefined1 *)((int)this_01 + 0xfd99) = 1;
    }
    if (*(uint *)((int)this_01 + 0xf81c) != local_15c) {
      *(uint *)((int)this_01 + 0xf81c) = local_15c;
      if (local_15c == 0) {
        local_130 = 0;
        *(undefined4 *)((int)this_01 + 0xfd40) = 0;
        *(undefined4 *)((int)this_01 + 0xfd44) = 0;
        *(undefined4 *)((int)this_01 + 0xfd48) = 0;
        *(undefined4 *)((int)this_01 + 0xfd4c) = 0;
        *(undefined4 *)((int)this_01 + 0xfd50) = 0;
        *(undefined4 *)((int)this_01 + 0xfd54) = 0;
        *(undefined4 *)((int)this_01 + 0xfd58) = 0;
        *(undefined4 *)((int)this_01 + 0xfd5c) = 0;
      }
      else {
        *(uint *)((int)this_01 + 0xfd40) = local_100;
        *(uint *)((int)this_01 + 0xfd44) = uStack_fc;
        *(uint *)((int)this_01 + 0xfd48) = uStack_f8;
        *(uint *)((int)this_01 + 0xfd4c) = uStack_f4;
        *(uint *)((int)this_01 + 0xfd50) = local_f0;
        *(uint *)((int)this_01 + 0xfd54) = uStack_ec;
        *(uint *)((int)this_01 + 0xfd58) = uStack_e8;
        *(uint *)((int)this_01 + 0xfd5c) = uStack_e4;
      }
      *(undefined8 *)((int)this_01 + 0xfd60) = local_130;
      *(undefined1 *)((int)this_01 + 0xfd99) = 1;
    }
    if (*(uint *)((int)this_01 + 0xf80c) != local_150[0]) {
      iVar22 = *(int *)((int)this_01 + 0xf7f4);
      *(uint *)((int)this_01 + 0xf80c) = local_150[0];
      *(uint *)((int)this_01 + 0xfd18) = local_90;
      *(uint *)((int)this_01 + 0xfd1c) = uStack_8c;
      *(uint *)((int)this_01 + 0xfd20) = uStack_88;
      *(uint *)((int)this_01 + 0xfd24) = uStack_84;
      *(undefined4 *)((int)this_01 + 0xf7f4) = 0;
      *(byte *)((int)this_01 + 0xf6a2) = *(byte *)((int)this_01 + 0xf6a2) | iVar22 != 0;
      *(undefined1 *)((int)this_01 + 0xfd99) = 1;
      *(uint *)((int)this_01 + 0xfd28) = local_80;
      *(uint *)((int)this_01 + 0xfd2c) = uStack_7c;
      *(uint *)((int)this_01 + 0xfd30) = uStack_78;
      *(uint *)((int)this_01 + 0xfd34) = uStack_74;
      *(undefined8 *)((int)this_01 + 0xfd38) = local_d8;
    }
    if ((*(int *)((int)this_01 + 0x761c) != *(int *)(param_2 + 4)) ||
       (*(char *)((int)this_01 + 0x7642) != '\0')) {
      *(int *)((int)this_01 + 0x761c) = *(int *)(param_2 + 4);
      *(undefined1 *)((int)this_01 + 0xf66e) = 1;
    }
    if (*(int *)((int)this_01 + 0xfc18) != *(int *)(local_110 + param_1 * 4)) {
      *(int *)((int)this_01 + 0xfc18) = *(int *)(local_110 + param_1 * 4);
      *(undefined1 *)((int)this_01 + 0xfd98) = 1;
    }
    if (*(int *)((int)this_01 + 0xf83c) != *(int *)(puVar25 + param_1 * 4)) {
      *(int *)((int)this_01 + 0xf83c) = *(int *)(puVar25 + param_1 * 4);
      *(undefined1 *)((int)this_01 + 0xfd99) = 1;
    }
    if (*(char *)((int)this_01 + 0x7648) != local_15e) {
      *(undefined1 *)((int)this_01 + 0xf66d) = 1;
      *(char *)((int)this_01 + 0x7648) = local_15e;
    }
    if (*(uint *)((int)this_01 + 0x6f1c) != (uint)bVar17) {
      *(uint *)((int)this_01 + 0x6f1c) = (uint)bVar17;
      *(undefined1 *)((int)this_01 + 0xf671) = 1;
    }
    bVar17 = *(byte *)((int)this_01 + 0x7642);
    *(byte *)((int)this_01 + 0xf66c) = *(byte *)((int)this_01 + 0xf66c) | bVar17;
    *(byte *)((int)this_01 + 0xf66b) = *(byte *)((int)this_01 + 0xf66b) | bVar17;
    *(byte *)((int)this_01 + 0xf66d) = *(byte *)((int)this_01 + 0xf66d) | bVar17;
    *(byte *)((int)this_01 + 0xf668) = *(byte *)((int)this_01 + 0xf668) | bVar17;
    if (bVar17 != 0) {
      iVar22 = 0xe90;
      if ((*(byte *)((int)this_01 + 0x7634) & 1) == 0) {
        iVar22 = 0xea8;
      }
      *(undefined1 *)((int)this_01 + 0x7642) = 0;
      fVar28 = *(float *)(iVar22 + 8 + (int)this_01);
      fVar3 = *(float *)(iVar22 + 0xc + (int)this_01);
      fVar31 = 2.0 / fVar28;
      fVar4 = *(float *)(iVar22 + 4 + (int)this_01);
      fVar30 = -2.0 / fVar3;
      fVar29 = (*(float *)(iVar22 + (int)this_01) * -2.0) / fVar28 - 1.0;
      fVar28 = (fVar4 + fVar4) / fVar3 + 1.0;
      if ((((fVar31 != *(float *)((int)this_01 + 0x6930)) ||
           (fVar30 != *(float *)((int)this_01 + 0x6934))) ||
          (fVar29 != *(float *)((int)this_01 + 0x6938))) ||
         (fVar28 != *(float *)((int)this_01 + 0x693c))) {
        *(float *)((int)this_01 + 0x6930) = fVar31;
        *(float *)((int)this_01 + 0x6934) = fVar30;
        *(float *)((int)this_01 + 0x6938) = fVar29;
        *(float *)((int)this_01 + 0x693c) = fVar28;
        *(undefined1 *)((int)this_01 + 0xf671) = 1;
      }
    }
  }
  return;
}

