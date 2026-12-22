/*
 * FUN_18004c0f8 at 18004c0f8
 * undefined __fastcall FUN_18004c0f8(longlong param_1, int param_2, undefined8 * param_3, longlong param_4, longlong param_5, int param_6, int param_7, uint param_8, uint param_9, char param_10, char param_11)
 * Address ranges: 18004c0f8-18004c826
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c0f8(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5,int param_6,int param_7,uint param_8,uint param_9,char param_10,
                  char param_11)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  bool local_res8;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  longlong local_d8;
  uint local_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_ac;
  longlong local_a8;
  uint local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  uint local_90;
  undefined8 local_8c;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  longlong local_78;
  longlong local_70;
  
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | *(byte *)(param_1 + 0x766c);
  iVar13 = *(int *)(param_1 + 0x94);
  uVar11 = *(uint *)(param_1 + 0x6940);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  uVar9 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar5 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar13;
  puVar6 = &DAT_18010d3e8;
  bVar18 = *(char *)(param_1 + 0x7661) != '\0';
  if (bVar18) {
    puVar6 = &DAT_18010d3c8;
  }
  puVar7 = &DAT_18010d3a8;
  if (bVar18) {
    puVar7 = &DAT_18010d388;
  }
  bVar17 = *(byte *)(param_3[7] + 0x4aa0);
  bVar18 = 2.0 <= *(float *)(param_1 + 0xea8);
  if ((*(char *)(param_1 + 0xeac) != '\0') && (1 < bVar17)) {
    bVar18 = false;
  }
  if ((2 < param_2 - 4U) || (bVar2 = true, !bVar18)) {
    bVar2 = false;
  }
  uVar1 = *(uint *)(param_1 + 0x696c);
  if ((uVar1 & 1) == 0) {
    uVar15 = (ulonglong)*(uint *)(param_1 + 0x6968);
  }
  else {
    uVar15 = (ulonglong)*(float *)(param_1 + 0x6f64);
  }
  local_res8 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      uVar11 = uVar11 & 0xfff3ffff;
      fVar19 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar19 = *(float *)(param_1 + 0x6f30);
      }
      fVar20 = *(float *)(param_1 + 0x6f34);
      if (fVar19 <= *(float *)(param_1 + 0x6f34)) {
        fVar20 = fVar19;
      }
      fVar20 = fVar20 - 1.0;
      if (fVar20 < 0.0) {
        fVar20 = -fVar20;
      }
      local_res8 = 0.1 < fVar20;
      if (fVar20 <= 0.1) goto LAB_18004c2c0;
    }
    else {
      local_res8 = true;
      uVar11 = uVar11 & 0xfffbffff | 0x80000;
    }
    bVar12 = *(byte *)(param_1 + 0x7669);
    if ((2 < bVar17) && (bVar12 = bVar12 & *(byte *)(param_3[7] + 0x48b0), bVar12 != 0)) {
      bVar18 = true;
      goto LAB_18004c2ca;
    }
  }
  else {
LAB_18004c2c0:
    bVar12 = *(byte *)(param_1 + 0x6f3c);
  }
  bVar18 = false;
LAB_18004c2ca:
  uVar10 = (ulonglong)
           (-(uint)((*(uint *)(param_1 + 0x7654) & 4) != 0) & *(uint *)(param_1 + 0x7650));
  if (bVar2) {
    uVar8 = (-(ulonglong)((uVar1 & 2) != 0) & 0x200) + 0x100;
    if ((uVar1 & 4) != 0) {
      uVar8 = (-(ulonglong)((uVar1 & 2) != 0) & 0x200) + 0x500;
    }
    uVar4 = uVar8 | uVar10 | 0x800;
    if ((uVar1 & 1) == 0) {
      uVar4 = uVar8 | uVar10;
    }
    uVar10 = (uVar15 & 0xffffffff) << 0xc | uVar4;
  }
  uVar15 = uVar10 | 0x10000;
  if (!bVar18) {
    uVar15 = uVar10;
  }
  FUN_1800576f4(param_3,&local_d8,uVar15);
  if (local_res8 == false) {
    uVar23 = (undefined4)local_8c;
    uVar24 = (undefined4)((ulonglong)local_8c >> 0x20);
    uVar21 = (undefined4)local_9c;
    uVar22 = (undefined4)((ulonglong)local_9c >> 0x20);
    local_100 = local_7c;
    local_110 = local_80;
    local_104 = local_84;
    local_10c = local_90;
    local_108 = local_94;
    local_114 = local_a0;
    lVar16 = local_a8;
  }
  else {
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    uVar24 = 0;
    local_108 = 0;
    local_114 = 1;
    local_10c = 0;
    local_104 = 0;
    local_110 = 0;
    local_100 = 0;
    lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x120);
  }
  lVar14 = local_78;
  if (param_10 != '\0') {
    lVar14 = local_70;
  }
  if (((((*(char *)(param_1 + 0x7662) != '\0') || (*(int *)(param_1 + 0x102c) != param_6)) ||
       (*(int *)(param_1 + 0xfe8) != param_7)) ||
      ((*(longlong *)(param_1 + 0xffb8) != param_5 || (*(longlong *)(param_1 + 0xff38) != param_4)))
      ) || ((((*(longlong *)(param_1 + 0xf8f0) != local_d8 ||
              ((*(longlong *)(param_1 + 0xf910) != lVar16 || (*(int *)(param_1 + 0x763c) != 2)))) ||
             (*(int *)(param_1 + 0xffc4) != *(int *)(puVar6 + (longlong)param_2 * 4))) ||
            (((((iVar13 != 0) != (param_9 != 0) || (uVar9 < param_8)) || (uVar5 < param_9)) ||
             (((*(longlong *)(param_1 + 0xf940) != lVar14 || (*(uint *)(param_1 + 0x6940) != uVar11)
               ) || (*(uint *)(param_1 + 0x6f3c) != (uint)bVar12)))))))) {
    iVar13 = 0;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      iVar13 = param_7;
    }
    FUN_180049350(param_1,uVar9 < param_8,uVar5 < param_9,iVar13);
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      param_6 = *(int *)(param_1 + 0x7c);
    }
    if (*(char *)(param_1 + 0x7662) != '\0') {
      *(undefined1 *)(param_1 + 0xf689) = 1;
      *(uint *)(param_1 + 0xf684) = *(uint *)(param_1 + 0xf684) | 1;
    }
    if (*(int *)(param_1 + 0xfe8) != param_7) {
      *(int *)(param_1 + 0xfe8) = param_7;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xff38) != param_4) {
      *(longlong *)(param_1 + 0xff38) = param_4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(int *)(param_1 + 0x102c) != param_6) {
      *(int *)(param_1 + 0x102c) = param_6;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xffb8) != param_5) {
      *(longlong *)(param_1 + 0xffb8) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(longlong *)(param_1 + 0xf910) != lVar16) {
      *(longlong *)(param_1 + 0xf910) = lVar16;
      if (lVar16 == 0) {
        *(undefined8 *)(param_1 + 0x10130) = 0;
        *(undefined8 *)(param_1 + 0x10138) = 0;
        *(undefined8 *)(param_1 + 0x10140) = 0;
        *(undefined8 *)(param_1 + 0x10148) = 0;
        *(undefined8 *)(param_1 + 0x10150) = 0;
      }
      else {
        *(ulonglong *)(param_1 + 0x10134) = CONCAT44(uVar22,uVar21);
        *(byte *)(param_1 + 0x1018c) =
             *(byte *)(param_1 + 0x1018c) | *(uint *)(param_1 + 0x10150) < local_110;
        *(ulonglong *)(param_1 + 0x10144) = CONCAT44(uVar24,uVar23);
        *(uint *)(param_1 + 0x10130) = local_114;
        *(byte *)(param_1 + 0x10191) =
             *(byte *)(param_1 + 0x10191) | *(uint *)(param_1 + 0x10140) < local_10c;
        *(undefined4 *)(param_1 + 0x1013c) = local_108;
        *(undefined4 *)(param_1 + 0x1014c) = local_104;
        *(undefined4 *)(param_1 + 0x10154) = local_100;
        *(uint *)(param_1 + 0x10140) = local_10c;
        *(uint *)(param_1 + 0x10150) = local_110;
      }
      *(bool *)(param_1 + 0x7668) = local_res8;
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if (*(longlong *)(param_1 + 0xf940) != lVar14) {
      *(longlong *)(param_1 + 0xf940) = lVar14;
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    bVar17 = 0;
    if (*(longlong *)(param_1 + 0xf8f0) != local_d8) {
      *(longlong *)(param_1 + 0xf8f0) = local_d8;
      *(undefined8 **)(param_1 + 0xf8d0) = param_3;
      *(byte *)(param_1 + 0x1018c) =
           *(byte *)(param_1 + 0x1018c) | *(uint *)(param_1 + 0x10128) < local_b0;
      *(undefined1 *)(param_1 + 0x10189) = 1;
      *(undefined1 *)(param_1 + 0xf6c2) = 1;
      if ((((local_bc != 0) && (*(int *)(param_1 + 0x1011c) == 0)) ||
          ((local_b4 != 0 && (*(int *)(param_1 + 0x10124) == 0)))) ||
         ((bVar3 = bVar17, local_b8 != 0 && (*(int *)(param_1 + 0x10120) == 0)))) {
        bVar3 = 1;
      }
      *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar3;
      *(undefined8 *)(param_1 + 0x1010c) = local_cc;
      *(byte *)(param_1 + 0x10191) =
           *(byte *)(param_1 + 0x10191) | *(uint *)(param_1 + 0x10118) < local_c0;
      *(undefined4 *)(param_1 + 0x10114) = local_c4;
      *(undefined4 *)(param_1 + 0x1012c) = local_ac;
      *(uint *)(param_1 + 0x10108) = local_d0;
      *(uint *)(param_1 + 0x10118) = local_c0;
      *(int *)(param_1 + 0x1011c) = local_bc;
      *(int *)(param_1 + 0x10120) = local_b8;
      *(int *)(param_1 + 0x10124) = local_b4;
      *(uint *)(param_1 + 0x10128) = local_b0;
    }
    if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) != '\0') {
      if ((*(char *)(param_1 + 0x1019b) != '\0') ||
         (bVar3 = 1, ((local_d0 | local_114) & 0x10) == 0)) {
        bVar3 = bVar17;
      }
      *(byte *)(param_1 + 0x1018f) = *(byte *)(param_1 + 0x1018f) | bVar3;
    }
    if ((*(int *)(param_1 + 0x763c) != 2) || (*(char *)(param_1 + 0x7662) != '\0')) {
      *(undefined4 *)(param_1 + 0x763c) = 2;
      *(undefined1 *)(param_1 + 0xf68e) = 1;
    }
    if (*(int *)(param_1 + 0xffc4) != *(int *)(puVar6 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xffc4) = *(int *)(puVar6 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10188) = 1;
    }
    if (*(int *)(param_1 + 0xf94c) != *(int *)(puVar7 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xf94c) = *(int *)(puVar7 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != uVar11) {
      *(uint *)(param_1 + 0x6940) = uVar11;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0x6f3c) != (uint)bVar12) {
      *(uint *)(param_1 + 0x6f3c) = (uint)bVar12;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    bVar17 = *(byte *)(param_1 + 0x7662);
    *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar17;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar17;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar17;
    *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar17;
    if (bVar17 != 0) {
      *(undefined1 *)(param_1 + 0x7662) = 0;
      FUN_180059ab0(param_1);
    }
  }
  return;
}

