/*
 * FUN_1800f8c98 at 1800f8c98
 * undefined FUN_1800f8c98(void)
 * Address ranges: 1800f8c98-1800f8edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f8c98(longlong param_1,uint param_2,uint *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar13 = 0;
  lVar12 = *(longlong *)(param_1 + 8) + (ulonglong)param_2 * 0x1b00;
  uVar14 = ((ulonglong)(*param_3 & 3 | ((param_3[9] | param_3[10] << 8) & 0xffffff) << 6) << 2 |
            (ulonglong)(param_3[8] != 0) << 7 | (ulonglong)(param_3[7] != 0) << 6 |
            (ulonglong)(param_3[6] != 0) << 5 | (ulonglong)(param_3[2] != 0) << 4 |
           (ulonglong)param_3[1] & 3) ^ (ulonglong)param_3[5] |
           (ulonglong)(param_3[4] ^ param_3[3]) << 0x20;
  uVar2 = *(uint *)(lVar12 + 0x22f4);
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 + uVar7 >> 1;
      uVar13 = (ulonglong)uVar3;
      uVar11 = *(ulonglong *)(*(longlong *)(lVar12 + 0x22e8) + uVar13 * 0x40);
      if (uVar11 <= uVar14) {
        if (uVar14 <= uVar11) break;
        uVar7 = uVar3 + 1;
        uVar13 = (ulonglong)uVar7;
        uVar3 = uVar8;
      }
      uVar8 = uVar3;
    } while (uVar8 != uVar7);
  }
  if (((uint)uVar13 == uVar2) ||
     (*(ulonglong *)(*(longlong *)(lVar12 + 0x22e8) + uVar13 * 0x40) != uVar14)) {
    if (uVar2 == *(uint *)(lVar12 + 0x22f0)) {
      uVar11 = (ulonglong)*(uint *)(lVar12 + 0x22f0) & 0x7fffffff;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar11 << 1;
      lVar9 = uVar11 << 7;
      if (SUB168(auVar5 * ZEXT816(0x40),8) != 0) {
        lVar9 = -1;
      }
      lVar9 = thunk_FUN_1800ffaf8(lVar9);
      if (lVar9 != 0) {
        uVar11 = 0;
        if (*(int *)(lVar12 + 0x22f0) != 0) {
          do {
            uVar7 = (int)uVar11 + 1;
            puVar6 = (undefined8 *)(*(longlong *)(lVar12 + 0x22e8) + uVar11 * 0x40);
            puVar1 = (undefined8 *)(lVar9 + uVar11 * 0x40);
            uVar17 = *puVar6;
            uVar16 = puVar6[3];
            uVar15 = puVar6[2];
            puVar1[1] = puVar6[1];
            *puVar1 = uVar17;
            puVar1[3] = uVar16;
            puVar1[2] = uVar15;
            uVar17 = puVar6[4];
            uVar16 = puVar6[7];
            uVar15 = puVar6[6];
            puVar1[5] = puVar6[5];
            puVar1[4] = uVar17;
            puVar1[7] = uVar16;
            puVar1[6] = uVar15;
            uVar11 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(lVar12 + 0x22f0));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar12 + 0x22e8));
        *(longlong *)(lVar12 + 0x22e8) = lVar9;
        *(int *)(lVar12 + 0x22f0) = *(int *)(lVar12 + 0x22f0) << 1;
      }
    }
    uVar11 = (ulonglong)*(uint *)(lVar12 + 0x22f4);
    while ((uint)uVar13 < (uint)uVar11) {
      uVar10 = (ulonglong)((uint)uVar11 - 1);
      puVar6 = (undefined8 *)(*(longlong *)(lVar12 + 0x22e8) + uVar11 * 0x40);
      puVar1 = (undefined8 *)(*(longlong *)(lVar12 + 0x22e8) + uVar10 * 0x40);
      uVar17 = *puVar1;
      uVar16 = puVar1[3];
      uVar15 = puVar1[2];
      puVar6[1] = puVar1[1];
      *puVar6 = uVar17;
      puVar6[3] = uVar16;
      puVar6[2] = uVar15;
      uVar17 = puVar1[4];
      uVar16 = puVar1[7];
      uVar15 = puVar1[6];
      puVar6[5] = puVar1[5];
      puVar6[4] = uVar17;
      puVar6[7] = uVar16;
      puVar6[6] = uVar15;
      uVar11 = uVar10;
    }
    lVar4 = uVar13 * 0x40;
    *(ulonglong *)(*(longlong *)(lVar12 + 0x22e8) + lVar4) = uVar14;
    uVar17 = *(undefined8 *)param_3;
    uVar16 = *(undefined8 *)(param_3 + 6);
    uVar15 = *(undefined8 *)(param_3 + 4);
    lVar9 = lVar4 + *(longlong *)(lVar12 + 0x22e8);
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar9 + 8) = uVar17;
    *(undefined8 *)(lVar9 + 0x20) = uVar16;
    *(undefined8 *)(lVar9 + 0x18) = uVar15;
    *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(param_3 + 8);
    *(uint *)(lVar9 + 0x30) = param_3[10];
    puVar6 = (undefined8 *)FUN_1800ffaf8(0x2c);
    if (puVar6 != (undefined8 *)0x0) {
      uVar17 = *(undefined8 *)param_3;
      uVar16 = *(undefined8 *)(param_3 + 6);
      uVar15 = *(undefined8 *)(param_3 + 4);
      puVar6[1] = *(undefined8 *)(param_3 + 2);
      *puVar6 = uVar17;
      puVar6[3] = uVar16;
      puVar6[2] = uVar15;
      puVar6[4] = *(undefined8 *)(param_3 + 8);
      *(uint *)(puVar6 + 5) = param_3[10];
    }
    *(undefined8 **)(lVar4 + *(longlong *)(lVar12 + 0x22e8) + 0x38) = puVar6;
    *(int *)(lVar12 + 0x22f4) = *(int *)(lVar12 + 0x22f4) + 1;
  }
  return *(undefined8 *)(uVar13 * 0x40 + *(longlong *)(lVar12 + 0x22e8) + 0x38);
}

