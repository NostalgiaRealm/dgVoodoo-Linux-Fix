/*
 * FUN_180009f88 at 180009f88
 * undefined FUN_180009f88(void)
 * Address ranges: 180009f88-18000a0b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009f88(void)

{
  uint uVar1;
  ulonglong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  
  DAT_180251530 = thunk_FUN_1800ffaf8(0x4080);
  uVar6 = DAT_180251530 + 0xfU & 0xfffffffffffffff0;
  DAT_180251538 = uVar6;
  if (uVar6 != 0) {
    uVar20 = 0;
    do {
      uVar19 = (int)uVar20 << 0x10;
      uVar5 = uVar19 & 0xc0000;
      uVar7 = 0xffffffff00000000;
      if (uVar5 != 0) {
        uVar7 = 0;
      }
      uVar3 = uVar19 & 0x30000;
      uVar4 = uVar19 & 0xc00000;
      uVar19 = uVar19 & 0x300000;
      uVar8 = 0xffffffff;
      if (uVar3 != 0) {
        uVar8 = 0;
      }
      uVar9 = 0xffffffff00000000;
      if (uVar4 != 0) {
        uVar9 = 0;
      }
      uVar10 = 0xffffffff;
      if (uVar19 != 0) {
        uVar10 = 0;
      }
      uVar11 = 0xffffffff00000000;
      if (uVar5 != 0x40000) {
        uVar11 = 0;
      }
      uVar12 = 0xffffffff;
      if (uVar3 != 0x10000) {
        uVar12 = 0;
      }
      uVar13 = 0xffffffff00000000;
      if (uVar4 != 0x400000) {
        uVar13 = 0;
      }
      puVar2 = (ulonglong *)(uVar6 + uVar20 * 0x40);
      uVar1 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar1;
      uVar14 = 0xffffffff;
      if (uVar19 != 0x100000) {
        uVar14 = 0;
      }
      uVar15 = 0xffffffff00000000;
      if (uVar5 != 0x80000) {
        uVar15 = 0;
      }
      uVar16 = 0xffffffff;
      if (uVar3 != 0x20000) {
        uVar16 = 0;
      }
      uVar17 = 0xffffffff00000000;
      if (uVar4 != 0x800000) {
        uVar17 = 0;
      }
      uVar18 = 0xffffffff;
      if (uVar19 != 0x200000) {
        uVar18 = 0;
      }
      puVar2[1] = uVar9 | uVar10;
      *puVar2 = uVar7 | uVar8;
      puVar2[3] = uVar13 | uVar14;
      puVar2[2] = uVar11 | uVar12;
      uVar7 = 0xffffffff00000000;
      if (uVar5 != 0xc0000) {
        uVar7 = 0;
      }
      uVar8 = 0xffffffff;
      if (uVar3 != 0x30000) {
        uVar8 = 0;
      }
      uVar9 = 0xffffffff00000000;
      if (uVar4 != 0xc00000) {
        uVar9 = 0;
      }
      uVar10 = 0xffffffff;
      if (uVar19 != 0x300000) {
        uVar10 = 0;
      }
      puVar2[5] = uVar17 | uVar18;
      puVar2[4] = uVar15 | uVar16;
      puVar2[7] = uVar9 | uVar10;
      puVar2[6] = uVar7 | uVar8;
    } while (uVar1 < 0x100);
  }
  return;
}

