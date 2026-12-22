/*
 * FUN_18003aa34 at 18003aa34
 * undefined __fastcall FUN_18003aa34(longlong param_1, int param_2, undefined8 * param_3, longlong param_4, longlong param_5, int param_6, int param_7, uint param_8, uint param_9, byte param_10, char param_11)
 * Address ranges: 18003aa34-18003af79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003aa34(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5,int param_6,int param_7,uint param_8,uint param_9,byte param_10,
                  char param_11)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  bool local_res8;
  uint local_64;
  
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | *(byte *)(param_1 + 0x766c);
  iVar16 = *(int *)(param_1 + 0x94);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  uVar12 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar10 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar16;
  puVar7 = &DAT_18010d308;
  if (*(char *)(param_1 + 0x7661) != '\0') {
    puVar7 = &DAT_18010d2e8;
  }
  bVar1 = *(byte *)(param_3[7] + 0x4aa0);
  local_64 = *(uint *)(param_1 + 0x6940);
  if (*(int *)(param_1 + 0xf7e0) < 0xb000) {
    bVar6 = false;
  }
  else {
    bVar5 = 2.0 <= *(float *)(param_1 + 0xea8);
    if ((*(char *)(param_1 + 0xeac) != '\0') && (1 < bVar1)) {
      bVar5 = false;
    }
    if ((2 < param_2 - 4U) || (bVar6 = true, !bVar5)) {
      bVar6 = false;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x696c);
  if ((uVar2 & 1) == 0) {
    uVar14 = *(uint *)(param_1 + 0x6968);
  }
  else {
    uVar14 = (uint)(longlong)*(float *)(param_1 + 0x6f64);
  }
  local_res8 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      local_64 = local_64 & 0xfff3ffff;
      fVar18 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar18 = *(float *)(param_1 + 0x6f30);
      }
      fVar19 = *(float *)(param_1 + 0x6f34);
      if (fVar18 <= *(float *)(param_1 + 0x6f34)) {
        fVar19 = fVar18;
      }
      fVar19 = fVar19 - 1.0;
      if (fVar19 < 0.0) {
        fVar19 = -fVar19;
      }
      local_res8 = 0.1 < fVar19;
      if (!local_res8) goto LAB_18003ac06;
    }
    else {
      local_res8 = true;
      local_64 = local_64 & 0xfffbffff | 0x80000;
    }
    bVar13 = *(byte *)(param_1 + 0x7669);
    if ((2 < bVar1) && (bVar13 = bVar13 & *(byte *)(param_3[7] + 0x48b0), bVar13 != 0)) {
      bVar5 = true;
      goto LAB_18003ac10;
    }
  }
  else {
LAB_18003ac06:
    bVar13 = *(byte *)(param_1 + 0x6f3c);
  }
  bVar5 = false;
LAB_18003ac10:
  uVar15 = (ulonglong)
           (-(uint)((*(uint *)(param_1 + 0x7654) & 4) != 0) & *(uint *)(param_1 + 0x7650));
  if (bVar6) {
    uVar11 = (-(ulonglong)((uVar2 & 2) != 0) & 0x200) + 0x100;
    if ((uVar2 & 4) != 0) {
      uVar11 = (-(ulonglong)((uVar2 & 2) != 0) & 0x200) + 0x500;
    }
    uVar8 = uVar11 | uVar15 | 0x800;
    if ((uVar2 & 1) == 0) {
      uVar8 = uVar11 | uVar15;
    }
    uVar15 = (ulonglong)uVar14 << 0xc | uVar8;
  }
  uVar11 = uVar15 | 0x10000;
  if (!bVar5) {
    uVar11 = uVar15;
  }
  uVar8 = uVar11;
  plVar9 = (longlong *)FUN_18003ea18(param_3,uVar11);
  lVar3 = *plVar9;
  if (local_res8 == false) {
    lVar17 = plVar9[1];
  }
  else {
    lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1f0);
  }
  lVar4 = param_3[(ulonglong)param_10 + 0x16];
  if (((((((*(char *)(param_1 + 0x7662) != '\0') || (*(int *)(param_1 + 0x102c) != param_6)) ||
         (*(int *)(param_1 + 0xfe8) != param_7)) ||
        ((*(longlong *)(param_1 + 0xfd58) != param_5 || (*(longlong *)(param_1 + 0xfcd8) != param_4)
         ))) || ((*(longlong *)(param_1 + 0xfcc0) != lVar3 ||
                 ((*(longlong *)(param_1 + 0xfcd0) != lVar17 || (*(int *)(param_1 + 0x763c) != 2))))
                )) || (*(int *)(param_1 + 0xfd80) != *(int *)(puVar7 + (longlong)param_2 * 4))) ||
     (((((iVar16 != 0) != (param_9 != 0) || (uVar12 < param_8)) || (uVar10 < param_9)) ||
      (((*(longlong *)(param_1 + 0xfcb8) != lVar4 || (*(uint *)(param_1 + 0x6940) != local_64)) ||
       (*(uint *)(param_1 + 0x6f3c) != (uint)bVar13)))))) {
    iVar16 = 0;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      iVar16 = param_7;
    }
    FUN_1800387e0(param_1,CONCAT71((int7)(uVar8 >> 8),uVar12 < param_8),
                  (float ****)CONCAT71((int7)(uVar15 >> 8),uVar10 < param_9),iVar16);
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
    if (*(longlong *)(param_1 + 0xfcd8) != param_4) {
      *(longlong *)(param_1 + 0xfcd8) = param_4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(int *)(param_1 + 0x102c) != param_6) {
      *(int *)(param_1 + 0x102c) = param_6;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfd58) != param_5) {
      *(longlong *)(param_1 + 0xfd58) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcd0) != lVar17) {
      *(bool *)(param_1 + 0x7668) = local_res8;
      *(longlong *)(param_1 + 0xfcd0) = lVar17;
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcb8) != lVar4) {
      *(longlong *)(param_1 + 0xfcb8) = lVar4;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcc0) != lVar3) {
      *(longlong *)(param_1 + 0xfcc0) = lVar3;
      *(undefined8 **)(param_1 + 0xf7d0) = param_3;
      *(uint *)(param_1 + 0xfd84) = (uint)uVar11 & 0x3f;
      *(undefined1 *)(param_1 + 0x10588) = 1;
      *(undefined1 *)(param_1 + 0xf6c2) = 1;
    }
    if ((*(int *)(param_1 + 0x763c) != 2) || (*(char *)(param_1 + 0x7662) != '\0')) {
      *(undefined4 *)(param_1 + 0x763c) = 2;
      *(undefined1 *)(param_1 + 0xf68e) = 1;
    }
    if (*(int *)(param_1 + 0xfd80) != *(int *)(puVar7 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xfd80) = *(int *)(puVar7 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != local_64) {
      *(uint *)(param_1 + 0x6940) = local_64;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0x6f3c) != (uint)bVar13) {
      *(uint *)(param_1 + 0x6f3c) = (uint)bVar13;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    bVar1 = *(byte *)(param_1 + 0x7662);
    *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar1;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar1;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar1;
    *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar1;
    if (bVar1 != 0) {
      *(undefined1 *)(param_1 + 0x7662) = 0;
      FUN_180059ab0(param_1);
    }
  }
  return;
}

