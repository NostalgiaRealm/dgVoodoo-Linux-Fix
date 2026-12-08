/*
 * FUN_1003daa0 at 1003daa0
 * bool __thiscall FUN_1003daa0(int param_1, uint param_2, undefined4 param_3, undefined3 param_4)
 * Address ranges: 1003daa0-1003e335
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003daa0(int param_1,uint param_2,undefined4 param_3,undefined3 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int extraout_ECX;
  undefined4 *puVar18;
  int extraout_ECX_00;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  uint *this;
  uint uVar22;
  longlong lVar23;
  undefined1 uStack0000000f;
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
  undefined4 local_40;
  int iStack_3c;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  undefined4 *local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  bool bVar24;
  
  bVar24 = true;
  if ((*(char *)(param_1 + 0xf668) == '\0') && ((char)param_4 == '\0')) {
    return true;
  }
  param_1 = param_1;
  if (*(char *)(param_1 + 0x7642) == '\0') {
    local_34 = param_1;
    if (*(int *)(param_1 + 0xf750) != 0) {
      iVar15 = *(int *)(*(int *)(param_1 + 0xf750) + 4);
      cVar2 = *(char *)(iVar15 + 0x126d);
      _param_4 = CONCAT13(cVar2,param_4);
      if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(param_1 + 0xfd3c) != 0)) {
        bVar24 = false;
      }
      else {
        bVar24 = true;
      }
      uVar22 = *(uint *)(param_1 + 0xfc4);
      if ((*(uint *)(param_1 + 0x7574) & *(uint *)(iVar15 + 0x1214)) == 0) {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar16 = local_28._4_4_;
      }
      else {
        uVar16 = uVar22 & 0x40000000;
      }
      if (*(char *)(param_1 + 0x763e) == '\0') {
        uVar11 = 0x700000;
      }
      else {
        uVar11 = uVar22 & 0x700000;
      }
      if (bVar24) {
        uVar21 = uVar22 & 0x1000000;
      }
      else {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar21 = local_28._4_4_;
      }
      if (cVar2 == '\x03') {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar12 = local_28._4_4_;
      }
      else {
        uVar12 = uVar22 & 0x2000000;
      }
      if (*(char *)(param_1 + 0x764e) == '\0') {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar13 = local_28._4_4_;
      }
      else {
        uVar13 = uVar22 & 0x10000000;
      }
      uVar10 = uVar22 & 0x8c8fffff;
      if (uVar12 == 0) {
        uVar10 = uVar22 & 0x808fffff;
      }
      piVar14 = FUN_1004c7e8((void *)(*(int *)(param_1 + 0xf750) + 8),(int *)&uStack_64,
                             *(uint *)(param_1 + 0xfc0),
                             uVar10 | uVar16 | uVar11 | uVar21 | uVar12 | uVar13,
                             *(uint *)(param_1 + 0xe80),*(uint *)(param_1 + 0xe84));
      local_28._4_4_ = piVar14[1];
      iVar15 = *piVar14;
      bVar24 = iVar15 != 0;
      local_1c = (undefined4 *)piVar14[9];
      uVar22 = piVar14[6];
      uVar16 = piVar14[8];
      uStack_2c = piVar14[2];
      local_10 = piVar14[3];
      local_14 = (uint *)piVar14[4];
      local_18 = piVar14[5];
      _param_4 = piVar14[7];
      iStack_3c = piVar14[10];
      goto LAB_1003e216;
    }
    if (*(int *)(param_1 + 0x7630) == 0) {
LAB_1003dc88:
      bVar9 = false;
    }
    else {
      iVar15 = 0xfd64;
      if (*(int *)(param_1 + 0xf81c) == 0) {
        iVar15 = 0xfd3c;
      }
      if (*(int *)(iVar15 + param_1) != 0) goto LAB_1003dc88;
      bVar9 = true;
    }
    uVar22 = *(uint *)(param_1 + 0xfc4);
    if ((*(uint *)(param_1 + 0x7574) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      local_30 = 0;
      uStack_2c = 0;
      uVar16 = uStack_2c;
    }
    else {
      uVar16 = uVar22 & 0x40000000;
    }
    if (*(char *)(param_1 + 0x763e) == '\0') {
      uVar11 = 0x700000;
    }
    else {
      uVar11 = uVar22 & 0x700000;
    }
    if (bVar9) {
      uVar21 = uVar22 & 0x1000000;
    }
    else {
      local_30 = 0;
      uStack_2c = 0;
      uVar21 = uStack_2c;
    }
    if (*(char *)(param_1 + 0x764e) == '\0') {
      local_30 = 0;
      uStack_2c = 0;
    }
    else {
      uStack_2c = uVar22 & 0x10000000;
    }
    uVar12 = uVar22 & 0x8e8fffff;
    if ((uVar22 & 0x2000000) == 0) {
      uVar12 = uVar22 & 0x828fffff;
    }
    uVar22 = uVar12 | uVar16 | uVar11 | uVar21 | uStack_2c;
    _local_30 = CONCAT44(*(undefined4 *)(param_1 + 0xfc0),local_30);
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x60)) ||
       (*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x80))) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    _param_4 = CONCAT13(*(undefined1 *)(param_1 + 0x83),param_4);
    iVar15 = 0;
    if (bVar9) {
      local_10 = _param_4;
      local_14 = (uint *)_param_4;
      local_18 = _param_4;
      uVar22 = _param_4;
      local_1c = (undefined4 *)_param_4;
      uVar16 = _param_4;
LAB_1003e0f9:
      param_1 = local_34;
      local_28._4_4_ = local_60;
      uStack_2c = uStack_5c;
      if (iVar15 != 0) goto LAB_1003e216;
    }
    else {
      FUN_1003768c((void *)(param_1 + 0xef8),param_2,&local_70);
      local_14 = (uint *)(param_1 + 0xf6f8);
      uVar16 = FUN_10037a82(local_14,(int)&local_70);
      if ((uVar16 == *(uint *)(param_1 + 0xf700)) ||
         (uVar16 = FUN_1003758e((void *)(*(int *)(param_1 + 0xf6fc) + uVar16 * 0x40),&local_70),
         (char)uVar16 == '\0')) {
        puVar18 = (undefined4 *)0x0;
      }
      else {
        puVar18 = (undefined4 *)(extraout_ECX + 0x38);
      }
      if (puVar18 != (undefined4 *)0x0) {
        puVar18 = (undefined4 *)*puVar18;
LAB_1003dde1:
        piVar14 = FUN_1004c7e8(puVar18,(int *)&uStack_64,uStack_2c,uVar22,0,0);
        local_60 = piVar14[1];
        iVar15 = *piVar14;
        uStack_5c = piVar14[2];
        local_10 = piVar14[3];
        local_14 = (uint *)piVar14[4];
        local_18 = piVar14[5];
        _param_4 = piVar14[7];
        iStack_3c = piVar14[10];
        uVar22 = piVar14[6];
        local_1c = (undefined4 *)piVar14[9];
        uVar16 = piVar14[8];
        goto LAB_1003e0f9;
      }
      local_1c = (undefined4 *)FUN_100d0185(0x80);
      if (local_1c != (undefined4 *)0x0) {
        iVar15 = *(int *)(param_1 + 0xf6f0);
        iVar20 = *(int *)(param_1 + 0xf6ec);
        local_1c[2] = 0;
        local_1c[3] = 0;
        *local_1c = &PTR_D3DPERF_GetStatus_100d69dc;
        local_1c[4] = 0;
        local_1c[5] = 0;
        local_1c[6] = 0;
        local_1c[7] = 0;
        local_28 = local_28 & 0xffffffff;
        local_18 = 0xffff0000;
        local_1c[8] = iVar15 * 0x1700 + 0x1d40 + iVar20;
        local_1c[9] = iVar20;
        local_1c[10] = iVar15;
        local_1c[0xc] = 0;
        *(undefined1 *)(local_1c + 0xe) = 0;
        local_1c[0xd] = *(undefined4 *)(iVar20 + 0x38 + iVar15 * 0x28);
        uVar6 = *(undefined4 *)(param_1 + 0xefc);
        uVar7 = *(undefined4 *)(param_1 + 0xf00);
        uVar8 = *(undefined4 *)(param_1 + 0xf04);
        local_1c[0x10] = *(undefined4 *)(param_1 + 0xef8);
        local_1c[0x11] = uVar6;
        local_1c[0x12] = uVar7;
        local_1c[0x13] = uVar8;
        uVar6 = *(undefined4 *)(param_1 + 0xf0c);
        uVar7 = *(undefined4 *)(param_1 + 0xf10);
        uVar8 = *(undefined4 *)(param_1 + 0xf14);
        local_1c[0x14] = *(undefined4 *)(param_1 + 0xf08);
        local_1c[0x15] = uVar6;
        local_1c[0x16] = uVar7;
        local_1c[0x17] = uVar8;
        uVar6 = *(undefined4 *)(param_1 + 0xf1c);
        uVar7 = *(undefined4 *)(param_1 + 0xf20);
        uVar8 = *(undefined4 *)(param_1 + 0xf24);
        local_1c[0x18] = *(undefined4 *)(param_1 + 0xf18);
        local_1c[0x19] = uVar6;
        local_1c[0x1a] = uVar7;
        local_1c[0x1b] = uVar8;
        uVar6 = *(undefined4 *)(param_1 + 0xf2c);
        local_1c[0x1c] = *(undefined4 *)(param_1 + 0xf28);
        local_1c[0x1d] = uVar6;
        *(undefined1 *)(local_1c + 0x1e) = uStack0000000f;
        *local_1c = &PTR_FUN_100d69e4;
        _param_4 = FUN_10058278((int)(local_1c + 0x10));
        _param_4 = _param_4 & 0xffff;
        uVar16 = 0;
        if (_param_4 != 0) {
          for (; (_param_4 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
          }
        }
        this = (uint *)(param_1 + 0xf6f8);
        if (_param_4 != 0) {
          uVar21 = 0xffff0000;
          pbVar3 = (byte *)((int)&param_4 + ((int)uVar16 >> 3));
          *pbVar3 = *pbVar3 & ~('\x01' << (uVar16 & 7));
          uVar11 = 0;
          while( true ) {
            lVar23 = __allshl((char)uVar16 * '\x03',0);
            uVar16 = (uint)((ulonglong)lVar23 >> 0x20) | uVar21;
            uVar11 = (uint)lVar23 | uVar11;
            uVar21 = (uVar21 ^ uVar16) & 0xffff0000 ^ uVar16;
            uVar16 = 0;
            if (_param_4 != 0) {
              for (; (_param_4 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
              }
            }
            if (_param_4 == 0) break;
            pbVar3 = (byte *)((int)&param_4 + ((int)uVar16 >> 3));
            *pbVar3 = *pbVar3 & ~('\x01' << (uVar16 & 7));
          }
          local_28 = CONCAT44(uVar11,(undefined4)local_28);
          this = local_14;
          param_1 = local_34;
          local_18 = uVar21;
        }
        local_1c[2] = local_28._4_4_;
        local_1c[3] = local_18;
        local_18 = FUN_10037a82(this,(int)&local_70);
        uVar16 = this[2];
        local_14 = (uint *)(local_18 * 0x40);
        if (local_18 != uVar16) {
          uVar16 = FUN_1003758e((void *)(this[1] + (int)local_14),&local_70);
          if ((char)uVar16 != '\0') {
            *(undefined4 **)(extraout_ECX_00 + 0x38) = local_1c;
            puVar18 = local_1c;
            goto LAB_1003dde1;
          }
          uVar16 = this[2];
        }
        uVar11 = this[3];
        if (uVar11 == uVar16) {
          if (uVar11 == 0) {
            iVar15 = 0x10;
          }
          else {
            iVar15 = uVar11 * 2;
          }
          local_28 = CONCAT44(iVar15,(undefined4)local_28);
          _param_4 = FUN_100d01b9(iVar15 << 6);
          if (_param_4 != 0) {
            uVar16 = 0;
            if (this[2] != 0) {
              do {
                iVar15 = uVar16 * 0x40;
                uVar16 = uVar16 + 1;
                puVar19 = (undefined4 *)(*(int *)(param_1 + 0xf6fc) + iVar15);
                uVar6 = puVar19[1];
                uVar7 = puVar19[2];
                uVar8 = puVar19[3];
                puVar18 = (undefined4 *)(iVar15 + _param_4);
                *puVar18 = *puVar19;
                puVar18[1] = uVar6;
                puVar18[2] = uVar7;
                puVar18[3] = uVar8;
                uVar6 = puVar19[5];
                uVar7 = puVar19[6];
                uVar8 = puVar19[7];
                puVar18 = (undefined4 *)(iVar15 + 0x10 + _param_4);
                *puVar18 = puVar19[4];
                puVar18[1] = uVar6;
                puVar18[2] = uVar7;
                puVar18[3] = uVar8;
                uVar6 = puVar19[9];
                uVar7 = puVar19[10];
                uVar8 = puVar19[0xb];
                puVar18 = (undefined4 *)(iVar15 + 0x20 + _param_4);
                *puVar18 = puVar19[8];
                puVar18[1] = uVar6;
                puVar18[2] = uVar7;
                puVar18[3] = uVar8;
                uVar6 = puVar19[0xd];
                uVar7 = puVar19[0xe];
                uVar8 = puVar19[0xf];
                puVar18 = (undefined4 *)(iVar15 + 0x30 + _param_4);
                *puVar18 = puVar19[0xc];
                puVar18[1] = uVar6;
                puVar18[2] = uVar7;
                puVar18[3] = uVar8;
              } while (uVar16 < *(uint *)(param_1 + 0xf700));
              this = (uint *)(param_1 + 0xf6f8);
            }
            thunk_FUN_100d019c((LPVOID)*this);
            *this = _param_4;
            this[1] = _param_4;
            this[3] = local_28._4_4_;
          }
        }
        uVar16 = this[2];
        puVar18 = local_1c;
        if (this[3] != uVar16) {
          if (local_18 < uVar16) {
            do {
              iVar15 = *(int *)(param_1 + 0xf6fc);
              iVar20 = uVar16 * 0x40;
              uVar16 = uVar16 - 1;
              puVar1 = (undefined4 *)(iVar15 + -0x40 + iVar20);
              uVar6 = puVar1[1];
              uVar7 = puVar1[2];
              uVar8 = puVar1[3];
              puVar19 = (undefined4 *)(iVar15 + iVar20);
              *puVar19 = *puVar1;
              puVar19[1] = uVar6;
              puVar19[2] = uVar7;
              puVar19[3] = uVar8;
              puVar19 = (undefined4 *)(iVar15 + -0x30 + iVar20);
              uVar6 = puVar19[1];
              uVar7 = puVar19[2];
              uVar8 = puVar19[3];
              puVar1 = (undefined4 *)(iVar15 + 0x10 + iVar20);
              *puVar1 = *puVar19;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar8;
              puVar19 = (undefined4 *)(iVar15 + -0x20 + iVar20);
              uVar6 = puVar19[1];
              uVar7 = puVar19[2];
              uVar8 = puVar19[3];
              puVar1 = (undefined4 *)(iVar15 + 0x20 + iVar20);
              *puVar1 = *puVar19;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar8;
              puVar19 = (undefined4 *)(iVar15 + -0x10 + iVar20);
              uVar6 = puVar19[1];
              uVar7 = puVar19[2];
              uVar8 = puVar19[3];
              puVar1 = (undefined4 *)(iVar15 + 0x30 + iVar20);
              *puVar1 = *puVar19;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar8;
            } while (local_18 < uVar16);
            this = (uint *)(param_1 + 0xf6f8);
          }
          this[2] = this[2] + 1;
          puVar17 = (uint *)(this[1] + (int)local_14);
          *puVar17 = local_70;
          puVar17[1] = uStack_6c;
          puVar17[2] = uStack_68;
          puVar17[3] = uStack_64;
          puVar17[4] = local_60;
          puVar17[5] = uStack_5c;
          puVar17[6] = uStack_58;
          puVar17[7] = uStack_54;
          puVar17[8] = local_50;
          puVar17[9] = uStack_4c;
          puVar17[10] = uStack_48;
          puVar17[0xb] = uStack_44;
          *(ulonglong *)(puVar17 + 0xc) = CONCAT44(iStack_3c,local_40);
          *(undefined4 **)(this[1] + 0x38 + (int)local_14) = local_1c;
        }
        goto LAB_1003dde1;
      }
    }
    if (*(char *)(param_1 + 0x7642) == '\0') {
      iVar15 = *(int *)(param_1 + 0xf6c4);
      uVar22 = 4;
      if (param_2 < 5) {
        uVar22 = param_2;
      }
      if ((*(int *)(param_1 + 0xf80c) == *(int *)(iVar15 + 0x60)) ||
         (*(int *)(param_1 + 0xf80c) == *(int *)(iVar15 + 0x80))) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      if (*(char *)(param_1 + 0x7640) == '\0') {
        iVar20 = 0;
        if (bVar9) {
          iVar20 = 10;
        }
      }
      else {
        iVar20 = 5;
      }
      iVar20 = *(int *)(&DAT_100d62d0 + uVar22 * 4) + iVar20;
      iVar15 = *(int *)(iVar15 + 4 + iVar20 * 4);
      local_28._4_4_ = *(uint *)(&DAT_100d2ff0 + iVar20 * 0x28);
      local_1c = *(undefined4 **)(&DAT_100d3010 + iVar20 * 0x28);
      uVar22 = *(uint *)(&DAT_100d3004 + iVar20 * 0x28);
      uVar16 = *(uint *)(&DAT_100d300c + iVar20 * 0x28);
      uStack_2c = *(uint *)(&DAT_100d2ff4 + iVar20 * 0x28);
      local_10 = *(uint *)(&DAT_100d2ff8 + iVar20 * 0x28);
      local_14 = *(uint **)(&DAT_100d2ffc + iVar20 * 0x28);
      local_18 = *(uint *)(&DAT_100d3000 + iVar20 * 0x28);
      _param_4 = *(uint *)(&DAT_100d3008 + iVar20 * 0x28);
      iStack_3c = *(int *)(&DAT_100d3014 + iVar20 * 0x28);
      goto LAB_1003e216;
    }
  }
  local_34 = param_1;
  if (((*(int *)(local_34 + 0xfa84) == 0) && (*(int *)(local_34 + 0xfa88) == 0)) &&
     (*(int *)(local_34 + 0xfa8c) == 0)) {
    iVar15 = *(int *)(*(int *)(local_34 + 0xf6c4) + 0x40);
  }
  else {
    iVar15 = *(int *)(*(int *)(local_34 + 0xf6c4) + 0x48);
  }
  _param_4 = 0;
  local_28._4_4_ = 1;
  uVar22 = 0;
  local_1c = (undefined4 *)0x0;
  uVar16 = 0;
  iStack_3c = 0;
  local_18 = 0;
  local_14 = (uint *)0x0;
  local_10 = 0;
  uStack_2c = 0;
LAB_1003e216:
  *(undefined1 *)(local_34 + 0xf668) = 0;
  if (*(int *)(local_34 + 0xf810) != iVar15) {
    *(int *)(local_34 + 0xf810) = iVar15;
    *(byte *)(local_34 + 0xfd9c) =
         *(uint *)(local_34 + 0xfd88) < local_1c | *(byte *)(local_34 + 0xfd9c);
    if ((((uVar22 == 0) || (*(int *)(local_34 + 0xfd7c) != 0)) &&
        ((uVar16 == 0 || (*(int *)(local_34 + 0xfd84) != 0)))) &&
       ((_param_4 == 0 || (*(int *)(local_34 + 0xfd80) != 0)))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    *(byte *)(local_34 + 0xfd9d) = *(byte *)(local_34 + 0xfd9d) | bVar4;
    *(byte *)(local_34 + 0xfda1) =
         *(byte *)(local_34 + 0xfda1) | *(uint *)(local_34 + 0xfd78) < local_18;
    if ((local_10 == 0) || (*(int *)(local_34 + 0xfd70) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((local_14 == (uint *)0x0) || (*(int *)(local_34 + 0xfd74) != 0)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
    }
    *(uint *)(local_34 + 0xfd7c) = uVar22;
    *(byte *)(local_34 + 0xfda3) = *(byte *)(local_34 + 0xfda3) | bVar4 | bVar5;
    *(uint *)(local_34 + 0xfd68) = local_28._4_4_;
    *(uint *)(local_34 + 0xfd6c) = uStack_2c;
    *(uint *)(local_34 + 0xfd70) = local_10;
    *(uint **)(local_34 + 0xfd74) = local_14;
    *(uint *)(local_34 + 0xfd78) = local_18;
    *(uint *)(local_34 + 0xfd80) = _param_4;
    *(uint *)(local_34 + 0xfd84) = uVar16;
    *(undefined4 **)(local_34 + 0xfd88) = local_1c;
    *(int *)(local_34 + 0xfd8c) = iStack_3c;
    *(undefined1 *)(local_34 + 0xfd99) = 1;
  }
  return bVar24;
}

