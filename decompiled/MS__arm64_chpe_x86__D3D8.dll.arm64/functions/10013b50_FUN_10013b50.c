/*
 * FUN_10013b50 at 10013b50
 * undefined FUN_10013b50(void)
 * Address ranges: 10013b50-10013c8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013b50(void)

{
  ulonglong *puVar1;
  uint uVar2;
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
  uint uVar14;
  uint uVar15;
  
  DAT_1015cfe0 = FUN_1011e290(0x4080);
  uVar4 = DAT_1015cfe0 + 0xfU & 0xfffffff0;
  DAT_1015cfdc = uVar4;
  if (uVar4 != 0) {
    uVar15 = 0;
    do {
      uVar14 = uVar15 << 0x10;
      uVar5 = uVar14 & 0xc0000;
      uVar6 = 0xffffffff00000000;
      if (uVar5 != 0) {
        uVar6 = 0;
      }
      uVar2 = uVar14 & 0x30000;
      uVar3 = uVar14 & 0xc00000;
      uVar14 = uVar14 & 0x300000;
      uVar7 = 0xffffffff;
      if (uVar2 != 0) {
        uVar7 = 0;
      }
      uVar8 = 0xffffffff00000000;
      if (uVar3 != 0) {
        uVar8 = 0;
      }
      uVar9 = 0xffffffff;
      if (uVar14 != 0) {
        uVar9 = 0;
      }
      uVar10 = 0xffffffff00000000;
      if (uVar5 != 0x40000) {
        uVar10 = 0;
      }
      puVar1 = (ulonglong *)(uVar4 + uVar15 * 0x40);
      uVar15 = uVar15 + 1;
      uVar11 = 0xffffffff;
      if (uVar2 != 0x10000) {
        uVar11 = 0;
      }
      uVar12 = 0xffffffff00000000;
      if (uVar3 != 0x400000) {
        uVar12 = 0;
      }
      uVar13 = 0xffffffff;
      if (uVar14 != 0x100000) {
        uVar13 = 0;
      }
      puVar1[1] = uVar8 | uVar9;
      *puVar1 = uVar6 | uVar7;
      uVar6 = 0xffffffff00000000;
      if (uVar5 != 0x80000) {
        uVar6 = 0;
      }
      puVar1[3] = uVar12 | uVar13;
      puVar1[2] = uVar10 | uVar11;
      uVar7 = 0xffffffff;
      if (uVar2 != 0x20000) {
        uVar7 = 0;
      }
      uVar8 = 0xffffffff00000000;
      if (uVar3 != 0x800000) {
        uVar8 = 0;
      }
      uVar9 = 0xffffffff;
      if (uVar14 != 0x200000) {
        uVar9 = 0;
      }
      puVar1[5] = uVar8 | uVar9;
      puVar1[4] = uVar6 | uVar7;
      uVar6 = 0xffffffff00000000;
      if (uVar5 != 0xc0000) {
        uVar6 = 0;
      }
      uVar7 = 0xffffffff;
      if (uVar2 != 0x30000) {
        uVar7 = 0;
      }
      uVar8 = 0xffffffff00000000;
      if (uVar3 != 0xc00000) {
        uVar8 = 0;
      }
      uVar9 = 0xffffffff;
      if (uVar14 != 0x300000) {
        uVar9 = 0;
      }
      puVar1[7] = uVar8 | uVar9;
      puVar1[6] = uVar6 | uVar7;
    } while (uVar15 < 0x100);
  }
  return;
}

