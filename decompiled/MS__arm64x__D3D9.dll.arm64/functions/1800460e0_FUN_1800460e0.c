/*
 * FUN_1800460e0 at 1800460e0
 * undefined FUN_1800460e0(void)
 * Address ranges: 1800460e0-180046807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800460e0(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                  int param_6,int param_7,uint param_8,uint param_9,byte param_10,char param_11)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  longlong *plVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  byte bVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  float fVar24;
  longlong lVar25;
  longlong lVar26;
  int local_130;
  uint uStack_b8;
  uint local_a8;
  int local_a4;
  int local_a0;
  int iStack_9c;
  uint uStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong lStack_80;
  longlong local_78;
  longlong local_70;
  longlong lStack_68;
  
  iVar3 = *(int *)(param_1 + 0x94);
  bVar14 = *(byte *)(param_1 + 0x766c);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  uVar18 = *(uint *)(param_1 + 0x6940);
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar14;
  uVar6 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar7 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar3;
  bVar8 = *(char *)(param_1 + 0x7661) == '\0';
  puVar1 = &DAT_180242e28;
  if (bVar8) {
    puVar1 = &DAT_180242de8;
  }
  puVar2 = &DAT_180242dc8;
  if (bVar8) {
    puVar2 = &DAT_180242e08;
  }
  uVar4 = *(uint *)(param_1 + 0x696c);
  bVar14 = *(byte *)(*(longlong *)(param_3 + 0x38) + 0x4aa0);
  if ((uVar4 & 1) == 0) {
    uVar12 = *(uint *)(param_1 + 0x6968);
  }
  else {
    uVar12 = (uint)*(float *)(param_1 + 0x6f64);
  }
  bVar8 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      uVar18 = uVar18 & 0xfff3ffff;
      fVar19 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar19 = *(float *)(param_1 + 0x6f30);
      }
      fVar24 = *(float *)(param_1 + 0x6f34);
      if (fVar19 <= *(float *)(param_1 + 0x6f34)) {
        fVar24 = fVar19;
      }
      bVar8 = 0.1 < ABS(fVar24 - 1.0);
      if (ABS(fVar24 - 1.0) <= 0.1) goto LAB_1800462b0;
    }
    else {
      uVar18 = uVar18 & 0xfff00000 | uVar18 & 0x3ffff | 0x80000;
      bVar8 = true;
    }
    uVar17 = (uint)*(byte *)(param_1 + 0x7669);
    if ((bVar14 < 3) ||
       (uVar17 = *(uint *)(*(longlong *)(param_3 + 0x38) + 0x48b0) & uVar17, uVar17 == 0))
    goto LAB_1800462b8;
    uVar11 = 0x10000;
  }
  else {
LAB_1800462b0:
    uVar17 = *(uint *)(param_1 + 0x6f3c);
LAB_1800462b8:
    uVar11 = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x7650);
  if ((*(uint *)(param_1 + 0x7654) & 4) == 0) {
    uVar5 = 0;
  }
  uVar16 = (ulonglong)uVar5;
  if (param_2 - 4U < 3 &&
      (2.0 <= *(float *)(param_1 + 0xea8) && (*(char *)(param_1 + 0xeac) == '\0' || bVar14 < 2))) {
    bVar9 = (uVar4 & 2) != 0;
    uVar15 = 0x100;
    if (bVar9) {
      uVar15 = 0x300;
    }
    if (((uVar4 >> 2 & 1) != 0) && (uVar15 = 0x500, bVar9)) {
      uVar15 = 0x700;
    }
    uVar16 = uVar15 | uVar16 | (ulonglong)(uVar4 & 1) << 0xb | (ulonglong)uVar12 << 0xc;
  }
  plVar10 = (longlong *)FUN_180055100(param_3,uVar16 | uVar11);
  lVar26 = plVar10[1];
  lVar25 = *plVar10;
  lVar22 = plVar10[3];
  lVar20 = plVar10[2];
  lVar23 = plVar10[5];
  lVar21 = plVar10[4];
  lStack_88 = plVar10[7];
  local_90 = plVar10[6];
  local_78 = plVar10[9];
  lStack_80 = plVar10[8];
  lStack_68 = plVar10[0xb];
  local_70 = plVar10[10];
  if (bVar8) {
    local_90 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x120);
    lStack_80 = lRam0000000180229ad8;
    lStack_88 = _DAT_180229ad0;
    local_70 = lRam0000000180229ae8;
    local_78 = _DAT_180229ae0;
    lStack_68 = DAT_180229af0;
  }
  lVar13 = *(longlong *)(param_3 + (ulonglong)param_10 * 8 + 0xb0);
  if (((((((*(char *)(param_1 + 0x7662) == '\0') && (*(int *)(param_1 + 0x102c) == param_6)) &&
         (*(int *)(param_1 + 0xfe8) == param_7)) &&
        ((*(longlong *)(param_1 + 0xffb8) == param_5 && (*(longlong *)(param_1 + 0xff38) == param_4)
         ))) && ((*(longlong *)(param_1 + 0xf8f0) == lVar25 &&
                 ((*(longlong *)(param_1 + 0xf910) == local_90 && (*(int *)(param_1 + 0x763c) == 2))
                 )))) &&
      (((*(int *)(param_1 + 0xffc4) == *(int *)(puVar1 + (longlong)param_2 * 4) &&
        (iVar3 != 0) == (param_9 != 0)) && param_8 <= uVar6) && param_9 <= uVar7)) &&
     (((*(longlong *)(param_1 + 0xf940) == lVar13 && (*(uint *)(param_1 + 0x6940) == uVar18)) &&
      (*(uint *)(param_1 + 0x6f3c) == (uVar17 & 0xff))))) {
    return;
  }
  iVar3 = param_7;
  if (param_4 != *(longlong *)(param_1 + 0xf718)) {
    iVar3 = 0;
  }
  FUN_1800435d0(param_1,uVar6 < param_8,uVar7 < param_9,iVar3);
  local_130 = param_6;
  if (param_4 == *(longlong *)(param_1 + 0xf718)) {
    local_130 = *(int *)(param_1 + 0x7c);
  }
  if (*(char *)(param_1 + 0x7662) != '\0') {
    *(undefined1 *)(param_1 + 0xf689) = 1;
    *(byte *)(param_1 + 0xf684) = *(byte *)(param_1 + 0xf684) | 1;
  }
  if (*(int *)(param_1 + 0xfe8) != param_7) {
    *(int *)(param_1 + 0xfe8) = param_7;
    *(undefined1 *)(param_1 + 0xf68f) = 1;
  }
  if (*(longlong *)(param_1 + 0xff38) != param_4) {
    *(longlong *)(param_1 + 0xff38) = param_4;
    *(undefined1 *)(param_1 + 0xf68f) = 1;
  }
  if (*(int *)(param_1 + 0x102c) != local_130) {
    *(int *)(param_1 + 0x102c) = local_130;
    *(undefined1 *)(param_1 + 0xf68f) = 1;
  }
  if (*(longlong *)(param_1 + 0xffb8) != param_5) {
    *(longlong *)(param_1 + 0xffb8) = param_5;
    *(undefined1 *)(param_1 + 0xf690) = 1;
  }
  if (*(longlong *)(param_1 + 0xf910) != local_90) {
    *(longlong *)(param_1 + 0xf910) = local_90;
    if (local_90 == 0) {
      *(undefined8 *)(param_1 + 0x10138) = 0;
      *(undefined8 *)(param_1 + 0x10130) = 0;
      *(undefined8 *)(param_1 + 0x10148) = 0;
      *(undefined8 *)(param_1 + 0x10140) = 0;
      *(undefined8 *)(param_1 + 0x10150) = 0;
    }
    else {
      *(byte *)(param_1 + 0x1018c) =
           *(uint *)(param_1 + 0x10150) < (uint)lStack_68 | *(byte *)(param_1 + 0x1018c);
      *(byte *)(param_1 + 0x10191) =
           *(uint *)(param_1 + 0x10140) < (uint)local_78 | *(byte *)(param_1 + 0x10191);
      *(longlong *)(param_1 + 0x10138) = lStack_80;
      *(longlong *)(param_1 + 0x10130) = lStack_88;
      *(longlong *)(param_1 + 0x10148) = local_70;
      *(longlong *)(param_1 + 0x10140) = local_78;
      *(longlong *)(param_1 + 0x10150) = lStack_68;
    }
    *(undefined1 *)(param_1 + 0xf68d) = 1;
    *(bool *)(param_1 + 0x7668) = bVar8;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  if (*(longlong *)(param_1 + 0xf940) != lVar13) {
    *(longlong *)(param_1 + 0xf940) = lVar13;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  if (*(longlong *)(param_1 + 0xf8f0) != lVar25) {
    *(longlong *)(param_1 + 0xf8f0) = lVar25;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(param_1 + 0xf6c2) = 1;
    *(longlong *)(param_1 + 0xf8d0) = param_3;
    uStack_98 = (uint)lVar23;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10128) < uStack_98 | *(byte *)(param_1 + 0x1018c);
    local_a4 = (int)((ulonglong)lVar22 >> 0x20);
    if ((((local_a4 == 0) || (*(int *)(param_1 + 0x1011c) != 0)) &&
        ((iStack_9c = (int)((ulonglong)lVar21 >> 0x20), iStack_9c == 0 ||
         (*(int *)(param_1 + 0x10124) != 0)))) &&
       ((local_a0 = (int)lVar21, local_a0 == 0 || (*(int *)(param_1 + 0x10120) != 0)))) {
      bVar14 = 0;
    }
    else {
      bVar14 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar14;
    local_a8 = (uint)lVar22;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10118) < local_a8 | *(byte *)(param_1 + 0x10191);
    *(longlong *)(param_1 + 0x10110) = lVar20;
    *(longlong *)(param_1 + 0x10108) = lVar26;
    *(longlong *)(param_1 + 0x10120) = lVar21;
    *(longlong *)(param_1 + 0x10118) = lVar22;
    *(longlong *)(param_1 + 0x10128) = lVar23;
  }
  if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) == '\0') goto LAB_180046704;
  if (*(char *)(param_1 + 0x1019b) == '\0') {
    uStack_b8 = (uint)lVar26;
    if ((((uint)lStack_88 | uStack_b8) >> 4 & 1) == 0) goto LAB_1800466f0;
    bVar14 = 1;
  }
  else {
LAB_1800466f0:
    bVar14 = 0;
  }
  *(byte *)(param_1 + 0x1018f) = *(byte *)(param_1 + 0x1018f) | bVar14;
LAB_180046704:
  if ((*(int *)(param_1 + 0x763c) != 2) || (*(char *)(param_1 + 0x7662) != '\0')) {
    *(undefined1 *)(param_1 + 0xf68e) = 1;
    *(undefined4 *)(param_1 + 0x763c) = 2;
  }
  if (*(int *)(param_1 + 0xffc4) != *(int *)(puVar1 + (longlong)param_2 * 4)) {
    *(int *)(param_1 + 0xffc4) = *(int *)(puVar1 + (longlong)param_2 * 4);
    *(undefined1 *)(param_1 + 0x10188) = 1;
  }
  if (*(int *)(param_1 + 0xf94c) != *(int *)(puVar2 + (longlong)param_2 * 4)) {
    *(int *)(param_1 + 0xf94c) = *(int *)(puVar2 + (longlong)param_2 * 4);
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  if (*(uint *)(param_1 + 0x6940) != uVar18) {
    *(uint *)(param_1 + 0x6940) = uVar18;
    *(undefined1 *)(param_1 + 0xf691) = 1;
  }
  if (*(uint *)(param_1 + 0x6f3c) != (uVar17 & 0xff)) {
    *(uint *)(param_1 + 0x6f3c) = uVar17 & 0xff;
    *(undefined1 *)(param_1 + 0xf691) = 1;
  }
  bVar14 = *(byte *)(param_1 + 0x7662);
  *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar14;
  *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar14;
  *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar14;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar14;
  if (bVar14 != 0) {
    *(undefined1 *)(param_1 + 0x7662) = 0;
    FUN_180056530(param_1);
  }
  return;
}

