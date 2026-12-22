/*
 * FUN_1801b7b10 at 1801b7b10
 * undefined FUN_1801b7b10(void)
 * Address ranges: 1801b7b10-1801b7dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b7b10(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong extraout_x15;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined1 auVar20 [12];
  
  auVar20 = FUN_180101f10();
  iVar18 = auVar20._8_4_;
  lVar12 = extraout_x15 * -0x10;
  lVar11 = (longlong)param_3 * 0x2c;
  uVar15 = 0;
  uVar2 = *(uint *)(&DAT_180241440 + lVar11);
  uVar4 = *(uint *)(&DAT_180241444 + lVar11);
  uVar3 = *(uint *)(&DAT_180241448 + lVar11);
  uVar5 = *(uint *)(&DAT_18024144c + lVar11);
  cVar7 = (&DAT_180241456)[lVar11];
  bVar6 = (&DAT_180241458)[lVar11];
  cVar8 = (&DAT_180241457)[lVar11];
  if (param_4 == 0) {
    uVar16 = (uint)cVar7;
    *(int *)(&stack0xffffffffffffffb0 + lVar12) = iVar18;
    do {
      uVar10 = uVar5 & uVar15;
      if (param_3 == 8) {
        uVar19 = 0;
        uVar13 = 0;
        uVar17 = 0;
      }
      else {
        cVar7 = (&DAT_180241450)[lVar11];
        uVar19 = uVar2 & uVar15;
        uVar13 = uVar4 & uVar15;
        uVar14 = uVar3 & uVar15;
        uVar17 = uVar19 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar17 = uVar19 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        uVar17 = uVar19 >> (ulonglong)((int)(char)(&DAT_180241451)[lVar11] & 0x1f) | uVar17;
        cVar7 = (&DAT_180241454)[lVar11];
        uVar13 = uVar13 >> (ulonglong)((int)(char)(&DAT_180241452)[lVar11] & 0x1f) |
                 uVar13 >> (ulonglong)((int)(char)(&DAT_180241453)[lVar11] & 0x1f);
        uVar19 = uVar14 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar19 = uVar14 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        uVar19 = uVar14 >> (ulonglong)((int)(char)(&DAT_180241455)[lVar11] & 0x1f) | uVar19;
      }
      uVar14 = 0x7f;
      if (param_3 == 10) {
        uVar19 = uVar14;
      }
      uVar1 = uVar10 << (ulonglong)(-uVar16 & 0x1f);
      if (-1 < (int)uVar16) {
        uVar1 = uVar10 >> (ulonglong)(uVar16 & 0x1f);
      }
      if (bVar6 == 0) {
        if ((&DAT_180241459)[lVar11] == '\0') {
          uVar14 = 0xff;
        }
      }
      else {
        uVar14 = (uVar10 >> (ulonglong)((int)cVar8 & 0x1f) | uVar1) * (uint)bVar6;
      }
      *(uint *)(&stack0xffffffffffffffb8 + (ulonglong)uVar15 * 4 + lVar12) =
           uVar17 | (uVar13 | (uVar19 | uVar14 << 8) << 8) << 8;
      uVar10 = uVar15 * 4;
      uVar15 = uVar15 + 1;
      *(float *)(&stack0x000003b8 + (ulonglong)uVar10 * 4 + lVar12) = (float)uVar17;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar10 + 1) * 4 + lVar12) = (float)uVar13;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar10 + 2) * 4 + lVar12) = (float)uVar19;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar10 + 3) * 4 + lVar12) = (float)uVar14;
    } while (uVar15 < 0x100);
    iVar18 = *(int *)(&stack0xffffffffffffffb0 + lVar12);
  }
  else {
    do {
      uVar10 = uVar15 << (ulonglong)(param_4 & 0x1f);
      uVar16 = uVar5 & uVar10;
      if (param_3 == 8) {
        uVar17 = 0;
        uVar19 = 0;
        uVar13 = 0;
      }
      else {
        cVar9 = (&DAT_180241450)[lVar11];
        uVar19 = uVar2 & uVar10;
        uVar13 = uVar4 & uVar10;
        uVar10 = uVar3 & uVar10;
        uVar17 = uVar19 << (ulonglong)(-(int)cVar9 & 0x1f);
        if (-1 < cVar9) {
          uVar17 = uVar19 >> (ulonglong)((int)cVar9 & 0x1f);
        }
        uVar17 = uVar19 >> (ulonglong)((int)(char)(&DAT_180241451)[lVar11] & 0x1f) | uVar17;
        cVar9 = (&DAT_180241454)[lVar11];
        uVar13 = uVar13 >> (ulonglong)((int)(char)(&DAT_180241453)[lVar11] & 0x1f) |
                 uVar13 >> (ulonglong)((int)(char)(&DAT_180241452)[lVar11] & 0x1f);
        uVar19 = uVar10 << (ulonglong)(-(int)cVar9 & 0x1f);
        if (-1 < cVar9) {
          uVar19 = uVar10 >> (ulonglong)((int)cVar9 & 0x1f);
        }
        uVar19 = uVar10 >> (ulonglong)((int)(char)(&DAT_180241455)[lVar11] & 0x1f) | uVar19;
      }
      uVar10 = uVar16 << (ulonglong)(-(int)cVar7 & 0x1f);
      if (-1 < cVar7) {
        uVar10 = uVar16 >> (ulonglong)((int)cVar7 & 0x1f);
      }
      uVar10 = (uVar16 >> (ulonglong)((int)cVar8 & 0x1f) | uVar10) * (uint)bVar6;
      *(uint *)(&stack0xffffffffffffffb8 + (ulonglong)uVar15 * 4 + lVar12) =
           uVar17 | (uVar13 | (uVar19 | uVar10 * 0x100) << 8) << 8;
      uVar16 = uVar15 * 4;
      *(float *)(&stack0x000003b8 + (ulonglong)uVar16 * 4 + lVar12) = (float)uVar17;
      uVar15 = uVar15 + 1;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar16 + 1) * 4 + lVar12) = (float)uVar13;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar16 + 2) * 4 + lVar12) = (float)uVar19;
      *(float *)(&stack0x000003b8 + (ulonglong)(uVar16 + 3) * 4 + lVar12) = (float)uVar10;
    } while (uVar15 < 0x100);
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48(auVar20._0_8_ + (ulonglong)(uint)(iVar18 << 8) * 4 + 0xf8,
                      &stack0xffffffffffffffb8 + lVar12,0x400);
}

