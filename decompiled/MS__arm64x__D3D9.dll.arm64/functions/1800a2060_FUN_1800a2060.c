/*
 * FUN_1800a2060 at 1800a2060
 * undefined FUN_1800a2060(void)
 * Address ranges: 1800a2060-1800a2337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a2060(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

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
  longlong *plVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong extraout_x15;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [12];
  
  auVar20 = FUN_1800013c0();
  plVar13 = auVar20._0_8_;
  lVar12 = extraout_x15 * -0x10;
  lVar11 = (longlong)param_3 * 0x2c;
  uVar16 = 0;
  uVar2 = *(uint *)(&DAT_180243950 + lVar11);
  uVar4 = *(uint *)(&DAT_180243954 + lVar11);
  uVar3 = *(uint *)(&DAT_180243958 + lVar11);
  uVar5 = *(uint *)(&DAT_18024395c + lVar11);
  cVar7 = (&DAT_180243966)[lVar11];
  bVar6 = (&DAT_180243968)[lVar11];
  cVar8 = (&DAT_180243967)[lVar11];
  if (param_4 == 0) {
    uVar17 = (uint)cVar7;
    do {
      uVar10 = uVar5 & uVar16;
      if (param_3 == 8) {
        uVar15 = 0;
        uVar18 = 0;
        uVar19 = 0;
      }
      else {
        cVar7 = (&DAT_180243960)[lVar11];
        uVar15 = uVar2 & uVar16;
        uVar18 = uVar4 & uVar16;
        uVar14 = uVar3 & uVar16;
        uVar19 = uVar15 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar19 = uVar15 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        cVar7 = (&DAT_180243964)[lVar11];
        uVar19 = uVar15 >> (ulonglong)((int)(char)(&DAT_180243961)[lVar11] & 0x1f) | uVar19;
        uVar18 = uVar18 >> (ulonglong)((int)(char)(&DAT_180243962)[lVar11] & 0x1f) |
                 uVar18 >> (ulonglong)((int)(char)(&DAT_180243963)[lVar11] & 0x1f);
        uVar15 = uVar14 << (ulonglong)(-(int)cVar7 & 0x1f);
        if (-1 < cVar7) {
          uVar15 = uVar14 >> (ulonglong)((int)cVar7 & 0x1f);
        }
        uVar15 = uVar14 >> (ulonglong)((int)(char)(&DAT_180243965)[lVar11] & 0x1f) | uVar15;
      }
      uVar14 = 0x7f;
      if (param_3 == 10) {
        uVar15 = uVar14;
      }
      uVar1 = uVar10 << (ulonglong)(-uVar17 & 0x1f);
      if (-1 < (int)uVar17) {
        uVar1 = uVar10 >> (ulonglong)(uVar17 & 0x1f);
      }
      if (bVar6 == 0) {
        if ((&DAT_180243969)[lVar11] == '\0') {
          uVar14 = 0xff;
        }
      }
      else {
        uVar14 = (uVar10 >> (ulonglong)((int)cVar8 & 0x1f) | uVar1) * (uint)bVar6;
      }
      *(uint *)(&stack0xffffffffffffffc0 + (ulonglong)uVar16 * 4 + lVar12) =
           uVar19 | (uVar18 | (uVar15 | uVar14 << 8) << 8) << 8;
      uVar10 = uVar16 * 4;
      uVar16 = uVar16 + 1;
      *(float *)(&stack0x000003c0 + (ulonglong)uVar10 * 4 + lVar12) = (float)uVar19;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar10 + 1) * 4 + lVar12) = (float)uVar18;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar10 + 2) * 4 + lVar12) = (float)uVar15;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar10 + 3) * 4 + lVar12) = (float)uVar14;
    } while (uVar16 < 0x100);
  }
  else {
    do {
      uVar10 = uVar16 << (ulonglong)(param_4 & 0x1f);
      uVar17 = uVar5 & uVar10;
      if (param_3 == 8) {
        uVar19 = 0;
        uVar15 = 0;
        uVar18 = 0;
      }
      else {
        cVar9 = (&DAT_180243960)[lVar11];
        uVar15 = uVar2 & uVar10;
        uVar18 = uVar4 & uVar10;
        uVar10 = uVar3 & uVar10;
        uVar19 = uVar15 << (ulonglong)(-(int)cVar9 & 0x1f);
        if (-1 < cVar9) {
          uVar19 = uVar15 >> (ulonglong)((int)cVar9 & 0x1f);
        }
        cVar9 = (&DAT_180243964)[lVar11];
        uVar19 = uVar15 >> (ulonglong)((int)(char)(&DAT_180243961)[lVar11] & 0x1f) | uVar19;
        uVar18 = uVar18 >> (ulonglong)((int)(char)(&DAT_180243963)[lVar11] & 0x1f) |
                 uVar18 >> (ulonglong)((int)(char)(&DAT_180243962)[lVar11] & 0x1f);
        uVar15 = uVar10 << (ulonglong)(-(int)cVar9 & 0x1f);
        if (-1 < cVar9) {
          uVar15 = uVar10 >> (ulonglong)((int)cVar9 & 0x1f);
        }
        uVar15 = uVar10 >> (ulonglong)((int)(char)(&DAT_180243965)[lVar11] & 0x1f) | uVar15;
      }
      uVar10 = uVar17 << (ulonglong)(-(int)cVar7 & 0x1f);
      if (-1 < cVar7) {
        uVar10 = uVar17 >> (ulonglong)((int)cVar7 & 0x1f);
      }
      uVar10 = (uVar17 >> (ulonglong)((int)cVar8 & 0x1f) | uVar10) * (uint)bVar6;
      *(uint *)(&stack0xffffffffffffffc0 + (ulonglong)uVar16 * 4 + lVar12) =
           uVar19 | (uVar18 | (uVar15 | uVar10 * 0x100) << 8) << 8;
      uVar17 = uVar16 * 4;
      *(float *)(&stack0x000003c0 + (ulonglong)uVar17 * 4 + lVar12) = (float)uVar19;
      uVar16 = uVar16 + 1;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar17 + 1) * 4 + lVar12) = (float)uVar18;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar17 + 2) * 4 + lVar12) = (float)uVar15;
      *(float *)(&stack0x000003c0 + (ulonglong)(uVar17 + 3) * 4 + lVar12) = (float)uVar10;
    } while (uVar16 < 0x100);
  }
  thunk_FUN_1800013f0((longlong)plVar13 + (ulonglong)(uint)(auVar20._8_4_ << 8) * 4 + 0xf8,
                      &stack0xffffffffffffffc0 + lVar12,0x400);
  (**(code **)(*plVar13 + 0x158))(plVar13,auVar20._8_4_,&stack0x000003c0 + lVar12,1);
  return;
}

