/*
 * FUN_180152830 at 180152830
 * undefined FUN_180152830(void)
 * Address ranges: 180152830-180152f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180152830(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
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
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  int local_13c;
  uint uStack_a8;
  uint local_98;
  int local_94;
  int local_90;
  int iStack_8c;
  uint uStack_88;
  longlong local_80;
  longlong lStack_78;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  
  iVar3 = *(int *)(param_1 + 0x94);
  bVar16 = *(byte *)(param_1 + 0x766c);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  uVar18 = *(uint *)(param_1 + 0x6940);
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar16;
  uVar6 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar7 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar3;
  uVar4 = *(uint *)(param_1 + 0x696c);
  bVar8 = *(char *)(param_1 + 0x7661) == '\0';
  puVar1 = &DAT_180240548;
  if (bVar8) {
    puVar1 = &DAT_180240568;
  }
  puVar2 = &DAT_180240508;
  if (bVar8) {
    puVar2 = &DAT_180240528;
  }
  bVar16 = *(byte *)(*(longlong *)(param_3 + 0x38) + 0x4aa0);
  if ((uVar4 & 1) == 0) {
    uVar14 = *(uint *)(param_1 + 0x6968);
  }
  else {
    uVar14 = (uint)*(float *)(param_1 + 0x6f64);
  }
  bVar8 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      uVar18 = uVar18 & 0xfff3ffff;
      fVar22 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar22 = *(float *)(param_1 + 0x6f30);
      }
      fVar19 = *(float *)(param_1 + 0x6f34);
      if (fVar22 <= *(float *)(param_1 + 0x6f34)) {
        fVar19 = fVar22;
      }
      bVar8 = 0.1 < ABS(fVar19 - 1.0);
      if (ABS(fVar19 - 1.0) <= 0.1) goto LAB_180152a10;
    }
    else {
      uVar18 = uVar18 & 0xfff00000 | uVar18 & 0x3ffff | 0x80000;
      bVar8 = true;
    }
    uVar17 = (uint)*(byte *)(param_1 + 0x7669);
    if ((bVar16 < 3) ||
       (uVar17 = *(uint *)(*(longlong *)(param_3 + 0x38) + 0x48b0) & uVar17, uVar17 == 0))
    goto LAB_180152a18;
    uVar13 = 0x10000;
  }
  else {
LAB_180152a10:
    uVar17 = *(uint *)(param_1 + 0x6f3c);
LAB_180152a18:
    uVar13 = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x7650);
  if ((*(uint *)(param_1 + 0x7654) & 4) == 0) {
    uVar5 = 0;
  }
  uVar11 = (ulonglong)uVar5;
  if (param_2 - 4U < 3 &&
      (2.0 <= *(float *)(param_1 + 0xea8) && (*(char *)(param_1 + 0xeac) == '\0' || bVar16 < 2))) {
    bVar9 = (uVar4 & 2) != 0;
    uVar12 = 0x100;
    if (bVar9) {
      uVar12 = 0x300;
    }
    if (((uVar4 >> 2 & 1) != 0) && (uVar12 = 0x500, bVar9)) {
      uVar12 = 0x700;
    }
    uVar11 = uVar12 | uVar11 | (ulonglong)(uVar4 & 1) << 0xb | (ulonglong)uVar14 << 0xc;
  }
  plVar10 = (longlong *)FUN_180162b60(param_3,uVar11 | uVar13);
  lVar21 = plVar10[1];
  lVar20 = *plVar10;
  lVar25 = plVar10[3];
  lVar23 = plVar10[2];
  lVar26 = plVar10[5];
  lVar24 = plVar10[4];
  lStack_78 = plVar10[7];
  local_80 = plVar10[6];
  local_68 = plVar10[9];
  lStack_70 = plVar10[8];
  lStack_58 = plVar10[0xb];
  local_60 = plVar10[10];
  if (bVar8) {
    local_80 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x120);
    lStack_70 = lRam0000000180224248;
    lStack_78 = _DAT_180224240;
    local_60 = lRam0000000180224258;
    local_68 = _DAT_180224250;
    lStack_58 = DAT_180224260;
  }
  lVar15 = *(longlong *)(param_3 + (ulonglong)param_10 * 8 + 0xb0);
  if (((((((*(char *)(param_1 + 0x7662) == '\0') && (*(int *)(param_1 + 0x102c) == param_6)) &&
         (*(int *)(param_1 + 0xfe8) == param_7)) &&
        ((*(longlong *)(param_1 + 0xffb8) == param_5 && (*(longlong *)(param_1 + 0xff38) == param_4)
         ))) && ((*(longlong *)(param_1 + 0xf8f0) == lVar20 &&
                 ((*(longlong *)(param_1 + 0xf910) == local_80 && (*(int *)(param_1 + 0x763c) == 2))
                 )))) &&
      (((*(int *)(param_1 + 0xffc4) == *(int *)(puVar1 + (longlong)param_2 * 4) &&
        (iVar3 != 0) == (param_9 != 0)) && param_8 <= uVar6) && param_9 <= uVar7)) &&
     (((*(longlong *)(param_1 + 0xf940) == lVar15 && (*(uint *)(param_1 + 0x6940) == uVar18)) &&
      (*(uint *)(param_1 + 0x6f3c) == (uVar17 & 0xff))))) {
    return;
  }
  iVar3 = param_7;
  if (param_4 != *(longlong *)(param_1 + 0xf718)) {
    iVar3 = 0;
  }
  FUN_18014fa00(param_1,uVar6 < param_8,uVar7 < param_9,iVar3);
  local_13c = param_6;
  if (param_4 == *(longlong *)(param_1 + 0xf718)) {
    local_13c = *(int *)(param_1 + 0x7c);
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
  if (*(int *)(param_1 + 0x102c) != local_13c) {
    *(int *)(param_1 + 0x102c) = local_13c;
    *(undefined1 *)(param_1 + 0xf68f) = 1;
  }
  if (*(longlong *)(param_1 + 0xffb8) != param_5) {
    *(longlong *)(param_1 + 0xffb8) = param_5;
    *(undefined1 *)(param_1 + 0xf690) = 1;
  }
  if (*(longlong *)(param_1 + 0xf910) != local_80) {
    *(longlong *)(param_1 + 0xf910) = local_80;
    if (local_80 == 0) {
      *(undefined8 *)(param_1 + 0x10138) = 0;
      *(undefined8 *)(param_1 + 0x10130) = 0;
      *(undefined8 *)(param_1 + 0x10148) = 0;
      *(undefined8 *)(param_1 + 0x10140) = 0;
      *(undefined8 *)(param_1 + 0x10150) = 0;
    }
    else {
      *(byte *)(param_1 + 0x1018c) =
           *(uint *)(param_1 + 0x10150) < (uint)lStack_58 | *(byte *)(param_1 + 0x1018c);
      *(byte *)(param_1 + 0x10191) =
           *(uint *)(param_1 + 0x10140) < (uint)local_68 | *(byte *)(param_1 + 0x10191);
      *(longlong *)(param_1 + 0x10138) = lStack_70;
      *(longlong *)(param_1 + 0x10130) = lStack_78;
      *(longlong *)(param_1 + 0x10148) = local_60;
      *(longlong *)(param_1 + 0x10140) = local_68;
      *(longlong *)(param_1 + 0x10150) = lStack_58;
    }
    *(undefined1 *)(param_1 + 0xf68d) = 1;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(bool *)(param_1 + 0x7668) = bVar8;
  }
  if (*(longlong *)(param_1 + 0xf940) != lVar15) {
    *(longlong *)(param_1 + 0xf940) = lVar15;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  if (*(longlong *)(param_1 + 0xf8f0) != lVar20) {
    *(longlong *)(param_1 + 0xf8f0) = lVar20;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(param_1 + 0xf6c2) = 1;
    *(longlong *)(param_1 + 0xf8d0) = param_3;
    uStack_88 = (uint)lVar26;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10128) < uStack_88 | *(byte *)(param_1 + 0x1018c);
    local_94 = (int)((ulonglong)lVar25 >> 0x20);
    if ((((local_94 == 0) || (*(int *)(param_1 + 0x1011c) != 0)) &&
        ((iStack_8c = (int)((ulonglong)lVar24 >> 0x20), iStack_8c == 0 ||
         (*(int *)(param_1 + 0x10124) != 0)))) &&
       ((local_90 = (int)lVar24, local_90 == 0 || (*(int *)(param_1 + 0x10120) != 0)))) {
      bVar16 = 0;
    }
    else {
      bVar16 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar16;
    local_98 = (uint)lVar25;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10118) < local_98 | *(byte *)(param_1 + 0x10191);
    *(longlong *)(param_1 + 0x10110) = lVar23;
    *(longlong *)(param_1 + 0x10108) = lVar21;
    *(longlong *)(param_1 + 0x10120) = lVar24;
    *(longlong *)(param_1 + 0x10118) = lVar25;
    *(longlong *)(param_1 + 0x10128) = lVar26;
  }
  if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) == '\0') goto LAB_180152e88;
  if (*(char *)(param_1 + 0x1019b) == '\0') {
    uStack_a8 = (uint)lVar21;
    if ((((uint)lStack_78 | uStack_a8) >> 4 & 1) == 0) goto LAB_180152e74;
    bVar16 = 1;
  }
  else {
LAB_180152e74:
    bVar16 = 0;
  }
  *(byte *)(param_1 + 0x1018f) = *(byte *)(param_1 + 0x1018f) | bVar16;
LAB_180152e88:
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
  bVar16 = *(byte *)(param_1 + 0x7662);
  *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar16;
  *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar16;
  *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar16;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar16;
  if (bVar16 != 0) {
    *(undefined1 *)(param_1 + 0x7662) = 0;
    FUN_180164000(param_1);
  }
  return;
}

