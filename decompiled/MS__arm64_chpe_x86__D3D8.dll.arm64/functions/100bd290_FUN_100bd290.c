/*
 * FUN_100bd290 at 100bd290
 * undefined FUN_100bd290(void)
 * Address ranges: 100bd290-100bd58f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100bd290(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  int iVar17;
  int extraout_w1;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  code *extraout_w11;
  longlong extraout_x15;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x40) = unaff_w29;
  iVar17 = FUN_100013c0();
  uVar15 = (ZEXT48(&stack0x00000000) - 0x40) + extraout_x15 * -0x10;
  iVar12 = param_3 * 0x2c;
  cVar9 = (&DAT_10156ed6)[iVar12];
  uVar6 = *(uint *)(&DAT_10156ec0 + param_3 * 0x2c);
  uVar20 = 0;
  uVar4 = *(uint *)(&DAT_10156ec4 + iVar12);
  uVar5 = *(uint *)(&DAT_10156ec8 + iVar12);
  uVar7 = *(uint *)(&DAT_10156ecc + iVar12);
  uVar13 = -(int)cVar9;
  uVar21 = (uint)cVar9;
  iVar14 = (int)uVar15;
  if (param_4 == 0) {
    bVar8 = (&DAT_10156ed8)[iVar12];
    cVar10 = (&DAT_10156ed7)[iVar12];
    do {
      uVar2 = uVar7 & uVar20;
      if (param_3 == 8) {
        uVar22 = 0xff;
        uVar23 = 0xff;
        uVar18 = 0xff;
      }
      else {
        cVar11 = (&DAT_10156ed0)[iVar12];
        uVar22 = uVar6 & uVar20;
        uVar23 = uVar4 & uVar20;
        uVar19 = uVar5 & uVar20;
        uVar18 = uVar22 << (ulonglong)(-(int)cVar11 & 0x1f);
        if (-1 < cVar11) {
          uVar18 = uVar22 >> (ulonglong)((int)cVar11 & 0x1f);
        }
        cVar11 = (&DAT_10156ed4)[iVar12];
        uVar18 = uVar22 >> (ulonglong)((int)(char)(&DAT_10156ed1)[iVar12] & 0x1f) | uVar18;
        uVar23 = uVar23 >> (ulonglong)((int)(char)(&DAT_10156ed3)[iVar12] & 0x1f) |
                 uVar23 >> (ulonglong)((int)(char)(&DAT_10156ed2)[iVar12] & 0x1f);
        uVar22 = uVar19 << (ulonglong)(-(int)cVar11 & 0x1f);
        if (-1 < cVar11) {
          uVar22 = uVar19 >> (ulonglong)((int)cVar11 & 0x1f);
        }
        uVar22 = uVar19 >> (ulonglong)((int)(char)(&DAT_10156ed5)[iVar12] & 0x1f) | uVar22;
      }
      uVar19 = 0x7f;
      if (param_3 == 10) {
        uVar22 = uVar19;
      }
      uVar3 = uVar2 << (ulonglong)(uVar13 & 0x1f);
      if (-1 < (int)uVar21) {
        uVar3 = uVar2 >> (ulonglong)((int)cVar9 & 0x1f);
      }
      if (bVar8 == 0) {
        if ((&DAT_10156ed9)[iVar12] == '\0') {
          uVar19 = 0xff;
        }
      }
      else {
        uVar19 = (uVar2 >> (ulonglong)((int)cVar10 & 0x1f) | uVar3) * (uint)bVar8;
      }
      *(uint *)(iVar14 + uVar20 * 4) = uVar18 | (uVar23 | (uVar22 | uVar19 << 8) << 8) << 8;
      *(float *)(iVar14 + 0x400 + uVar20 * 0x10) = (float)uVar18;
      *(float *)(iVar14 + 0x404 + uVar20 * 0x10) = (float)uVar23;
      *(float *)(iVar14 + 0x408 + uVar20 * 0x10) = (float)uVar22;
      iVar1 = uVar20 * 0x10;
      uVar20 = uVar20 + 1;
      *(float *)(iVar14 + 0x40c + iVar1) = (float)uVar19;
    } while (uVar20 < 0x100);
  }
  else {
    cVar9 = (&DAT_10156ed7)[iVar12];
    bVar8 = (&DAT_10156ed8)[iVar12];
    do {
      uVar18 = uVar20 << (ulonglong)(param_4 & 0x1f);
      uVar2 = uVar7 & uVar18;
      if (param_3 == 8) {
        uVar22 = 0;
        uVar23 = 0;
        uVar19 = 0;
      }
      else {
        cVar10 = (&DAT_10156ed0)[iVar12];
        uVar23 = uVar6 & uVar18;
        uVar19 = uVar4 & uVar18;
        uVar18 = uVar5 & uVar18;
        uVar22 = uVar23 << (ulonglong)(-(int)cVar10 & 0x1f);
        if (-1 < cVar10) {
          uVar22 = uVar23 >> (ulonglong)((int)cVar10 & 0x1f);
        }
        cVar10 = (&DAT_10156ed4)[iVar12];
        uVar22 = uVar23 >> (ulonglong)((int)(char)(&DAT_10156ed1)[iVar12] & 0x1f) | uVar22;
        uVar19 = uVar19 >> (ulonglong)((int)(char)(&DAT_10156ed3)[iVar12] & 0x1f) |
                 uVar19 >> (ulonglong)((int)(char)(&DAT_10156ed2)[iVar12] & 0x1f);
        uVar23 = uVar18 << (ulonglong)(-(int)cVar10 & 0x1f);
        if (-1 < cVar10) {
          uVar23 = uVar18 >> (ulonglong)((int)cVar10 & 0x1f);
        }
        uVar23 = uVar18 >> (ulonglong)((int)(char)(&DAT_10156ed5)[iVar12] & 0x1f) | uVar23;
      }
      uVar18 = uVar2 << (ulonglong)(uVar13 & 0x1f);
      if (-1 < (int)uVar21) {
        uVar18 = uVar2 >> (ulonglong)(uVar21 & 0x1f);
      }
      uVar2 = (uVar2 >> (ulonglong)((int)cVar9 & 0x1f) | uVar18) * (uint)bVar8;
      *(float *)(iVar14 + 0x400 + uVar20 * 0x10) = (float)uVar22;
      *(uint *)(iVar14 + uVar20 * 4) = uVar22 | (uVar19 | (uVar23 | uVar2 * 0x100) << 8) << 8;
      *(float *)(iVar14 + 0x404 + uVar20 * 0x10) = (float)uVar19;
      *(float *)(iVar14 + 0x408 + uVar20 * 0x10) = (float)uVar23;
      iVar1 = uVar20 * 0x10;
      uVar20 = uVar20 + 1;
      *(float *)(iVar14 + 0x40c + iVar1) = (float)uVar2;
    } while (uVar20 < 0x100);
  }
  FUN_1011ec30(iVar17 + extraout_w1 * 0x400 + 0xb8,uVar15 & 0xffffffff,0x400);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar16 = (*extraout_w11)(iVar17,extraout_w1,iVar14 + 0x400,1);
  return uVar16;
}

