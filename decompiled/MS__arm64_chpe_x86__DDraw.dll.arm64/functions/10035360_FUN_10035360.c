/*
 * FUN_10035360 at 10035360
 * undefined FUN_10035360(void)
 * Address ranges: 10035360-10035617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10035360(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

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
  uint uVar17;
  uint uVar18;
  uint uVar19;
  code *extraout_w11;
  longlong extraout_x15;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 unaff_w29;
  undefined1 auVar23 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x40) = unaff_w29;
  auVar23 = FUN_10001280();
  uVar15 = (ZEXT48(&stack0x00000000) - 0x40) + extraout_x15 * -0x10;
  iVar12 = param_3 * 0x2c;
  cVar9 = (&DAT_100ca796)[iVar12];
  uVar6 = *(uint *)(&DAT_100ca780 + param_3 * 0x2c);
  uVar18 = 0;
  uVar4 = *(uint *)(&DAT_100ca784 + iVar12);
  uVar5 = *(uint *)(&DAT_100ca788 + iVar12);
  uVar7 = *(uint *)(&DAT_100ca78c + iVar12);
  uVar13 = -(int)cVar9;
  iVar14 = (int)uVar15;
  uVar19 = (uint)cVar9;
  if (param_4 == 0) {
    bVar8 = (&DAT_100ca798)[iVar12];
    cVar10 = (&DAT_100ca797)[iVar12];
    do {
      uVar2 = uVar7 & uVar18;
      if (param_3 == 8) {
        uVar21 = 0xff;
        uVar22 = 0xff;
        uVar20 = 0xff;
      }
      else {
        cVar11 = (&DAT_100ca790)[iVar12];
        uVar21 = uVar6 & uVar18;
        uVar22 = uVar4 & uVar18;
        uVar17 = uVar5 & uVar18;
        uVar20 = uVar21 << (ulonglong)(-(int)cVar11 & 0x1f);
        if (-1 < cVar11) {
          uVar20 = uVar21 >> (ulonglong)((int)cVar11 & 0x1f);
        }
        cVar11 = (&DAT_100ca794)[iVar12];
        uVar20 = uVar21 >> (ulonglong)((int)(char)(&DAT_100ca791)[iVar12] & 0x1f) | uVar20;
        uVar22 = uVar22 >> (ulonglong)((int)(char)(&DAT_100ca793)[iVar12] & 0x1f) |
                 uVar22 >> (ulonglong)((int)(char)(&DAT_100ca792)[iVar12] & 0x1f);
        uVar21 = uVar17 << (ulonglong)(-(int)cVar11 & 0x1f);
        if (-1 < cVar11) {
          uVar21 = uVar17 >> (ulonglong)((int)cVar11 & 0x1f);
        }
        uVar21 = uVar17 >> (ulonglong)((int)(char)(&DAT_100ca795)[iVar12] & 0x1f) | uVar21;
      }
      uVar17 = 0x7f;
      if (param_3 == 10) {
        uVar21 = uVar17;
      }
      uVar3 = uVar2 << (ulonglong)(uVar13 & 0x1f);
      if (-1 < (int)uVar19) {
        uVar3 = uVar2 >> (ulonglong)((int)cVar9 & 0x1f);
      }
      if (bVar8 == 0) {
        if ((&DAT_100ca799)[iVar12] == '\0') {
          uVar17 = 0xff;
        }
      }
      else {
        uVar17 = (uVar2 >> (ulonglong)((int)cVar10 & 0x1f) | uVar3) * (uint)bVar8;
      }
      *(float *)(iVar14 + uVar18 * 0x10) = (float)uVar20;
      *(float *)(iVar14 + 4 + uVar18 * 0x10) = (float)uVar22;
      *(float *)(iVar14 + 8 + uVar18 * 0x10) = (float)uVar21;
      iVar1 = uVar18 * 0x10;
      uVar18 = uVar18 + 1;
      *(float *)(iVar14 + 0xc + iVar1) = (float)uVar17;
    } while (uVar18 < 0x100);
  }
  else {
    cVar9 = (&DAT_100ca797)[iVar12];
    bVar8 = (&DAT_100ca798)[iVar12];
    do {
      uVar20 = uVar18 << (ulonglong)(param_4 & 0x1f);
      uVar2 = uVar7 & uVar20;
      if (param_3 == 8) {
        uVar21 = 0;
        uVar22 = 0;
        uVar17 = 0;
      }
      else {
        cVar10 = (&DAT_100ca790)[iVar12];
        uVar22 = uVar6 & uVar20;
        uVar17 = uVar4 & uVar20;
        uVar20 = uVar5 & uVar20;
        uVar21 = uVar22 << (ulonglong)(-(int)cVar10 & 0x1f);
        if (-1 < cVar10) {
          uVar21 = uVar22 >> (ulonglong)((int)cVar10 & 0x1f);
        }
        cVar10 = (&DAT_100ca794)[iVar12];
        uVar21 = uVar22 >> (ulonglong)((int)(char)(&DAT_100ca791)[iVar12] & 0x1f) | uVar21;
        uVar17 = uVar17 >> (ulonglong)((int)(char)(&DAT_100ca793)[iVar12] & 0x1f) |
                 uVar17 >> (ulonglong)((int)(char)(&DAT_100ca792)[iVar12] & 0x1f);
        uVar22 = uVar20 << (ulonglong)(-(int)cVar10 & 0x1f);
        if (-1 < cVar10) {
          uVar22 = uVar20 >> (ulonglong)((int)cVar10 & 0x1f);
        }
        uVar22 = uVar20 >> (ulonglong)((int)(char)(&DAT_100ca795)[iVar12] & 0x1f) | uVar22;
      }
      *(float *)(iVar14 + uVar18 * 0x10) = (float)uVar21;
      *(float *)(iVar14 + 4 + uVar18 * 0x10) = (float)uVar17;
      *(float *)(iVar14 + 8 + uVar18 * 0x10) = (float)uVar22;
      uVar20 = uVar2 << (ulonglong)(uVar13 & 0x1f);
      if (-1 < (int)uVar19) {
        uVar20 = uVar2 >> (ulonglong)(uVar19 & 0x1f);
      }
      iVar1 = uVar18 * 0x10;
      uVar18 = uVar18 + 1;
      *(float *)(iVar14 + 0xc + iVar1) =
           (float)((uVar2 >> (ulonglong)((int)cVar9 & 0x1f) | uVar20) * (uint)bVar8);
    } while (uVar18 < 0x100);
  }
  auVar23 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (auVar23._0_8_ & 0xffffffff,auVar23._8_8_ & 0xffffffff);
  uVar16 = (*extraout_w11)(auVar23._0_8_ & 0xffffffff,auVar23._8_8_,uVar15 & 0xffffffff,1);
  return uVar16;
}

