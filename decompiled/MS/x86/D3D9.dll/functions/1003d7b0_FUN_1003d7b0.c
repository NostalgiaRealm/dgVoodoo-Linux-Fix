/*
 * FUN_1003d7b0 at 1003d7b0
 * bool __thiscall FUN_1003d7b0(int param_1, uint param_2, undefined4 param_3, uint param_4)
 * Address ranges: 1003d7b0-1003e10c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003d7b0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  char cVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *this;
  uint *puVar16;
  int iVar17;
  byte bVar19;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 *puVar18;
  uint *this_00;
  int iVar20;
  uint uVar21;
  longlong lVar22;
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
  int local_30;
  int local_2c;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  char local_b;
  char local_a;
  bool bVar23;
  
  bVar23 = true;
  if ((*(char *)(param_1 + 0xf668) == '\0') && ((char)param_4 == '\0')) {
    return true;
  }
  if (*(char *)(param_1 + 0x7642) == '\0') {
    iVar13 = *(int *)(param_1 + 0xf750);
    local_2c = param_1;
    if (iVar13 != 0) {
      cVar2 = *(char *)(*(int *)(iVar13 + 4) + 0x126d);
      param_4 = CONCAT13(cVar2,(undefined3)param_4);
      if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(param_1 + 0xfd3c) != 0)) {
        bVar23 = false;
      }
      else {
        bVar23 = true;
      }
      uVar15 = *(uint *)(param_1 + 0xfc4);
      if ((*(uint *)(param_1 + 0x7574) & *(uint *)(*(int *)(iVar13 + 4) + 0x1214)) == 0) {
        local_28._4_4_ = 0;
        local_28 = 0;
        uVar21 = local_28._4_4_;
      }
      else {
        local_28 = (ulonglong)(uint)local_28;
        uVar21 = uVar15 & 0x40000000;
      }
      if (*(char *)(param_1 + 0x763e) == '\0') {
        uVar9 = 0x700000;
      }
      else {
        uVar9 = uVar15 & 0x700000;
      }
      if (bVar23) {
        uVar14 = uVar15 & 0x1000000;
      }
      else {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar14 = local_28._4_4_;
      }
      if (cVar2 == '\x03') {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar10 = local_28._4_4_;
      }
      else {
        uVar10 = uVar15 & 0x2000000;
      }
      if (*(char *)(param_1 + 0x764f) == '\0') {
        local_28 = 0;
        local_28._4_4_ = 0;
        uVar11 = local_28._4_4_;
      }
      else {
        uVar11 = uVar15 & 0x10000000;
      }
      uVar7 = uVar15 & 0x8c8fffff;
      if (uVar10 == 0) {
        uVar7 = uVar15 & 0x808fffff;
      }
      piVar12 = FUN_1004ce92((void *)(iVar13 + 8),(int *)&uStack_5c,*(uint *)(param_1 + 0xfc0),
                             uVar7 | uVar21 | uVar9 | uVar14 | uVar10 | uVar11,
                             *(uint *)(param_1 + 0xe80),*(uint *)(param_1 + 0xe84));
      local_1c = piVar12[1];
      iVar13 = *piVar12;
      bVar23 = iVar13 != 0;
      local_14 = piVar12[9];
      uVar15 = piVar12[3];
      uVar21 = piVar12[8];
      local_20 = piVar12[2];
      local_18 = piVar12[4];
      param_4 = piVar12[5];
      local_10 = piVar12[6];
      uVar9 = piVar12[7];
      local_28._4_4_ = piVar12[10];
      param_1 = local_2c;
      goto LAB_1003e001;
    }
    if (*(int *)(param_1 + 0x7630) == 0) {
LAB_1003d9a0:
      param_4 = param_4 & 0xffffff;
    }
    else {
      iVar13 = 0xfd64;
      if (*(int *)(param_1 + 0xf81c) == 0) {
        iVar13 = 0xfd3c;
      }
      param_4 = CONCAT13(1,(undefined3)param_4);
      if (*(int *)(iVar13 + param_1) != 0) goto LAB_1003d9a0;
    }
    local_b = *(char *)(param_1 + 0x764f);
    uVar15 = *(uint *)(param_1 + 0xfc4);
    local_20 = *(uint *)(param_1 + 0xfc0);
    local_a = *(char *)(param_1 + 0x763e);
    if ((*(uint *)(param_1 + 0x7574) & (1 << ((byte)param_2 & 0x1f)) - 1U) == 0) {
      local_28._0_4_ = 0;
      local_28._4_4_ = 0;
      uVar21 = local_28._4_4_;
    }
    else {
      uVar21 = uVar15 & 0x40000000;
    }
    if (local_a == '\0') {
      uVar9 = 0x700000;
    }
    else {
      uVar9 = uVar15 & 0x700000;
    }
    if (param_4._3_1_ == '\0') {
      local_28._0_4_ = 0;
      local_28._4_4_ = 0;
      uVar14 = local_28._4_4_;
    }
    else {
      uVar14 = uVar15 & 0x1000000;
    }
    if (local_b == '\0') {
      local_28._0_4_ = 0;
      local_28._4_4_ = 0;
    }
    else {
      local_28._4_4_ = uVar15 & 0x10000000;
    }
    uVar10 = uVar15 & 0x8e8fffff;
    if ((uVar15 & 0x2000000) == 0) {
      uVar10 = uVar15 & 0x828fffff;
    }
    local_28 = CONCAT44(uVar10 | uVar21 | uVar9 | uVar14 | local_28._4_4_,(uint)local_28);
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x60)) ||
       (*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x80))) {
      local_1c = local_30;
LAB_1003debe:
      iVar13 = 0;
      local_10 = param_4;
      local_14 = param_4;
      local_28._4_4_ = param_4;
      uVar9 = param_4;
      uVar15 = param_4;
      uVar21 = param_4;
      local_20 = local_2c;
      local_18 = param_4;
    }
    else {
      param_4 = CONCAT13(*(undefined1 *)(param_1 + 0x83),(undefined3)param_4);
      iVar13 = param_2 * 0x20;
      uStack_34 = *(uint *)(&DAT_100d69f8 + param_2 * 4);
      local_68 = *(uint *)(&DAT_100d6a20 + iVar13) & *(uint *)(param_1 + 0xef8);
      uStack_64 = *(uint *)(&DAT_100d6a24 + iVar13) & *(uint *)(param_1 + 0xefc);
      uStack_60 = *(uint *)(&DAT_100d6a28 + iVar13) & *(uint *)(param_1 + 0xf00);
      uStack_5c = *(uint *)(&DAT_100d6a2c + iVar13) & *(uint *)(param_1 + 0xf04);
      local_58 = *(uint *)(&DAT_100d6a30 + iVar13) & *(uint *)(param_1 + 0xf08);
      uStack_54 = *(uint *)(&DAT_100d6a34 + iVar13) & *(uint *)(param_1 + 0xf0c);
      uStack_50 = *(uint *)(&DAT_100d6a38 + iVar13) & *(uint *)(param_1 + 0xf10);
      this_00 = (uint *)(param_1 + 0xf6f8);
      uStack_4c = *(uint *)(&DAT_100d6a3c + iVar13) & *(uint *)(param_1 + 0xf14);
      local_48 = *(uint *)(param_1 + 0xf18) & uStack_34;
      uStack_44 = *(uint *)(param_1 + 0xf1c) & uStack_34;
      uStack_40 = *(uint *)(param_1 + 0xf20) & uStack_34;
      uStack_3c = *(uint *)(param_1 + 0xf24) & uStack_34;
      local_38 = *(uint *)(param_1 + 0xf28) & uStack_34;
      uStack_34 = *(uint *)(param_1 + 0xf2c) & uStack_34;
      uVar15 = FUN_100375ac(this_00,(int)&local_68);
      if (((uVar15 == *(uint *)(param_1 + 0xf700)) ||
          (uVar15 = FUN_100370c6((void *)(*(int *)(param_1 + 0xf6fc) + uVar15 * 0x40),&local_68),
          (char)uVar15 == '\0')) || ((undefined4 *)(extraout_ECX + 0x38) == (undefined4 *)0x0)) {
        this = (undefined4 *)FUN_100d0a95(0x80);
        if (this == (undefined4 *)0x0) {
          local_1c = local_30;
          goto LAB_1003debe;
        }
        iVar13 = *(int *)(param_1 + 0xf6f0);
        iVar20 = *(int *)(param_1 + 0xf6ec);
        *this = &PTR_D3DPERF_GetStatus_100d6e5c;
        this[10] = iVar13;
        this[2] = 0;
        this[3] = 0;
        this[4] = 0;
        this[5] = 0;
        this[8] = iVar13 * 0x1700 + 0x1d40 + iVar20;
        this[6] = 0;
        this[7] = 0;
        this[9] = iVar20;
        this[0xc] = 0;
        *(undefined1 *)(this + 0xe) = 0;
        this[0xd] = *(undefined4 *)(iVar20 + 0x38 + iVar13 * 0x28);
        uVar4 = *(undefined4 *)(param_1 + 0xefc);
        uVar5 = *(undefined4 *)(param_1 + 0xf00);
        uVar6 = *(undefined4 *)(param_1 + 0xf04);
        local_1c = 0;
        this[0x10] = *(undefined4 *)(param_1 + 0xef8);
        this[0x11] = uVar4;
        this[0x12] = uVar5;
        this[0x13] = uVar6;
        local_18 = 0xffff0000;
        uVar4 = *(undefined4 *)(param_1 + 0xf0c);
        uVar5 = *(undefined4 *)(param_1 + 0xf10);
        uVar6 = *(undefined4 *)(param_1 + 0xf14);
        this[0x14] = *(undefined4 *)(param_1 + 0xf08);
        this[0x15] = uVar4;
        this[0x16] = uVar5;
        this[0x17] = uVar6;
        uVar4 = *(undefined4 *)(param_1 + 0xf1c);
        uVar5 = *(undefined4 *)(param_1 + 0xf20);
        uVar6 = *(undefined4 *)(param_1 + 0xf24);
        this[0x18] = *(undefined4 *)(param_1 + 0xf18);
        this[0x19] = uVar4;
        this[0x1a] = uVar5;
        this[0x1b] = uVar6;
        uVar4 = *(undefined4 *)(param_1 + 0xf2c);
        this[0x1c] = *(undefined4 *)(param_1 + 0xf28);
        this[0x1d] = uVar4;
        *(char *)(this + 0x1e) = param_4._3_1_;
        *this = &PTR_FUN_100d6e64;
        uVar15 = FUN_10058b43((int)(this + 0x10));
        param_4 = uVar15 & 0xffff;
        uVar15 = 0;
        if (param_4 != 0) {
          for (; (param_4 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
        if (param_4 != 0) {
          uVar9 = 0xffff0000;
          pbVar3 = (byte *)((int)&param_4 + ((int)uVar15 >> 3));
          *pbVar3 = *pbVar3 & ~('\x01' << (uVar15 & 7));
          uVar21 = 0;
          while( true ) {
            lVar22 = __allshl((char)uVar15 * '\x03',0);
            uVar15 = (uint)((ulonglong)lVar22 >> 0x20) | uVar9;
            uVar21 = (uint)lVar22 | uVar21;
            uVar9 = (uVar9 ^ uVar15) & 0xffff0000 ^ uVar15;
            uVar15 = 0;
            if (param_4 != 0) {
              for (; (param_4 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
              }
            }
            if (param_4 == 0) break;
            pbVar3 = (byte *)((int)&param_4 + ((int)uVar15 >> 3));
            *pbVar3 = *pbVar3 & ~('\x01' << (uVar15 & 7));
          }
          this_00 = (uint *)(local_2c + 0xf6f8);
          param_1 = local_2c;
          local_1c = uVar21;
          local_18 = uVar9;
        }
        this[2] = local_1c;
        this[3] = local_18;
        local_1c = FUN_100375ac(this_00,(int)&local_68);
        uVar15 = this_00[2];
        local_14 = local_1c * 0x40;
        if (local_1c != uVar15) {
          uVar15 = FUN_100370c6((void *)(local_14 + this_00[1]),&local_68);
          if ((char)uVar15 != '\0') {
            *(undefined4 **)(extraout_ECX_00 + 0x38) = this;
            goto LAB_1003dbba;
          }
          uVar15 = this_00[2];
        }
        uVar21 = this_00[3];
        if (uVar21 == uVar15) {
          local_18 = uVar21 * 2;
          if (uVar21 == 0) {
            local_18 = 0x10;
          }
          param_4 = FUN_100d0ac9(local_18 << 6);
          if (param_4 != 0) {
            uVar15 = 0;
            if (this_00[2] != 0) {
              do {
                iVar13 = uVar15 * 0x40;
                uVar15 = uVar15 + 1;
                puVar18 = (undefined4 *)(*(int *)(param_1 + 0xf6fc) + iVar13);
                uVar4 = puVar18[1];
                uVar5 = puVar18[2];
                uVar6 = puVar18[3];
                puVar1 = (undefined4 *)(iVar13 + param_4);
                *puVar1 = *puVar18;
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[5];
                uVar5 = puVar18[6];
                uVar6 = puVar18[7];
                puVar1 = (undefined4 *)(iVar13 + 0x10 + param_4);
                *puVar1 = puVar18[4];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[9];
                uVar5 = puVar18[10];
                uVar6 = puVar18[0xb];
                puVar1 = (undefined4 *)(iVar13 + 0x20 + param_4);
                *puVar1 = puVar18[8];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
                uVar4 = puVar18[0xd];
                uVar5 = puVar18[0xe];
                uVar6 = puVar18[0xf];
                puVar1 = (undefined4 *)(iVar13 + 0x30 + param_4);
                *puVar1 = puVar18[0xc];
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
              } while (uVar15 < *(uint *)(param_1 + 0xf700));
              this_00 = (uint *)(param_1 + 0xf6f8);
            }
            thunk_FUN_100d0aac((LPVOID)*this_00);
            *this_00 = param_4;
            this_00[1] = param_4;
            this_00[3] = local_18;
          }
        }
        uVar15 = this_00[2];
        if (this_00[3] != uVar15) {
          if (local_1c < uVar15) {
            do {
              iVar13 = *(int *)(param_1 + 0xf6fc);
              iVar20 = uVar15 * 0x40;
              uVar15 = uVar15 - 1;
              puVar18 = (undefined4 *)(iVar13 + -0x40 + iVar20);
              uVar4 = puVar18[1];
              uVar5 = puVar18[2];
              uVar6 = puVar18[3];
              puVar1 = (undefined4 *)(iVar13 + iVar20);
              *puVar1 = *puVar18;
              puVar1[1] = uVar4;
              puVar1[2] = uVar5;
              puVar1[3] = uVar6;
              puVar1 = (undefined4 *)(iVar13 + -0x30 + iVar20);
              uVar4 = puVar1[1];
              uVar5 = puVar1[2];
              uVar6 = puVar1[3];
              puVar18 = (undefined4 *)(iVar13 + 0x10 + iVar20);
              *puVar18 = *puVar1;
              puVar18[1] = uVar4;
              puVar18[2] = uVar5;
              puVar18[3] = uVar6;
              puVar1 = (undefined4 *)(iVar13 + -0x20 + iVar20);
              uVar4 = puVar1[1];
              uVar5 = puVar1[2];
              uVar6 = puVar1[3];
              puVar18 = (undefined4 *)(iVar13 + 0x20 + iVar20);
              *puVar18 = *puVar1;
              puVar18[1] = uVar4;
              puVar18[2] = uVar5;
              puVar18[3] = uVar6;
              puVar1 = (undefined4 *)(iVar13 + -0x10 + iVar20);
              uVar4 = puVar1[1];
              uVar5 = puVar1[2];
              uVar6 = puVar1[3];
              puVar18 = (undefined4 *)(iVar13 + 0x30 + iVar20);
              *puVar18 = *puVar1;
              puVar18[1] = uVar4;
              puVar18[2] = uVar5;
              puVar18[3] = uVar6;
            } while (local_1c < uVar15);
            this_00 = (uint *)(param_1 + 0xf6f8);
          }
          this_00[2] = this_00[2] + 1;
          puVar16 = (uint *)(this_00[1] + local_14);
          *puVar16 = local_68;
          puVar16[1] = uStack_64;
          puVar16[2] = uStack_60;
          puVar16[3] = uStack_5c;
          puVar16[4] = local_58;
          puVar16[5] = uStack_54;
          puVar16[6] = uStack_50;
          puVar16[7] = uStack_4c;
          puVar16[8] = local_48;
          puVar16[9] = uStack_44;
          puVar16[10] = uStack_40;
          puVar16[0xb] = uStack_3c;
          *(ulonglong *)(puVar16 + 0xc) = CONCAT44(uStack_34,local_38);
          *(undefined4 **)(this_00[1] + 0x38 + local_14) = this;
        }
      }
      else {
        this = *(undefined4 **)(extraout_ECX + 0x38);
      }
LAB_1003dbba:
      piVar12 = FUN_1004ce92(this,(int *)&uStack_5c,local_20,local_28._4_4_,0,0);
      local_1c = piVar12[1];
      local_14 = piVar12[9];
      iVar13 = *piVar12;
      local_20 = piVar12[2];
      local_18 = piVar12[4];
      param_4 = piVar12[5];
      local_10 = piVar12[6];
      local_28._4_4_ = piVar12[10];
      uVar9 = piVar12[7];
      uVar15 = piVar12[3];
      param_1 = local_2c;
      uVar21 = piVar12[8];
    }
    param_1 = param_1;
    if (iVar13 != 0) goto LAB_1003e001;
    if (*(char *)(param_1 + 0x7642) == '\0') {
      iVar13 = *(int *)(param_1 + 0xf6c4);
      uVar15 = 4;
      if (param_2 < 5) {
        uVar15 = param_2;
      }
      if ((*(int *)(param_1 + 0xf80c) == *(int *)(iVar13 + 0x60)) ||
         (*(int *)(param_1 + 0xf80c) == *(int *)(iVar13 + 0x80))) {
        iVar20 = 10;
      }
      else {
        iVar20 = 0;
      }
      iVar17 = 5;
      if (*(char *)(param_1 + 0x7640) == '\0') {
        iVar17 = iVar20;
      }
      iVar17 = *(int *)(&DAT_100d6750 + uVar15 * 4) + iVar17;
      iVar13 = *(int *)(iVar13 + 4 + iVar17 * 4);
      local_1c = *(uint *)(&DAT_100d2c00 + iVar17 * 0x28);
      local_14 = *(uint *)(&DAT_100d2c20 + iVar17 * 0x28);
      uVar15 = *(uint *)(&DAT_100d2c08 + iVar17 * 0x28);
      uVar21 = *(uint *)(&DAT_100d2c1c + iVar17 * 0x28);
      local_20 = *(uint *)(&DAT_100d2c04 + iVar17 * 0x28);
      local_18 = *(uint *)(&DAT_100d2c0c + iVar17 * 0x28);
      param_4 = *(uint *)(&DAT_100d2c10 + iVar17 * 0x28);
      local_10 = *(uint *)(&DAT_100d2c14 + iVar17 * 0x28);
      uVar9 = *(uint *)(&DAT_100d2c18 + iVar17 * 0x28);
      local_28._4_4_ = *(uint *)(&DAT_100d2c24 + iVar17 * 0x28);
      param_1 = local_2c;
      goto LAB_1003e001;
    }
  }
  if (((*(int *)(param_1 + 0xfa84) == 0) && (*(int *)(param_1 + 0xfa88) == 0)) &&
     (*(int *)(param_1 + 0xfa8c) == 0)) {
    iVar13 = *(int *)(*(int *)(param_1 + 0xf6c4) + 0x40);
  }
  else {
    iVar13 = *(int *)(*(int *)(param_1 + 0xf6c4) + 0x48);
  }
  local_10 = 0;
  local_18 = 0;
  param_4 = 0;
  uVar15 = 0;
  uVar9 = 0;
  local_1c = 1;
  uVar21 = 0;
  local_28._4_4_ = 0;
  local_14 = 0;
  local_20 = 0;
LAB_1003e001:
  *(undefined1 *)(param_1 + 0xf668) = 0;
  if (*(int *)(param_1 + 0xf810) != iVar13) {
    *(int *)(param_1 + 0xf810) = iVar13;
    *(byte *)(param_1 + 0xfd9c) =
         *(byte *)(param_1 + 0xfd9c) | *(uint *)(param_1 + 0xfd88) < local_14;
    if ((((local_10 == 0) || (*(int *)(param_1 + 0xfd7c) != 0)) &&
        ((uVar21 == 0 || (*(int *)(param_1 + 0xfd84) != 0)))) &&
       ((uVar9 == 0 || (*(int *)(param_1 + 0xfd80) != 0)))) {
      bVar8 = 0;
    }
    else {
      bVar8 = 1;
    }
    *(byte *)(param_1 + 0xfd9d) = *(byte *)(param_1 + 0xfd9d) | bVar8;
    *(byte *)(param_1 + 0xfda1) =
         *(byte *)(param_1 + 0xfda1) | *(uint *)(param_1 + 0xfd78) < param_4;
    if ((uVar15 == 0) || (*(int *)(param_1 + 0xfd70) != 0)) {
      bVar8 = 0;
    }
    else {
      bVar8 = 1;
    }
    if ((local_18 == 0) || (*(int *)(param_1 + 0xfd74) != 0)) {
      bVar19 = 0;
    }
    else {
      bVar19 = 1;
    }
    *(uint *)(param_1 + 0xfd74) = local_18;
    *(byte *)(param_1 + 0xfda3) = *(byte *)(param_1 + 0xfda3) | bVar8 | bVar19;
    *(uint *)(param_1 + 0xfd7c) = local_10;
    *(uint *)(param_1 + 0xfd68) = local_1c;
    *(uint *)(param_1 + 0xfd88) = local_14;
    *(uint *)(param_1 + 0xfd6c) = local_20;
    *(uint *)(param_1 + 0xfd8c) = local_28._4_4_;
    *(uint *)(param_1 + 0xfd70) = uVar15;
    *(uint *)(param_1 + 0xfd78) = param_4;
    *(uint *)(param_1 + 0xfd80) = uVar9;
    *(uint *)(param_1 + 0xfd84) = uVar21;
    *(undefined1 *)(param_1 + 0xfd99) = 1;
  }
  return bVar23;
}

