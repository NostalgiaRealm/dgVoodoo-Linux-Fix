/*
 * FUN_10032c50 at 10032c50
 * bool __thiscall FUN_10032c50(int param_1, uint param_2, undefined4 param_3, undefined3 param_4)
 * Address ranges: 10032c50-10033468
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10032c50(int param_1,uint param_2,undefined4 param_3,undefined3 param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  byte bVar19;
  int extraout_ECX;
  undefined4 *puVar17;
  void *this;
  undefined4 *puVar18;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  longlong lVar24;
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
  undefined4 local_38;
  int iStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  bool bVar25;
  
  bVar25 = true;
  if ((*(char *)(param_1 + 0xd978) == '\0') && ((char)param_4 == '\0')) {
    return true;
  }
  local_10 = param_1;
  if (*(char *)(param_1 + 0x5955) == '\0') {
    if (*(int *)(param_1 + 0xda50) != 0) {
      if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(param_1 + 0xddfc) != 0)) {
        bVar25 = false;
      }
      else {
        bVar25 = true;
      }
      uVar14 = *(uint *)(param_1 + 0x6a4);
      uVar23 = *(uint *)(param_1 + 0x6a0);
      _param_4 = (undefined1 *)CONCAT13(*(char *)(param_1 + 0x5961),param_4);
      if ((*(uint *)(param_1 + 0x5884) & *(uint *)(*(int *)(*(int *)(param_1 + 0xda50) + 4) + 0xcc))
          == 0) {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar11 = local_28._4_4_;
      }
      else {
        uVar11 = uVar14 & 0x20;
      }
      if (*(char *)(param_1 + 0x5951) == '\0') {
        uVar8 = 0x38000000;
      }
      else {
        uVar8 = uVar23 & 0x38000000;
      }
      if (bVar25) {
        uVar12 = uVar23 & 0x80000000;
      }
      else {
        local_28 = 0;
        local_28._0_4_ = 0;
        uVar12 = (uint)local_28;
      }
      if (*(char *)(param_1 + 0x5961) == '\0') {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar13 = local_28._4_4_;
      }
      else {
        uVar13 = uVar14 & 8;
      }
      uVar6 = uVar14 & 0xffffffc7;
      if ((uVar14 & 1) == 0) {
        uVar6 = uVar14 & 0xffffffc1;
      }
      piVar9 = FUN_1003fc84((void *)(*(int *)(param_1 + 0xda50) + 8),(int *)&uStack_5c,
                            uVar23 & 0x43ffffff | uVar8 | uVar12,uVar6 | uVar11 | uVar13,
                            *(uint *)(param_1 + 0x568),*(uint *)(param_1 + 0x56c));
      local_58 = piVar9[1];
      iVar10 = *piVar9;
      bVar25 = iVar10 != 0;
      puVar20 = (undefined1 *)piVar9[6];
      puVar22 = (undefined1 *)piVar9[8];
      local_1c = (undefined1 *)piVar9[9];
      uStack_54 = piVar9[2];
      _param_4 = (undefined1 *)piVar9[3];
      local_14 = (undefined1 *)piVar9[4];
      local_18 = (undefined1 *)piVar9[5];
      puVar21 = (undefined1 *)piVar9[7];
      iStack_34 = piVar9[10];
      goto LAB_1003334a;
    }
    if (*(int *)(param_1 + 0x5944) == 0) {
LAB_10032def:
      bVar7 = false;
    }
    else {
      iVar10 = 0xde24;
      if (*(int *)(param_1 + 0xda84) == 0) {
        iVar10 = 0xddfc;
      }
      if (*(int *)(iVar10 + param_1) != 0) goto LAB_10032def;
      bVar7 = true;
    }
    uVar14 = *(uint *)(param_1 + 0x6a4);
    uVar23 = *(uint *)(param_1 + 0x6a0);
    if ((*(uint *)(param_1 + 0x5884) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      local_30 = 0;
      local_30._4_4_ = (void *)0x0;
      uVar11 = (uint)local_30._4_4_;
    }
    else {
      uVar11 = uVar14 & 0x20;
    }
    if (*(char *)(param_1 + 0x5951) == '\0') {
      uVar8 = 0x38000000;
    }
    else {
      uVar8 = uVar23 & 0x38000000;
    }
    if (bVar7) {
      uVar12 = uVar23 & 0x80000000;
    }
    else {
      local_30 = 0;
      local_30._0_4_ = 0;
      uVar12 = (uint)local_30;
    }
    if (*(char *)(param_1 + 0x5961) == '\0') {
      local_30 = 0;
      local_30._4_4_ = (void *)0x0;
      uVar13 = (uint)local_30._4_4_;
    }
    else {
      uVar13 = uVar14 & 8;
    }
    uVar6 = uVar14 & 0xffffffc7;
    if ((uVar14 & 1) == 0) {
      uVar6 = uVar14 & 0xffffffc1;
    }
    puVar20 = (undefined1 *)(uVar6 | uVar11 | uVar13);
    uVar14 = uVar23 & 0x44000000 | uVar8 | uVar12;
    local_1c = (undefined1 *)
               ((uVar14 ^ (uVar23 & 0x47ffffff | uVar8 | uVar12)) & 0xfbffffff ^ uVar14);
    if ((*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x60)) ||
       (*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x80))) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    _param_4 = (undefined1 *)CONCAT13(*(undefined1 *)(param_1 + 0x83),param_4);
    iVar10 = 0;
    if (bVar7) {
      local_14 = _param_4;
      local_18 = _param_4;
      puVar21 = _param_4;
      puVar20 = _param_4;
      puVar22 = _param_4;
      local_1c = _param_4;
    }
    else {
      local_14 = puVar20;
      FUN_1002deab((void *)(param_1 + 0x5e0),param_2,&local_68);
      piVar9 = (int *)(param_1 + 0xd9f8);
      uVar14 = FUN_1002e299(piVar9,(int)&local_68);
      if ((uVar14 == *(uint *)(param_1 + 0xda00)) ||
         (uVar14 = FUN_1002ddad((void *)(*(int *)(param_1 + 0xd9fc) + uVar14 * 0x40),&local_68),
         (char)uVar14 == '\0')) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = (undefined4 *)(extraout_ECX + 0x38);
      }
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)FUN_100ad7d5(0x80);
        local_30 = CONCAT44(puVar17,(uint)local_30);
        if (puVar17 == (undefined4 *)0x0) goto LAB_10033278;
        iVar10 = *(int *)(param_1 + 0xd9f0);
        iVar16 = *(int *)(param_1 + 0xd9ec);
        puVar17[2] = 0;
        puVar17[3] = 0;
        *puVar17 = &PTR_LAB_100b2404;
        puVar17[4] = 0;
        puVar17[5] = 0;
        puVar17[6] = 0;
        puVar17[7] = 0;
        puVar17[10] = iVar10;
        puVar17[0xc] = 0;
        puVar17[8] = iVar10 * 0x1700 + 0x1d40 + iVar16;
        puVar17[9] = iVar16;
        *(undefined1 *)(puVar17 + 0xe) = 0;
        puVar17[0xd] = *(undefined4 *)(iVar16 + 0x38 + iVar10 * 0x28);
        uVar3 = *(undefined4 *)(param_1 + 0x5e4);
        uVar4 = *(undefined4 *)(param_1 + 0x5e8);
        uVar5 = *(undefined4 *)(param_1 + 0x5ec);
        local_28._4_4_ = 0xff000000;
        puVar17[0x10] = *(undefined4 *)(param_1 + 0x5e0);
        puVar17[0x11] = uVar3;
        puVar17[0x12] = uVar4;
        puVar17[0x13] = uVar5;
        uVar3 = *(undefined4 *)(param_1 + 0x5f4);
        uVar4 = *(undefined4 *)(param_1 + 0x5f8);
        uVar5 = *(undefined4 *)(param_1 + 0x5fc);
        puVar17[0x14] = *(undefined4 *)(param_1 + 0x5f0);
        puVar17[0x15] = uVar3;
        puVar17[0x16] = uVar4;
        puVar17[0x17] = uVar5;
        uVar3 = *(undefined4 *)(param_1 + 0x604);
        uVar4 = *(undefined4 *)(param_1 + 0x608);
        uVar5 = *(undefined4 *)(param_1 + 0x60c);
        puVar17[0x18] = *(undefined4 *)(param_1 + 0x600);
        puVar17[0x19] = uVar3;
        puVar17[0x1a] = uVar4;
        puVar17[0x1b] = uVar5;
        uVar3 = *(undefined4 *)(param_1 + 0x614);
        puVar17[0x1c] = *(undefined4 *)(param_1 + 0x610);
        puVar17[0x1d] = uVar3;
        *(undefined1 *)(puVar17 + 0x1e) = uStack0000000f;
        *puVar17 = &PTR_FUN_100b240c;
        uVar14 = FUN_10049311((int)(puVar17 + 0x10));
        _param_4 = (undefined1 *)(uVar14 & 0xff);
        uVar14 = 0;
        if (_param_4 != (undefined1 *)0x0) {
          for (; ((uint)_param_4 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        if (_param_4 != (undefined1 *)0x0) {
          uVar23 = 0xff000000;
          pbVar1 = (byte *)((int)&param_4 + ((int)uVar14 >> 3));
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar14 & 7));
          while( true ) {
            lVar24 = __allshl((char)uVar14 * '\x03',0);
            uVar14 = (uint)lVar24 | uVar23;
            uVar23 = (uVar23 ^ uVar14) & 0xff000000 ^ uVar14;
            uVar14 = 0;
            if (_param_4 != (undefined1 *)0x0) {
              for (; ((uint)_param_4 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
              }
            }
            if (_param_4 == (undefined1 *)0x0) break;
            pbVar1 = (byte *)((int)&param_4 + ((int)uVar14 >> 3));
            *pbVar1 = *pbVar1 & ~('\x01' << (uVar14 & 7));
          }
          _param_4 = (undefined1 *)0xffffffff;
          piVar9 = (int *)(local_10 + 0xd9f8);
          param_1 = local_10;
          local_28._4_4_ = uVar23;
        }
        *(uint *)((int)local_30._4_4_ + 8) = local_28._4_4_;
        *(undefined4 *)((int)local_30._4_4_ + 0xc) = 0xffffffff;
        uVar14 = FUN_1002e299(piVar9,(int)&local_68);
        local_18 = (undefined1 *)(uVar14 * 0x40);
        local_28 = CONCAT44(uVar14,(uint)local_28);
        if (uVar14 != piVar9[2]) {
          _param_4 = (undefined1 *)((int)local_18 + piVar9[1]);
          uVar23 = FUN_1002ddad(_param_4,&local_68);
          if ((char)uVar23 != '\0') {
            *(void **)(_param_4 + 0x38) = local_30._4_4_;
            this = local_30._4_4_;
            puVar20 = local_14;
            goto LAB_10032f5b;
          }
        }
        iVar10 = piVar9[3];
        if (iVar10 == piVar9[2]) {
          if (iVar10 == 0) {
            _param_4 = &DAT_00000010;
          }
          else {
            _param_4 = (undefined1 *)(iVar10 * 2);
          }
          iVar10 = FUN_100ad809((int)_param_4 << 6);
          if (iVar10 != 0) {
            uVar14 = 0;
            if (piVar9[2] != 0) {
              do {
                iVar16 = uVar14 * 0x40;
                uVar14 = uVar14 + 1;
                puVar18 = (undefined4 *)(*(int *)(param_1 + 0xd9fc) + iVar16);
                uVar3 = puVar18[1];
                uVar4 = puVar18[2];
                uVar5 = puVar18[3];
                puVar17 = (undefined4 *)(iVar16 + iVar10);
                *puVar17 = *puVar18;
                puVar17[1] = uVar3;
                puVar17[2] = uVar4;
                puVar17[3] = uVar5;
                uVar3 = puVar18[5];
                uVar4 = puVar18[6];
                uVar5 = puVar18[7];
                puVar17 = (undefined4 *)(iVar16 + 0x10 + iVar10);
                *puVar17 = puVar18[4];
                puVar17[1] = uVar3;
                puVar17[2] = uVar4;
                puVar17[3] = uVar5;
                uVar3 = puVar18[9];
                uVar4 = puVar18[10];
                uVar5 = puVar18[0xb];
                puVar17 = (undefined4 *)(iVar16 + 0x20 + iVar10);
                *puVar17 = puVar18[8];
                puVar17[1] = uVar3;
                puVar17[2] = uVar4;
                puVar17[3] = uVar5;
                uVar3 = puVar18[0xd];
                uVar4 = puVar18[0xe];
                uVar5 = puVar18[0xf];
                puVar17 = (undefined4 *)(iVar16 + 0x30 + iVar10);
                *puVar17 = puVar18[0xc];
                puVar17[1] = uVar3;
                puVar17[2] = uVar4;
                puVar17[3] = uVar5;
              } while (uVar14 < *(uint *)(param_1 + 0xda00));
            }
            thunk_FUN_100ad7ec((LPVOID)*piVar9);
            *piVar9 = iVar10;
            piVar9[1] = iVar10;
            piVar9[3] = (int)_param_4;
          }
          uVar14 = local_28._4_4_;
        }
        uVar23 = piVar9[2];
        this = local_30._4_4_;
        puVar20 = local_14;
        if (piVar9[3] != uVar23) {
          for (; uVar14 < uVar23; uVar23 = uVar23 - 1) {
            iVar10 = *(int *)(param_1 + 0xd9fc);
            iVar16 = uVar23 * 0x40;
            puVar18 = (undefined4 *)(iVar10 + -0x40 + iVar16);
            uVar3 = puVar18[1];
            uVar4 = puVar18[2];
            uVar5 = puVar18[3];
            puVar17 = (undefined4 *)(iVar10 + iVar16);
            *puVar17 = *puVar18;
            puVar17[1] = uVar3;
            puVar17[2] = uVar4;
            puVar17[3] = uVar5;
            puVar17 = (undefined4 *)(iVar10 + -0x30 + iVar16);
            uVar3 = puVar17[1];
            uVar4 = puVar17[2];
            uVar5 = puVar17[3];
            puVar18 = (undefined4 *)(iVar10 + 0x10 + iVar16);
            *puVar18 = *puVar17;
            puVar18[1] = uVar3;
            puVar18[2] = uVar4;
            puVar18[3] = uVar5;
            puVar17 = (undefined4 *)(iVar10 + -0x20 + iVar16);
            uVar3 = puVar17[1];
            uVar4 = puVar17[2];
            uVar5 = puVar17[3];
            puVar18 = (undefined4 *)(iVar10 + 0x20 + iVar16);
            *puVar18 = *puVar17;
            puVar18[1] = uVar3;
            puVar18[2] = uVar4;
            puVar18[3] = uVar5;
            puVar17 = (undefined4 *)(iVar10 + -0x10 + iVar16);
            uVar3 = puVar17[1];
            uVar4 = puVar17[2];
            uVar5 = puVar17[3];
            puVar18 = (undefined4 *)(iVar10 + 0x30 + iVar16);
            *puVar18 = *puVar17;
            puVar18[1] = uVar3;
            puVar18[2] = uVar4;
            puVar18[3] = uVar5;
          }
          piVar9[2] = piVar9[2] + 1;
          puVar15 = (uint *)(piVar9[1] + (int)local_18);
          *puVar15 = local_68;
          puVar15[1] = uStack_64;
          puVar15[2] = uStack_60;
          puVar15[3] = uStack_5c;
          puVar15[4] = local_58;
          puVar15[5] = uStack_54;
          puVar15[6] = uStack_50;
          puVar15[7] = uStack_4c;
          puVar15[8] = local_48;
          puVar15[9] = uStack_44;
          puVar15[10] = uStack_40;
          puVar15[0xb] = uStack_3c;
          *(ulonglong *)(puVar15 + 0xc) = CONCAT44(iStack_34,local_38);
          *(void **)(piVar9[1] + 0x38 + (int)local_18) = local_30._4_4_;
        }
      }
      else {
        this = (void *)*puVar17;
      }
LAB_10032f5b:
      piVar9 = FUN_1003fc84(this,(int *)&uStack_5c,(uint)local_1c,(uint)puVar20,0,0);
      local_58 = piVar9[1];
      iVar10 = *piVar9;
      uStack_54 = piVar9[2];
      _param_4 = (undefined1 *)piVar9[3];
      local_14 = (undefined1 *)piVar9[4];
      local_18 = (undefined1 *)piVar9[5];
      iStack_34 = piVar9[10];
      puVar21 = (undefined1 *)piVar9[7];
      puVar20 = (undefined1 *)piVar9[6];
      puVar22 = (undefined1 *)piVar9[8];
      local_1c = (undefined1 *)piVar9[9];
    }
    param_1 = local_10;
    if (iVar10 != 0) goto LAB_1003334a;
  }
LAB_10033278:
  iVar10 = *(int *)(param_1 + 0xd9c4);
  if (*(char *)(param_1 + 0x5955) == '\0') {
    uVar14 = 4;
    if (param_2 < 5) {
      uVar14 = param_2;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(iVar10 + 0x60)) ||
       (*(int *)(param_1 + 0xda74) == *(int *)(iVar10 + 0x80))) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (*(char *)(param_1 + 0x5953) == '\0') {
      iVar16 = 0;
      if (bVar7) {
        iVar16 = 10;
      }
      iVar16 = *(int *)(&DAT_100b1e1c + uVar14 * 4) + iVar16;
    }
    else {
      iVar16 = *(int *)(&DAT_100b1e1c + uVar14 * 4) + 5;
    }
  }
  else {
    iVar16 = (*(int *)(param_1 + 0xdbe0) != 0) + 0xf;
  }
  iVar10 = *(int *)(iVar10 + 4 + iVar16 * 4);
  local_58 = *(uint *)(&DAT_100afea8 + iVar16 * 0x28);
  puVar20 = *(undefined1 **)(&DAT_100afebc + iVar16 * 0x28);
  puVar22 = *(undefined1 **)(&DAT_100afec4 + iVar16 * 0x28);
  local_1c = *(undefined1 **)(&DAT_100afec8 + iVar16 * 0x28);
  uStack_54 = *(uint *)(&DAT_100afeac + iVar16 * 0x28);
  _param_4 = *(undefined1 **)(&DAT_100afeb0 + iVar16 * 0x28);
  local_14 = *(undefined1 **)(&DAT_100afeb4 + iVar16 * 0x28);
  local_18 = *(undefined1 **)(&DAT_100afeb8 + iVar16 * 0x28);
  puVar21 = *(undefined1 **)(&DAT_100afec0 + iVar16 * 0x28);
  iStack_34 = *(int *)(&DAT_100afecc + iVar16 * 0x28);
LAB_1003334a:
  *(undefined1 *)(local_10 + 0xd978) = 0;
  if (*(int *)(local_10 + 0xda78) != iVar10) {
    *(int *)(local_10 + 0xda78) = iVar10;
    *(byte *)(local_10 + 0xde5c) =
         *(undefined1 **)(local_10 + 0xde48) < local_1c | *(byte *)(local_10 + 0xde5c);
    if ((((puVar20 == (undefined1 *)0x0) || (*(int *)(local_10 + 0xde3c) != 0)) &&
        ((puVar22 == (undefined1 *)0x0 || (*(int *)(local_10 + 0xde44) != 0)))) &&
       ((puVar21 == (undefined1 *)0x0 || (*(int *)(local_10 + 0xde40) != 0)))) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(local_10 + 0xde5d) = *(byte *)(local_10 + 0xde5d) | bVar2;
    *(byte *)(local_10 + 0xde61) =
         *(undefined1 **)(local_10 + 0xde38) < local_18 | *(byte *)(local_10 + 0xde61);
    if ((_param_4 == (undefined1 *)0x0) || (*(int *)(local_10 + 0xde30) != 0)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    if ((local_14 == (undefined1 *)0x0) || (*(int *)(local_10 + 0xde34) != 0)) {
      bVar19 = 0;
    }
    else {
      bVar19 = 1;
    }
    *(undefined1 **)(local_10 + 0xde3c) = puVar20;
    *(byte *)(local_10 + 0xde63) = *(byte *)(local_10 + 0xde63) | bVar2 | bVar19;
    *(uint *)(local_10 + 0xde28) = local_58;
    *(uint *)(local_10 + 0xde2c) = uStack_54;
    *(undefined1 **)(local_10 + 0xde30) = _param_4;
    *(undefined1 **)(local_10 + 0xde34) = local_14;
    *(undefined1 **)(local_10 + 0xde38) = local_18;
    *(undefined1 **)(local_10 + 0xde40) = puVar21;
    *(undefined1 **)(local_10 + 0xde44) = puVar22;
    *(undefined1 **)(local_10 + 0xde48) = local_1c;
    *(int *)(local_10 + 0xde4c) = iStack_34;
    *(undefined1 *)(local_10 + 0xde59) = 1;
  }
  return bVar25;
}

