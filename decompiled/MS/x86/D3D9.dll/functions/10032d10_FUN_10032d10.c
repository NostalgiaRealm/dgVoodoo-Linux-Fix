/*
 * FUN_10032d10 at 10032d10
 * undefined __thiscall FUN_10032d10(void * this, int param_1, undefined1 * param_2, int param_3, int param_4, int param_5, int param_6, undefined1 * param_7, uint param_8, byte param_9)
 * Address ranges: 10032d10-10033cfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_10032d10(void *this,int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,
            int param_6,undefined1 *param_7,uint param_8,byte param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  byte bVar20;
  undefined1 *puVar21;
  int *piVar22;
  undefined *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined4 *puVar29;
  void *this_00;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  ulonglong uVar35;
  char local_96;
  uint local_94;
  uint local_8c;
  int local_88;
  uint local_84;
  undefined1 *local_80;
  int local_7c;
  undefined1 *local_78;
  uint uStack_74;
  undefined1 local_70;
  uint local_64;
  void *local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  float local_50 [4];
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  local_60 = this;
  if (param_2[0x1c] == -1) {
    puVar21 = (undefined1 *)0x0;
  }
  else {
    puVar21 = (undefined1 *)(uint)(byte)param_2[0x1d];
  }
  local_80 = *(undefined1 **)((int)this + 0x762c);
  local_94 = 0;
  puVar24 = local_80;
  if (puVar21 <= local_80) {
    puVar24 = puVar21;
  }
  local_84 = 0;
  if (param_2[0x19] == '\0') {
    local_84 = (uint)(byte)param_2[0x1a];
  }
  if (param_2[0x41] == -0x60) {
    local_84 = (uint)(byte)param_2[0x42] << 0x14 | local_84;
  }
  uVar25 = (uint)(param_2[0x41] == -0x60);
  if (param_2[0x49] == -0x5f) {
    local_84 = (uint)(byte)param_2[0x4a] << 0x18 | local_84;
    uVar25 = uVar25 | 2;
  }
  local_8c = local_84;
  if (param_2[0x31] == '0') {
    local_8c = (uint)(byte)param_2[0x32] << 0xc | local_84;
    uVar25 = uVar25 | 4;
  }
  if (param_2[0x51] == 'P') {
    local_8c = (uint)(byte)param_2[0x52] << 0x1c | local_8c;
    uVar25 = uVar25 | 8;
  }
  if (param_2[0x59] == 'Q') {
    local_94 = (uint)(byte)param_2[0x5a];
    uVar25 = uVar25 | 0x10;
  }
  if (param_2[0x61] == 'R') {
    local_94 = local_94 | (uint)(byte)param_2[0x62] << 4;
    uVar25 = uVar25 | 0x20;
  }
  if (param_2[0x69] == 'S') {
    local_94 = local_94 | (uint)(byte)param_2[0x6a] << 8;
    uVar25 = uVar25 | 0x40;
  }
  if (param_2[0x71] == 'T') {
    local_94 = local_94 | (uint)(byte)param_2[0x72] << 0xc;
    uVar25 = uVar25 | 0x80;
  }
  if (param_2[0x79] == 'U') {
    local_94 = local_94 | (uint)(byte)param_2[0x7a] << 0x10;
    uVar25 = uVar25 | 0x100;
  }
  if (param_2[0x81] == 'V') {
    local_94 = local_94 | (uint)(byte)param_2[0x82] << 0x14;
    uVar25 = uVar25 | 0x200;
  }
  if (param_2[0x89] == 'W') {
    local_94 = local_94 | (uint)(byte)param_2[0x8a] << 0x18;
    uVar25 = uVar25 | 0x400;
  }
  if (param_2[0x21] == '\x10') {
    local_8c = local_8c | (uint)(byte)param_2[0x22] << 4;
    uVar25 = uVar25 | *(uint *)(&DAT_100d685c + (int)puVar24 * 4);
  }
  if (param_2[0x91] == '\x01') {
    local_94 = local_94 | (uint)(byte)param_2[0x92] << 0x1c;
    uVar25 = uVar25 | 0x10000;
  }
  if (param_2[0x99] == '1') {
    local_8c = local_8c | (uint)(byte)param_2[0x9a] << 4;
    uVar25 = uVar25 | 0x20000;
  }
  if ((*(int *)((int)this + 0x6f00) == 0) || (local_84 = 0x8000, local_80 == (undefined1 *)0x0)) {
    local_84 = 0;
  }
  if (param_2[0x29] == ' ') {
    local_8c = local_8c | (uint)(byte)param_2[0x2a] << 8;
    uVar25 = uVar25 | local_84;
  }
  if (param_2[0x39] == '@') {
    local_8c = local_8c | (uint)(byte)param_2[0x3a] << 0x10;
    uVar25 = uVar25 | 0x80000;
  }
  bVar30 = local_80 == (undefined1 *)0xff;
  local_5c = -(uint)(*(int *)(param_2 + 4) != 0) & 0x40000 | uVar25;
  if (((*(int *)((int)this + 0xf748) < 0xb000) ||
      (((param_1 != 4 && (param_1 != 5)) && (param_1 != 6)))) ||
     (bVar18 = true, *(float *)((int)this + 0xe88) < 2.0)) {
    bVar18 = false;
  }
  local_78 = puVar24;
  if (((*(byte *)((int)this + 0x694c) & 1) == 0) || (*(char *)((int)this + 0xe8c) != '\0')) {
    uVar35 = (ulonglong)*(uint *)((int)this + 0x6948);
  }
  else {
    uVar35 = FUN_100d13e0();
  }
  uVar25 = 0;
  bVar17 = false;
  do {
    if (*(uint *)((int)this + uVar25 * 0x10 + 0x6e84) != (uint)(byte)param_2[uVar25 * 8 + 0x4d]) {
      bVar17 = true;
      break;
    }
    uVar25 = uVar25 + 1;
  } while (uVar25 < 8);
  if (*(int *)(param_2 + 4) == 0) {
    local_64 = 8;
    if (*(char *)((int)this + 0x7644) == '\0') {
      local_64 = 0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x7634) & 4) == 0) || (*(int *)((int)this + 0x7630) == 0)) {
      uVar25 = 0;
    }
    else {
      uVar25 = 2;
    }
    local_84 = uVar25 + 2;
    if (((*(int *)((int)this + 0xf72c) == 0) && (*(char *)((int)this + 0x80) != '\0')) &&
       (*(char *)((int)this + 0x7640) == '\0')) {
      uVar26 = 0;
      if (*(uint *)((int)this + 0xf50) != 0) {
        for (; (*(uint *)((int)this + 0xf50) >> uVar26 & 1) == 0; uVar26 = uVar26 + 1) {
        }
      }
      local_78 = (undefined1 *)0x0;
      if (uVar26 < 5) {
        local_84 = 5;
      }
    }
    uVar28 = 6;
    uVar26 = 7;
    if (!bVar18) {
      uVar28 = uVar25 | 1;
      uVar26 = local_84;
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar28 = uVar26;
      }
LAB_1003305a:
      uVar26 = uVar28;
    }
    else if ((param_2[0x2c] == -1) || (param_9 == 0)) goto LAB_1003305a;
    if (((local_5c & 0xf800) != 0) || (bVar19 = bVar30, *(char *)((int)this + 0x7644) != '\0')) {
      bVar19 = true;
    }
    local_64 = uVar26 | 8;
    if (!bVar19) {
      local_64 = uVar26;
    }
  }
  *(uint *)((int)this + 0xfc4) = *(uint *)((int)this + 0xfc4) & 0xfff7ffff;
  *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)((int)this + 0xfc0);
  if (*(char *)((int)this + 0xf6a5) != '\0') {
    FUN_1004fae0((int)this);
  }
  local_78 = (undefined1 *)0x0;
  uStack_74 = 0;
  local_58 = 0;
  local_7c = 0;
  if (bVar17) {
    *(uint *)((int)this + 0xf5c) =
         (((((((uint)(byte)param_2[0x85] << 3 | (uint)(byte)param_2[0x7d]) << 3 |
             (uint)(byte)param_2[0x75]) << 3 | (uint)(byte)param_2[0x6d]) << 3 |
           (uint)(byte)param_2[0x65]) << 3 | (uint)(byte)param_2[0x5d]) << 3 |
         (uint)(byte)param_2[0x55]) << 3 | (uint)(byte)param_2[0x4d];
  }
  if (*(int *)(*(int *)((int)this + 0xf6b8) + 0xd4 + local_64 * 4) == 0) {
    uVar25 = *(uint *)((int)this + 0x694c);
    if (((uVar25 & 1) == 0) || (bVar19 = true, *(char *)((int)this + 0xe8c) != '\0')) {
      bVar19 = false;
    }
    local_54 = 0;
    if ((*(byte *)((int)this + 0x7634) & 4) != 0) {
      local_54 = *(uint *)((int)this + 0x7630);
    }
    local_84 = 0;
    if (bVar18) {
      uVar26 = local_54 | 0x100;
      if ((uVar25 & 2) != 0) {
        uVar26 = local_54 | 0x300;
      }
      if ((uVar25 & 4) != 0) {
        uVar26 = uVar26 | 0x400;
      }
      if (bVar19) {
        uVar26 = uVar26 | 0x800;
      }
      local_84 = (uint)uVar35 >> 0x14;
      local_54 = uVar26 | (uint)uVar35 << 0xc;
    }
    if (*(int *)((int)this + 0xf72c) == 0) {
      bVar20 = FUN_1004f930((int)this);
    }
    else {
      bVar20 = *(byte *)(*(int *)(*(int *)((int)this + 0xf72c) + 4) + 0x126c);
    }
    uVar25 = 0;
    if (local_80 == (undefined1 *)0xff) {
      uVar25 = 0x200000;
    }
    *(uint *)((int)this + 0xfa4) = local_94;
    uVar25 = *(uint *)((int)this + 0xf9c) & 0x7fd00000 | uVar25 | (uint)param_9 << 0x1f |
             local_5c & 0xfffff;
    *(uint *)((int)this + 0xf9c) = uVar25;
    *(uint *)((int)this + 4000) = local_8c;
    if ((local_5c & 1) == 0) {
      local_94 = *(uint *)((int)this + 0xf94);
    }
    else {
      local_94 = 0xffffffff;
    }
    if ((local_5c & 2) == 0) {
      local_8c = *(uint *)((int)this + 0xf98);
    }
    else {
      local_8c = 0xffffffff;
    }
    local_78 = (undefined1 *)((int)uVar25 >> 0x1f);
    local_80 = (undefined1 *)(uint)bVar20;
    uVar25 = (&DAT_100e0aa8)[(int)local_80];
    *(uint *)((int)this + 0xf74) = (int)local_80 << 0x18 | uVar25;
    *(uint *)((int)this + 0xf6c) = uVar25;
    *(uint *)((int)this + 0xf78) = uVar25;
    uVar25 = 0;
    if (local_80 != (undefined1 *)0x0) {
      for (; (bVar20 >> uVar25 & 1) == 0; uVar25 = uVar25 + 1) {
      }
    }
    local_88 = 0;
    if (local_80 != (undefined1 *)0x0) {
      uVar26 = *(uint *)((int)this + 0xf58);
      pbVar12 = (byte *)((int)&local_80 + ((int)uVar25 >> 3));
      *pbVar12 = *pbVar12 & ~('\x01' << (uVar25 & 7));
      while( true ) {
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
        local_88._0_1_ = (byte)local_88 | '\x01' << (uVar26 >> ((char)uVar25 * '\x03' & 0x1fU) & 7);
        uVar25 = 0;
        if (local_80 != (undefined1 *)0x0) {
          for (; ((uint)local_80 >> uVar25 & 1) == 0; uVar25 = uVar25 + 1) {
          }
        }
        if (local_80 == (undefined1 *)0x0) break;
        pbVar12 = (byte *)((int)&local_80 + ((int)uVar25 >> 3));
        *pbVar12 = *pbVar12 & ~('\x01' << (uVar25 & 7));
      }
    }
    this_00 = local_60;
    uVar25 = (&DAT_100e0aa8)[local_88];
    *(uint *)((int)this + 0xf70) = uVar25;
    local_80 = (undefined1 *)((local_88 << 3 | 0xfffff807U) & *(uint *)((int)this + 0xf9c));
    *(undefined1 **)((int)this + 0xf9c) = local_80;
    local_40 = *(uint *)((int)this + 0xf80) & (uint)local_78;
    *(uint *)((int)this + 0xf88) = local_40;
    local_94 = (uint)local_78 & local_8c & local_94;
    local_50[0] = (float)(*(uint *)((int)local_60 + 0xf6c) & *(uint *)((int)local_60 + 0xf68) &
                         *(uint *)((int)local_60 + 0xf58));
    *(undefined1 **)((int)local_60 + 0xf90) = local_78;
    *(uint *)((int)local_60 + 0xf8c) = local_94;
    local_50[1] = (float)(*(uint *)((int)local_60 + 0xf5c) & uVar25);
    local_50[3] = (float)(*(uint *)((int)local_60 + 0xf78) & *(uint *)((int)local_60 + 0xf64));
    local_50[2] = (float)(*(uint *)((int)local_60 + 0xf74) & *(uint *)((int)local_60 + 0xf60));
    uStack_3c = *(uint *)((int)local_60 + 0xf84) & local_94;
    local_40 = *(uint *)((int)local_60 + 0xf7c) & local_40;
    uStack_38 = *(uint *)((int)local_60 + 0xf80) & ((uint)local_78 | 0xc0000000);
    uStack_2c = *(undefined4 *)((int)local_60 + 0xfa4);
    local_30 = *(undefined4 *)((int)local_60 + 4000);
    puStack_34 = local_80;
    local_78 = (undefined1 *)((int)local_60 + 0xf71c);
    uVar25 = FUN_10038676((undefined1 *)((int)local_60 + 0xf71c),(int)local_50);
    if (uVar25 == *(uint *)((int)this_00 + 0xf724)) {
LAB_10033441:
      puVar29 = (undefined4 *)FUN_100d0a95(0x2d0);
      if (puVar29 == (undefined4 *)0x0) goto LAB_100336b7;
      uVar7 = *(undefined1 *)((int)this_00 + 0xf718);
      uVar9 = *(undefined4 *)((int)this_00 + 0xf714);
      uVar10 = *(undefined4 *)((int)this_00 + 0xf710);
      *puVar29 = &PTR_D3DPERF_GetStatus_100d6b60;
      puVar29[1] = 0;
      puVar29[2] = 0;
      puVar29[3] = 0;
      puVar29[4] = &PTR_FUN_100d7300;
      uVar13 = *(undefined4 *)((int)this_00 + 0xf5c);
      uVar14 = *(undefined4 *)((int)this_00 + 0xf60);
      uVar15 = *(undefined4 *)((int)this_00 + 0xf64);
      puVar29[6] = *(undefined4 *)((int)this_00 + 0xf58);
      puVar29[7] = uVar13;
      puVar29[8] = uVar14;
      puVar29[9] = uVar15;
      uVar13 = *(undefined4 *)((int)this_00 + 0xf6c);
      uVar14 = *(undefined4 *)((int)this_00 + 0xf70);
      uVar15 = *(undefined4 *)((int)this_00 + 0xf74);
      puVar29[10] = *(undefined4 *)((int)this_00 + 0xf68);
      puVar29[0xb] = uVar13;
      puVar29[0xc] = uVar14;
      puVar29[0xd] = uVar15;
      uVar13 = *(undefined4 *)((int)this_00 + 0xf7c);
      uVar14 = *(undefined4 *)((int)this_00 + 0xf80);
      uVar15 = *(undefined4 *)((int)this_00 + 0xf84);
      puVar29[0xe] = *(undefined4 *)((int)this_00 + 0xf78);
      puVar29[0xf] = uVar13;
      puVar29[0x10] = uVar14;
      puVar29[0x11] = uVar15;
      uVar13 = *(undefined4 *)((int)this_00 + 0xf8c);
      uVar14 = *(undefined4 *)((int)this_00 + 0xf90);
      uVar15 = *(undefined4 *)((int)this_00 + 0xf94);
      puVar29[0x12] = *(undefined4 *)((int)this_00 + 0xf88);
      puVar29[0x13] = uVar13;
      puVar29[0x14] = uVar14;
      puVar29[0x15] = uVar15;
      uVar13 = *(undefined4 *)((int)this_00 + 0xf98);
      uVar14 = *(undefined4 *)((int)this_00 + 0xf9c);
      uVar15 = *(undefined4 *)((int)this_00 + 4000);
      uVar16 = *(undefined4 *)((int)this_00 + 0xfa4);
      *puVar29 = &PTR_FUN_100d6b68;
      puVar29[0x16] = uVar13;
      puVar29[0x17] = uVar14;
      puVar29[0x18] = uVar15;
      puVar29[0x19] = uVar16;
      *(undefined1 *)(puVar29 + 0xb3) = uVar7;
      puVar29[0x1a] = 0;
      puVar29[2] = uVar9;
      puVar29[0x1b] = 0;
      puVar29[0x1c] = 0;
      puVar29[0x1d] = 0;
      puVar29[1] = uVar10;
      puVar29[3] = puVar29 + 0x1a;
      uVar25 = FUN_10038676(local_78,(int)local_50);
      this_00 = local_60;
      puVar21 = local_78;
      if (uVar25 == *(uint *)(local_78 + 8)) {
LAB_10033567:
        iVar27 = *(int *)(puVar21 + 0xc);
        if (iVar27 == *(int *)(puVar21 + 8)) {
          local_78 = (undefined1 *)(iVar27 * 2);
          if (iVar27 == 0) {
            local_78 = &DAT_00000010;
          }
          iVar27 = FUN_100d0ac9((int)local_78 * 0x30);
          if (iVar27 != 0) {
            uVar26 = 0;
            if (*(int *)((int)this_00 + 0xf724) != 0) {
              do {
                iVar11 = *(int *)((int)this_00 + 0xf720);
                uVar28 = uVar26 + 1;
                puVar1 = (undefined4 *)(iVar11 + uVar26 * 0x30);
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined4 *)(iVar27 + uVar26 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar13;
                puVar1 = (undefined4 *)(iVar11 + 0x10 + uVar26 * 0x30);
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined4 *)(iVar27 + 0x10 + uVar26 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar13;
                puVar1 = (undefined4 *)(iVar11 + 0x20 + uVar26 * 0x30);
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined4 *)(iVar27 + 0x20 + uVar26 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar13;
                uVar26 = uVar28;
              } while (uVar28 < *(uint *)((int)this_00 + 0xf724));
            }
            thunk_FUN_100d0aac(*(LPVOID *)((int)this_00 + 0xf71c));
            *(int *)((int)this_00 + 0xf71c) = iVar27;
            *(int *)((int)this_00 + 0xf720) = iVar27;
            *(undefined1 **)((int)this_00 + 0xf728) = local_78;
          }
          puVar21 = (undefined1 *)((int)this_00 + 0xf71c);
        }
        uVar26 = *(uint *)(puVar21 + 8);
        if (*(uint *)(puVar21 + 0xc) != uVar26) {
          if (uVar25 < uVar26) {
            do {
              iVar27 = *(int *)((int)this_00 + 0xf720);
              uVar28 = uVar26 - 1;
              puVar2 = (undefined4 *)(iVar27 + -0x30 + uVar26 * 0x30);
              uVar9 = puVar2[1];
              uVar10 = puVar2[2];
              uVar13 = puVar2[3];
              puVar1 = (undefined4 *)(iVar27 + uVar26 * 0x30);
              *puVar1 = *puVar2;
              puVar1[1] = uVar9;
              puVar1[2] = uVar10;
              puVar1[3] = uVar13;
              puVar1 = (undefined4 *)(iVar27 + -0x20 + uVar26 * 0x30);
              uVar9 = puVar1[1];
              uVar10 = puVar1[2];
              uVar13 = puVar1[3];
              puVar2 = (undefined4 *)(iVar27 + 0x10 + uVar26 * 0x30);
              *puVar2 = *puVar1;
              puVar2[1] = uVar9;
              puVar2[2] = uVar10;
              puVar2[3] = uVar13;
              puVar1 = (undefined4 *)(iVar27 + -0x10 + uVar26 * 0x30);
              uVar9 = puVar1[1];
              uVar10 = puVar1[2];
              uVar13 = puVar1[3];
              puVar2 = (undefined4 *)(iVar27 + 0x20 + uVar26 * 0x30);
              *puVar2 = *puVar1;
              puVar2[1] = uVar9;
              puVar2[2] = uVar10;
              puVar2[3] = uVar13;
              uVar26 = uVar28;
            } while (uVar25 < uVar28);
            puVar21 = (undefined1 *)((int)this_00 + 0xf71c);
          }
          *(int *)(puVar21 + 8) = *(int *)(puVar21 + 8) + 1;
          iVar27 = *(int *)(puVar21 + 4);
          pfVar3 = (float *)(iVar27 + uVar25 * 0x30);
          *pfVar3 = local_50[0];
          pfVar3[1] = local_50[1];
          pfVar3[2] = local_50[2];
          pfVar3[3] = local_50[3];
          puVar4 = (uint *)(iVar27 + 0x10 + uVar25 * 0x30);
          *puVar4 = local_40;
          puVar4[1] = uStack_3c;
          puVar4[2] = uStack_38;
          puVar4[3] = (uint)puStack_34;
          *(ulonglong *)(iVar27 + 0x20 + uVar25 * 0x30) = CONCAT44(uStack_2c,local_30);
          *(undefined4 **)(*(int *)((int)this_00 + 0xf720) + 0x28 + uVar25 * 0x30) = puVar29;
        }
      }
      else {
        local_78 = *(undefined1 **)(local_78 + 4);
        uVar26 = 0;
        do {
          if ((*(float *)(local_78 + uVar26 * 8 + uVar25 * 0x30) != local_50[uVar26 * 2]) ||
             (*(float *)(local_78 + uVar26 * 8 + uVar25 * 0x30 + 4) != local_50[uVar26 * 2 + 1])) {
            puVar21 = (undefined1 *)((int)local_60 + 0xf71c);
            goto LAB_10033567;
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 < 5);
        *(undefined4 **)(local_78 + uVar25 * 0x30 + 0x28) = puVar29;
      }
    }
    else {
      uVar26 = 0;
      iVar27 = uVar25 * 0x30 + *(int *)((int)this_00 + 0xf720);
      do {
        if ((*(float *)(iVar27 + uVar26 * 8) != local_50[uVar26 * 2]) ||
           (*(float *)(iVar27 + 4 + uVar26 * 8) != local_50[uVar26 * 2 + 1])) goto LAB_10033441;
        uVar26 = uVar26 + 1;
      } while (uVar26 < 5);
      puVar29 = (undefined4 *)(*(int *)((int)this_00 + 0xf720) + 0x28 + uVar25 * 0x30);
      if (puVar29 == (undefined4 *)0x0) goto LAB_10033441;
      puVar29 = (undefined4 *)*puVar29;
    }
    piVar22 = (int *)FUN_100381c9(puVar29,local_54,local_84);
    if (piVar22 != (int *)0x0) {
      local_58 = *piVar22;
      local_7c = piVar22[1];
    }
  }
  else {
    local_54 = 0;
    this_00 = this;
  }
LAB_100336b7:
  if (((*(byte *)((int)this_00 + 0x7634) & 4) != 0) &&
     (((local_64 == 0 || (local_64 == 8)) && (*(char *)((int)this_00 + 0xf673) != '\0')))) {
    FUN_10028bf3((int)this_00 + 0x7584,(int)this_00 + 0x75c4,(int)local_50);
    FUN_10028c4c(local_50,(undefined4 *)((int)this_00 + 0x6b80),'\0');
    *(undefined1 *)((int)this_00 + 0xf673) = 0;
    *(undefined1 *)((int)this_00 + 0xf671) = 1;
  }
  if (local_58 == 0) {
    local_58 = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0xd4 + local_64 * 4);
    uStack_74 = local_64;
  }
  else {
    uStack_74 = 0x10;
  }
  if ((local_64 == 5) || (local_64 == 0xd)) {
    bVar20 = 1;
  }
  else {
    bVar20 = 0;
  }
  bVar8 = *(byte *)((int)this_00 + 0x764c);
  *(byte *)((int)this_00 + 0x764c) = bVar20;
  *(byte *)((int)this_00 + 0xf668) = *(byte *)((int)this_00 + 0xf668) | bVar20 != bVar8;
  local_78 = param_2;
  local_70 = bVar30;
  local_78 = (undefined1 *)FUN_10034a40((void *)((int)this_00 + 0xf6f4),(int *)&local_78);
  if ((param_1 == 1) &&
     (((*(char *)((int)this_00 + 0x7646) != '\0' && (*(int *)(param_2 + 4) != 0)) ||
      (*(char *)((int)this_00 + 0x7647) != '\0')))) {
    local_96 = '\x01';
    local_7c = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x118 + (uint)bVar20 * 4);
    iVar27 = 0x7649;
  }
  else {
    iVar27 = 0x6f1c;
    local_96 = '\0';
    if (local_7c != 0) goto switchD_100337f0_caseD_8;
    local_7c = 0;
    local_96 = '\0';
  }
  switch(local_64) {
  case 6:
    local_7c = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x120);
    break;
  case 7:
    local_7c = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x124);
    break;
  case 0xe:
    local_7c = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x128);
    break;
  case 0xf:
    local_7c = *(int *)(*(int *)((int)this_00 + 0xf6b8) + 300);
  }
switchD_100337f0_caseD_8:
  bVar20 = *(byte *)((int)this_00 + iVar27);
  local_80 = (undefined1 *)
             ((0x1000 - *(int *)((int)this_00 + 0x54)) - *(int *)((int)this_00 + 0x50));
  local_64 = CONCAT31(local_64._1_3_,local_80 < param_7);
  uVar25 = (0x1000 - *(int *)((int)this_00 + 0x6c)) - *(int *)((int)this_00 + 0x68);
  local_60 = (void *)CONCAT31(local_60._1_3_,uVar25 < param_8);
  puVar23 = &DAT_100de190;
  if (*(char *)((int)this_00 + 0x7641) == '\0') {
    puVar23 = &DAT_100de1ac;
  }
  if ((((((*(char *)((int)this_00 + 0x7642) != '\0') ||
         (*(uint *)((int)this_00 + 0x6920) != local_5c)) || (bVar17)) ||
       ((*(int *)((int)this_00 + 0x100c) != param_5 || (*(int *)((int)this_00 + 0xfc8) != param_6)))
       ) || ((*(int *)((int)this_00 + 0xfa18) != param_4 ||
             ((*(int *)((int)this_00 + 0xf9d8) != param_3 ||
              (*(int *)((int)this_00 + 0xf9cc) != local_58)))))) ||
     ((*(int *)((int)this_00 + 0xf9d4) != local_7c ||
      (((((*(char *)((int)this_00 + 0x7648) != local_96 ||
          (*(uint *)((int)this_00 + 0x6f1c) != (uint)bVar20)) ||
         (*(int *)((int)this_00 + 0x761c) != *(int *)(param_2 + 4))) ||
        ((*(int *)((int)this_00 + 0xfa2c) != *(int *)(puVar23 + param_1 * 4) ||
         ((*(int *)((int)this_00 + 0x6c) != 0) != (param_8 != 0))))) ||
       ((local_80 < param_7 ||
        ((uVar25 < param_8 || (*(undefined1 **)((int)this_00 + 0xf9c8) != local_78)))))))))) {
    iVar27 = 0;
    if (param_3 == *(int *)((int)this_00 + 0xf6d4)) {
      iVar27 = param_6;
    }
    FUN_100328e0(this_00,local_80 < param_7,uVar25 < param_8,iVar27);
    if (param_3 == *(int *)((int)this_00 + 0xf6d4)) {
      param_5 = *(int *)((int)this_00 + 0x5c);
    }
    if (*(char *)((int)this_00 + 0x7642) != '\0') {
      *(undefined1 *)((int)this_00 + 0xf669) = 1;
      *(uint *)((int)this_00 + 0xf664) = *(uint *)((int)this_00 + 0xf664) | 1;
    }
    if (bVar17) {
      *(uint *)((int)this_00 + 0x6e84) = (uint)(byte)param_2[0x4d];
      *(uint *)((int)this_00 + 0x6e94) = (uint)(byte)param_2[0x55];
      *(uint *)((int)this_00 + 0x6ea4) = (uint)(byte)param_2[0x5d];
      *(uint *)((int)this_00 + 0x6eb4) = (uint)(byte)param_2[0x65];
      *(uint *)((int)this_00 + 0x6ec4) = (uint)(byte)param_2[0x6d];
      *(uint *)((int)this_00 + 0x6ed4) = (uint)(byte)param_2[0x75];
      *(uint *)((int)this_00 + 0x6ee4) = (uint)(byte)param_2[0x7d];
      *(uint *)((int)this_00 + 0x6ef4) = (uint)(byte)param_2[0x85];
      *(undefined1 *)((int)this_00 + 0xf671) = 1;
    }
    if (*(uint *)((int)this_00 + 0x6920) != local_5c) {
      *(uint *)((int)this_00 + 0x6920) = local_5c;
      *(undefined1 *)((int)this_00 + 0xf671) = 1;
    }
    if (*(int *)((int)this_00 + 0xfc8) != param_6) {
      *(int *)((int)this_00 + 0xfc8) = param_6;
      *(undefined1 *)((int)this_00 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_00 + 0xf9d8) != param_3) {
      *(int *)((int)this_00 + 0xf9d8) = param_3;
      *(undefined1 *)((int)this_00 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_00 + 0x100c) != param_5) {
      *(int *)((int)this_00 + 0x100c) = param_5;
      *(undefined1 *)((int)this_00 + 0xf66f) = 1;
    }
    if (*(int *)((int)this_00 + 0xfa18) != param_4) {
      *(int *)((int)this_00 + 0xfa18) = param_4;
      *(undefined1 *)((int)this_00 + 0xf670) = 1;
    }
    if (*(undefined1 **)((int)this_00 + 0xf9c8) != local_78) {
      *(undefined1 **)((int)this_00 + 0xf9c8) = local_78;
      *(undefined1 *)((int)this_00 + 0x10230) = 1;
    }
    iVar27 = *(int *)((int)this_00 + 0xf9d4);
    if (*(int *)((int)this_00 + 0xf9d4) != local_7c) {
      *(int *)((int)this_00 + 0xf9d4) = local_7c;
      *(undefined1 *)((int)this_00 + 0x10230) = 1;
      iVar27 = local_7c;
    }
    if (*(int *)((int)this_00 + 0xf9cc) != local_58) {
      *(int *)((int)this_00 + 0xf9cc) = local_58;
      if (((iVar27 == 0) || (iVar27 == *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x118))) ||
         (iVar27 == *(int *)(*(int *)((int)this_00 + 0xf6b8) + 0x11c))) {
        bVar30 = false;
      }
      else {
        bVar30 = true;
      }
      iVar27 = *(int *)((int)this_00 + 0xf6b8);
      if (((local_58 == *(int *)(iVar27 + 0xe4)) || (local_58 == *(int *)(iVar27 + 0xe0))) ||
         ((local_58 == *(int *)(iVar27 + 0x104) ||
          ((local_58 == *(int *)(iVar27 + 0x100) || (bVar30)))))) {
        local_54 = local_54 | 0x3f;
      }
      *(undefined1 *)((int)this_00 + 0x10230) = 1;
      iVar27 = *(int *)((int)this_00 + 0xf740);
      *(uint *)((int)this_00 + 0xfa30) = local_54 & 0x3f;
      *(undefined4 *)((int)this_00 + 0xf740) = 0;
      *(byte *)((int)this_00 + 0xf6a2) = *(byte *)((int)this_00 + 0xf6a2) | iVar27 != 0;
    }
    if ((*(int *)((int)this_00 + 0x761c) != *(int *)(param_2 + 4)) ||
       (*(char *)((int)this_00 + 0x7642) != '\0')) {
      *(int *)((int)this_00 + 0x761c) = *(int *)(param_2 + 4);
      *(undefined1 *)((int)this_00 + 0xf66e) = 1;
    }
    if (*(int *)((int)this_00 + 0xfa2c) != *(int *)(puVar23 + param_1 * 4)) {
      *(int *)((int)this_00 + 0xfa2c) = *(int *)(puVar23 + param_1 * 4);
      *(undefined1 *)((int)this_00 + 0x10230) = 1;
    }
    if (*(char *)((int)this_00 + 0x7648) != local_96) {
      *(undefined1 *)((int)this_00 + 0xf66d) = 1;
      *(char *)((int)this_00 + 0x7648) = local_96;
    }
    if (*(uint *)((int)this_00 + 0x6f1c) != (uint)bVar20) {
      *(uint *)((int)this_00 + 0x6f1c) = (uint)bVar20;
      *(undefined1 *)((int)this_00 + 0xf671) = 1;
    }
    bVar20 = *(byte *)((int)this_00 + 0x7642);
    *(byte *)((int)this_00 + 0xf66c) = *(byte *)((int)this_00 + 0xf66c) | bVar20;
    *(byte *)((int)this_00 + 0xf66b) = *(byte *)((int)this_00 + 0xf66b) | bVar20;
    *(byte *)((int)this_00 + 0xf66d) = *(byte *)((int)this_00 + 0xf66d) | bVar20;
    *(byte *)((int)this_00 + 0xf668) = *(byte *)((int)this_00 + 0xf668) | bVar20;
    if (bVar20 != 0) {
      iVar27 = 0xe90;
      if ((*(byte *)((int)this_00 + 0x7634) & 1) == 0) {
        iVar27 = 0xea8;
      }
      *(undefined1 *)((int)this_00 + 0x7642) = 0;
      fVar31 = *(float *)(iVar27 + 8 + (int)this_00);
      fVar5 = *(float *)(iVar27 + 0xc + (int)this_00);
      fVar34 = 2.0 / fVar31;
      fVar6 = *(float *)(iVar27 + 4 + (int)this_00);
      fVar33 = -2.0 / fVar5;
      fVar32 = (*(float *)(iVar27 + (int)this_00) * -2.0) / fVar31 - 1.0;
      fVar31 = (fVar6 + fVar6) / fVar5 + 1.0;
      if ((((fVar34 != *(float *)((int)this_00 + 0x6930)) ||
           (fVar33 != *(float *)((int)this_00 + 0x6934))) ||
          (fVar32 != *(float *)((int)this_00 + 0x6938))) ||
         (fVar31 != *(float *)((int)this_00 + 0x693c))) {
        *(float *)((int)this_00 + 0x6930) = fVar34;
        *(float *)((int)this_00 + 0x6934) = fVar33;
        *(float *)((int)this_00 + 0x6938) = fVar32;
        *(float *)((int)this_00 + 0x693c) = fVar31;
        *(undefined1 *)((int)this_00 + 0xf671) = 1;
      }
    }
  }
  return;
}

