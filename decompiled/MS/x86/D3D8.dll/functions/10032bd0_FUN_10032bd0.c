/*
 * FUN_10032bd0 at 10032bd0
 * bool __thiscall FUN_10032bd0(int param_1, uint param_2, undefined4 param_3, undefined3 param_4)
 * Address ranges: 10032bd0-10033490
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10032bd0(int param_1,uint param_2,undefined4 param_3,undefined3 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  byte bVar20;
  int extraout_ECX;
  void *this;
  undefined4 *puVar19;
  undefined1 *puVar21;
  int iVar22;
  longlong lVar23;
  undefined1 uStack0000000f;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  undefined8 local_30;
  undefined1 *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  bool bVar24;
  
  bVar24 = true;
  if ((*(char *)(param_1 + 0xd978) == '\0') && ((char)param_4 == '\0')) {
    return true;
  }
  local_10 = param_1;
  if (*(char *)(param_1 + 0x5955) == '\0') {
    iVar11 = *(int *)(param_1 + 0xda50);
    if (iVar11 != 0) {
      if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(param_1 + 0xddfc) != 0)) {
        bVar24 = false;
      }
      else {
        bVar24 = true;
      }
      uVar14 = *(uint *)(param_1 + 0x6a4);
      uVar16 = *(uint *)(param_1 + 0x6a0);
      _param_4 = CONCAT13(*(char *)(param_1 + 0x5962),param_4);
      if ((*(uint *)(param_1 + 0x5884) & *(uint *)(*(int *)(iVar11 + 4) + 0xcc)) == 0) {
        local_30 = 0;
        local_30._4_4_ = (void *)0x0;
        uVar12 = (uint)local_30._4_4_;
      }
      else {
        uVar12 = uVar14 & 0x20;
      }
      if (*(char *)(param_1 + 0x5951) == '\0') {
        uVar8 = 0x38000000;
      }
      else {
        uVar8 = uVar16 & 0x38000000;
      }
      if (bVar24) {
        uVar13 = uVar16 & 0x80000000;
      }
      else {
        local_30 = 0;
        local_30._0_4_ = 0;
        uVar13 = (uint)local_30;
      }
      if (*(char *)(param_1 + 0x5962) == '\0') {
        local_30 = 0;
        local_30._4_4_ = (void *)0x0;
        uVar9 = (uint)local_30._4_4_;
      }
      else {
        uVar9 = uVar14 & 8;
      }
      uVar5 = uVar14 & 0xffffffc7;
      if ((uVar14 & 1) == 0) {
        uVar5 = uVar14 & 0xffffffc1;
      }
      piVar10 = FUN_10040666((void *)(iVar11 + 8),(int *)&uStack_5c,
                             uVar16 & 0x43ffffff | uVar8 | uVar13,uVar5 | uVar12 | uVar9,
                             *(uint *)(param_1 + 0x568),*(uint *)(param_1 + 0x56c));
      local_20 = piVar10[1];
      iVar11 = *piVar10;
      bVar24 = iVar11 != 0;
      local_18 = piVar10[9];
      uVar14 = piVar10[3];
      uVar16 = piVar10[8];
      local_24 = (undefined1 *)piVar10[2];
      local_1c = piVar10[4];
      _param_4 = piVar10[5];
      local_14 = piVar10[6];
      uVar12 = piVar10[7];
      uVar8 = piVar10[10];
      iVar18 = local_10;
      goto LAB_10033385;
    }
    if (*(int *)(param_1 + 0x5944) == 0) {
LAB_10032d7d:
      bVar6 = false;
    }
    else {
      iVar11 = 0xde24;
      if (*(int *)(param_1 + 0xda84) == 0) {
        iVar11 = 0xddfc;
      }
      if (*(int *)(iVar11 + param_1) != 0) goto LAB_10032d7d;
      bVar6 = true;
    }
    uVar14 = *(uint *)(param_1 + 0x6a4);
    uVar16 = *(uint *)(param_1 + 0x6a0);
    _param_4 = CONCAT13(*(char *)(param_1 + 0x5962),param_4);
    if ((*(uint *)(param_1 + 0x5884) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      local_30 = 0;
      local_30._4_4_ = (void *)0x0;
      uVar12 = (uint)local_30._4_4_;
    }
    else {
      uVar12 = uVar14 & 0x20;
    }
    if (*(char *)(param_1 + 0x5951) == '\0') {
      uVar8 = 0x38000000;
    }
    else {
      uVar8 = uVar16 & 0x38000000;
    }
    if (bVar6) {
      uVar13 = uVar16 & 0x80000000;
    }
    else {
      local_30 = 0;
      local_30._0_4_ = 0;
      uVar13 = (uint)local_30;
    }
    if (*(char *)(param_1 + 0x5962) == '\0') {
      local_30 = 0;
      local_30._4_4_ = (void *)0x0;
      local_20 = (uint)local_30._4_4_;
    }
    else {
      local_20 = uVar14 & 8;
    }
    uVar9 = uVar14 & 0xffffffc7;
    if ((uVar14 & 1) == 0) {
      uVar9 = uVar14 & 0xffffffc1;
    }
    local_20 = uVar9 | uVar12 | local_20;
    local_1c = uVar16 & 0x44000000 | uVar8 | uVar13;
    local_1c = (local_1c ^ (uVar16 & 0x47ffffff | uVar8 | uVar13)) & 0xfbffffff ^ local_1c;
    if ((*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x60)) ||
       (*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x80))) {
      local_24 = local_30._4_4_;
      local_20 = (uint)local_30;
LAB_10033292:
      iVar11 = 0;
      local_14 = _param_4;
      local_18 = _param_4;
      uVar8 = _param_4;
      uVar12 = _param_4;
      uVar14 = _param_4;
      uVar16 = _param_4;
      local_1c = _param_4;
    }
    else {
      _param_4 = CONCAT13(*(undefined1 *)(param_1 + 0x83),param_4);
      iVar11 = param_2 * 0x20;
      uStack_34 = *(uint *)(&DAT_100b34c4 + param_2 * 4);
      local_68 = *(uint *)(&DAT_100b34e8 + iVar11) & *(uint *)(param_1 + 0x5e0);
      uStack_64 = *(uint *)(&DAT_100b34ec + iVar11) & *(uint *)(param_1 + 0x5e4);
      uStack_60 = *(uint *)(&DAT_100b34f0 + iVar11) & *(uint *)(param_1 + 0x5e8);
      uStack_5c = *(uint *)(&DAT_100b34f4 + iVar11) & *(uint *)(param_1 + 0x5ec);
      local_58 = *(uint *)(&DAT_100b34f8 + iVar11) & *(uint *)(param_1 + 0x5f0);
      uStack_54 = *(uint *)(&DAT_100b34fc + iVar11) & *(uint *)(param_1 + 0x5f4);
      uStack_50 = *(uint *)(&DAT_100b3500 + iVar11) & *(uint *)(param_1 + 0x5f8);
      uStack_4c = *(uint *)(&DAT_100b3504 + iVar11) & *(uint *)(param_1 + 0x5fc);
      local_48 = *(uint *)(param_1 + 0x600) & uStack_34;
      uStack_44 = *(uint *)(param_1 + 0x604) & uStack_34;
      uStack_40 = *(uint *)(param_1 + 0x608) & uStack_34;
      uStack_3c = *(uint *)(param_1 + 0x60c) & uStack_34;
      local_38 = *(uint *)(param_1 + 0x610) & uStack_34;
      uStack_34 = *(uint *)(param_1 + 0x614) & uStack_34;
      piVar10 = (int *)(param_1 + 0xd9f8);
      uVar14 = FUN_1002e199(piVar10,(int)&local_68);
      if (((uVar14 == *(uint *)(param_1 + 0xda00)) ||
          (uVar14 = FUN_1002dcbb((void *)(*(int *)(param_1 + 0xd9fc) + uVar14 * 0x40),&local_68),
          (char)uVar14 == '\0')) || ((undefined4 *)(extraout_ECX + 0x38) == (undefined4 *)0x0)) {
        puVar15 = (undefined4 *)FUN_100ae355(0x80);
        local_30 = CONCAT44(puVar15,(uint)local_30);
        if (puVar15 == (undefined4 *)0x0) {
          local_20 = (uint)local_30;
          local_24 = (undefined1 *)0x0;
          goto LAB_10033292;
        }
        iVar11 = *(int *)(param_1 + 0xd9f0);
        iVar18 = *(int *)(param_1 + 0xd9ec);
        *puVar15 = &PTR_LAB_100b3884;
        puVar15[10] = iVar11;
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[4] = 0;
        puVar15[5] = 0;
        puVar15[8] = iVar11 * 0x1700 + 0x1d40 + iVar18;
        puVar15[6] = 0;
        puVar15[7] = 0;
        puVar15[9] = iVar18;
        puVar15[0xc] = 0;
        *(undefined1 *)(puVar15 + 0xe) = 0;
        puVar15[0xd] = *(undefined4 *)(iVar18 + 0x38 + iVar11 * 0x28);
        uVar2 = *(undefined4 *)(param_1 + 0x5e4);
        uVar3 = *(undefined4 *)(param_1 + 0x5e8);
        uVar4 = *(undefined4 *)(param_1 + 0x5ec);
        local_24 = (undefined1 *)0xff000000;
        puVar15[0x10] = *(undefined4 *)(param_1 + 0x5e0);
        puVar15[0x11] = uVar2;
        puVar15[0x12] = uVar3;
        puVar15[0x13] = uVar4;
        uVar2 = *(undefined4 *)(param_1 + 0x5f4);
        uVar3 = *(undefined4 *)(param_1 + 0x5f8);
        uVar4 = *(undefined4 *)(param_1 + 0x5fc);
        puVar15[0x14] = *(undefined4 *)(param_1 + 0x5f0);
        puVar15[0x15] = uVar2;
        puVar15[0x16] = uVar3;
        puVar15[0x17] = uVar4;
        uVar2 = *(undefined4 *)(param_1 + 0x604);
        uVar3 = *(undefined4 *)(param_1 + 0x608);
        uVar4 = *(undefined4 *)(param_1 + 0x60c);
        puVar15[0x18] = *(undefined4 *)(param_1 + 0x600);
        puVar15[0x19] = uVar2;
        puVar15[0x1a] = uVar3;
        puVar15[0x1b] = uVar4;
        uVar2 = *(undefined4 *)(param_1 + 0x610);
        uVar3 = *(undefined4 *)(param_1 + 0x614);
        *puVar15 = &PTR_FUN_100b388c;
        puVar15[0x1c] = uVar2;
        puVar15[0x1d] = uVar3;
        *(undefined1 *)(puVar15 + 0x1e) = uStack0000000f;
        _param_4 = FUN_10049e78((int)(puVar15 + 0x10));
        _param_4 = _param_4 & 0xff;
        uVar14 = 0;
        if (_param_4 != 0) {
          for (; (_param_4 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        if (_param_4 != 0) {
          puVar21 = (undefined1 *)0xff000000;
          pbVar1 = (byte *)((int)&param_4 + ((int)uVar14 >> 3));
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar14 & 7));
          while( true ) {
            lVar23 = __allshl((char)uVar14 * '\x03',0);
            uVar14 = (uint)lVar23 | (uint)puVar21;
            puVar21 = (undefined1 *)(((uint)puVar21 ^ uVar14) & 0xff000000 ^ uVar14);
            uVar14 = 0;
            if (_param_4 != 0) {
              for (; (_param_4 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
              }
            }
            if (_param_4 == 0) break;
            pbVar1 = (byte *)((int)&param_4 + ((int)uVar14 >> 3));
            *pbVar1 = *pbVar1 & ~('\x01' << (uVar14 & 7));
          }
          _param_4 = 0xffffffff;
          piVar10 = (int *)(local_10 + 0xd9f8);
          param_1 = local_10;
          local_24 = puVar21;
        }
        *(undefined1 **)((int)local_30._4_4_ + 8) = local_24;
        *(undefined4 *)((int)local_30._4_4_ + 0xc) = 0xffffffff;
        uVar14 = FUN_1002e199(piVar10,(int)&local_68);
        local_18 = uVar14 * 0x40;
        _param_4 = uVar14;
        if (uVar14 != piVar10[2]) {
          local_24 = (undefined1 *)(piVar10[1] + local_18);
          uVar16 = FUN_1002dcbb(local_24,&local_68);
          if ((char)uVar16 != '\0') {
            *(void **)(local_24 + 0x38) = local_30._4_4_;
            this = local_30._4_4_;
            goto LAB_10032f99;
          }
        }
        iVar11 = piVar10[3];
        if (iVar11 == piVar10[2]) {
          local_24 = (undefined1 *)(iVar11 * 2);
          if (iVar11 == 0) {
            local_24 = &DAT_00000010;
          }
          iVar11 = FUN_100ae389((int)local_24 << 6);
          uVar14 = _param_4;
          if (iVar11 != 0) {
            uVar14 = 0;
            if (piVar10[2] != 0) {
              do {
                iVar18 = uVar14 * 0x40;
                uVar14 = uVar14 + 1;
                puVar19 = (undefined4 *)(*(int *)(param_1 + 0xd9fc) + iVar18);
                uVar2 = puVar19[1];
                uVar3 = puVar19[2];
                uVar4 = puVar19[3];
                puVar15 = (undefined4 *)(iVar18 + iVar11);
                *puVar15 = *puVar19;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                uVar2 = puVar19[5];
                uVar3 = puVar19[6];
                uVar4 = puVar19[7];
                puVar15 = (undefined4 *)(iVar18 + 0x10 + iVar11);
                *puVar15 = puVar19[4];
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                uVar2 = puVar19[9];
                uVar3 = puVar19[10];
                uVar4 = puVar19[0xb];
                puVar15 = (undefined4 *)(iVar18 + 0x20 + iVar11);
                *puVar15 = puVar19[8];
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                uVar2 = puVar19[0xd];
                uVar3 = puVar19[0xe];
                uVar4 = puVar19[0xf];
                puVar15 = (undefined4 *)(iVar18 + 0x30 + iVar11);
                *puVar15 = puVar19[0xc];
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
              } while (uVar14 < *(uint *)(param_1 + 0xda00));
            }
            thunk_FUN_100ae36c((LPVOID)*piVar10);
            *piVar10 = iVar11;
            piVar10[1] = iVar11;
            piVar10[3] = (int)local_24;
            uVar14 = _param_4;
          }
        }
        uVar16 = piVar10[2];
        this = local_30._4_4_;
        if (piVar10[3] != uVar16) {
          for (; uVar14 < uVar16; uVar16 = uVar16 - 1) {
            iVar11 = *(int *)(param_1 + 0xd9fc);
            iVar18 = uVar16 * 0x40;
            puVar19 = (undefined4 *)(iVar11 + -0x40 + iVar18);
            uVar2 = puVar19[1];
            uVar3 = puVar19[2];
            uVar4 = puVar19[3];
            puVar15 = (undefined4 *)(iVar11 + iVar18);
            *puVar15 = *puVar19;
            puVar15[1] = uVar2;
            puVar15[2] = uVar3;
            puVar15[3] = uVar4;
            puVar15 = (undefined4 *)(iVar11 + -0x30 + iVar18);
            uVar2 = puVar15[1];
            uVar3 = puVar15[2];
            uVar4 = puVar15[3];
            puVar19 = (undefined4 *)(iVar11 + 0x10 + iVar18);
            *puVar19 = *puVar15;
            puVar19[1] = uVar2;
            puVar19[2] = uVar3;
            puVar19[3] = uVar4;
            puVar15 = (undefined4 *)(iVar11 + -0x20 + iVar18);
            uVar2 = puVar15[1];
            uVar3 = puVar15[2];
            uVar4 = puVar15[3];
            puVar19 = (undefined4 *)(iVar11 + 0x20 + iVar18);
            *puVar19 = *puVar15;
            puVar19[1] = uVar2;
            puVar19[2] = uVar3;
            puVar19[3] = uVar4;
            puVar15 = (undefined4 *)(iVar11 + -0x10 + iVar18);
            uVar2 = puVar15[1];
            uVar3 = puVar15[2];
            uVar4 = puVar15[3];
            puVar19 = (undefined4 *)(iVar11 + 0x30 + iVar18);
            *puVar19 = *puVar15;
            puVar19[1] = uVar2;
            puVar19[2] = uVar3;
            puVar19[3] = uVar4;
          }
          piVar10[2] = piVar10[2] + 1;
          puVar17 = (uint *)(piVar10[1] + local_18);
          *puVar17 = local_68;
          puVar17[1] = uStack_64;
          puVar17[2] = uStack_60;
          puVar17[3] = uStack_5c;
          puVar17[4] = local_58;
          puVar17[5] = uStack_54;
          puVar17[6] = uStack_50;
          puVar17[7] = uStack_4c;
          puVar17[8] = local_48;
          puVar17[9] = uStack_44;
          puVar17[10] = uStack_40;
          puVar17[0xb] = uStack_3c;
          *(ulonglong *)(puVar17 + 0xc) = CONCAT44(uStack_34,local_38);
          *(void **)(piVar10[1] + 0x38 + local_18) = local_30._4_4_;
        }
      }
      else {
        this = *(void **)(extraout_ECX + 0x38);
      }
LAB_10032f99:
      piVar10 = FUN_10040666(this,(int *)&uStack_5c,local_1c,local_20,0,0);
      local_20 = piVar10[1];
      local_18 = piVar10[9];
      iVar11 = *piVar10;
      local_24 = (undefined1 *)piVar10[2];
      local_1c = piVar10[4];
      _param_4 = piVar10[5];
      local_14 = piVar10[6];
      uVar8 = piVar10[10];
      uVar12 = piVar10[7];
      uVar14 = piVar10[3];
      param_1 = local_10;
      uVar16 = piVar10[8];
    }
    iVar18 = param_1;
    if (iVar11 != 0) goto LAB_10033385;
  }
  iVar11 = *(int *)(param_1 + 0xd9c4);
  if (*(char *)(param_1 + 0x5955) == '\0') {
    uVar14 = 4;
    if (param_2 < 5) {
      uVar14 = param_2;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(iVar11 + 0x60)) ||
       (*(int *)(param_1 + 0xda74) == *(int *)(iVar11 + 0x80))) {
      iVar22 = 10;
    }
    else {
      iVar22 = 0;
    }
    iVar18 = 5;
    if (*(char *)(param_1 + 0x5953) == '\0') {
      iVar18 = iVar22;
    }
    iVar18 = *(int *)(&DAT_100b329c + uVar14 * 4) + iVar18;
  }
  else {
    iVar18 = (*(int *)(param_1 + 0xdbe0) != 0) + 0xf;
  }
  iVar11 = *(int *)(iVar11 + 4 + iVar18 * 4);
  local_20 = *(uint *)(&DAT_100b0b20 + iVar18 * 0x28);
  local_18 = *(uint *)(&DAT_100b0b40 + iVar18 * 0x28);
  uVar14 = *(uint *)(&DAT_100b0b28 + iVar18 * 0x28);
  uVar16 = *(uint *)(&DAT_100b0b3c + iVar18 * 0x28);
  local_24 = *(undefined1 **)(&DAT_100b0b24 + iVar18 * 0x28);
  local_1c = *(uint *)(&DAT_100b0b2c + iVar18 * 0x28);
  _param_4 = *(uint *)(&DAT_100b0b30 + iVar18 * 0x28);
  local_14 = *(uint *)(&DAT_100b0b34 + iVar18 * 0x28);
  uVar12 = *(uint *)(&DAT_100b0b38 + iVar18 * 0x28);
  uVar8 = *(uint *)(&DAT_100b0b44 + iVar18 * 0x28);
  iVar18 = local_10;
LAB_10033385:
  *(undefined1 *)(iVar18 + 0xd978) = 0;
  if (*(int *)(iVar18 + 0xda78) != iVar11) {
    *(int *)(iVar18 + 0xda78) = iVar11;
    *(byte *)(iVar18 + 0xde5c) = *(byte *)(iVar18 + 0xde5c) | *(uint *)(iVar18 + 0xde48) < local_18;
    if ((((local_14 == 0) || (*(int *)(iVar18 + 0xde3c) != 0)) &&
        ((uVar16 == 0 || (*(int *)(iVar18 + 0xde44) != 0)))) &&
       ((uVar12 == 0 || (*(int *)(iVar18 + 0xde40) != 0)))) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
    }
    *(byte *)(iVar18 + 0xde5d) = *(byte *)(iVar18 + 0xde5d) | bVar7;
    *(byte *)(iVar18 + 0xde61) = *(byte *)(iVar18 + 0xde61) | *(uint *)(iVar18 + 0xde38) < _param_4;
    if ((uVar14 == 0) || (*(int *)(iVar18 + 0xde30) != 0)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
    }
    if ((local_1c == 0) || (*(int *)(iVar18 + 0xde34) != 0)) {
      bVar20 = 0;
    }
    else {
      bVar20 = 1;
    }
    *(uint *)(iVar18 + 0xde34) = local_1c;
    *(byte *)(iVar18 + 0xde63) = *(byte *)(iVar18 + 0xde63) | bVar7 | bVar20;
    *(uint *)(iVar18 + 0xde3c) = local_14;
    *(uint *)(iVar18 + 0xde28) = local_20;
    *(uint *)(iVar18 + 0xde48) = local_18;
    *(undefined1 **)(iVar18 + 0xde2c) = local_24;
    *(uint *)(iVar18 + 0xde4c) = uVar8;
    *(uint *)(iVar18 + 0xde30) = uVar14;
    *(uint *)(iVar18 + 0xde38) = _param_4;
    *(uint *)(iVar18 + 0xde40) = uVar12;
    *(uint *)(iVar18 + 0xde44) = uVar16;
    *(undefined1 *)(iVar18 + 0xde59) = 1;
  }
  return bVar24;
}

