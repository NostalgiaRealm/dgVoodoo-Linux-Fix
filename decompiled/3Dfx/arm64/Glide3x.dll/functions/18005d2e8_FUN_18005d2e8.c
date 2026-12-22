/*
 * FUN_18005d2e8 at 18005d2e8
 * undefined8 __cdecl FUN_18005d2e8(longlong param_1, uint param_2, uint * param_3)
 * Address ranges: 18005d2e8-18005d2f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005d2e8(longlong param_1,uint param_2,uint *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  SIZE_T SVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar14 = 0;
  lVar13 = *(longlong *)(param_1 + 8) + (ulonglong)param_2 * 0x1b00;
  uVar15 = ((ulonglong)(*param_3 & 3 | ((param_3[9] | param_3[10] << 8) & 0xffffff) << 6) << 2 |
            (ulonglong)(param_3[8] != 0) << 7 | (ulonglong)(param_3[7] != 0) << 6 |
            (ulonglong)(param_3[6] != 0) << 5 | (ulonglong)(param_3[2] != 0) << 4 |
           (ulonglong)param_3[1] & 3) ^ (ulonglong)param_3[5] |
           (ulonglong)(param_3[4] ^ param_3[3]) << 0x20;
  uVar2 = *(uint *)(lVar13 + 0x22f4);
  uVar8 = 0;
  if (uVar2 != 0) {
    uVar9 = uVar2;
    do {
      uVar3 = uVar9 + uVar8 >> 1;
      uVar14 = (ulonglong)uVar3;
      uVar12 = *(ulonglong *)(*(longlong *)(lVar13 + 0x22e8) + uVar14 * 0x40);
      if (uVar12 <= uVar15) {
        if (uVar15 <= uVar12) break;
        uVar8 = uVar3 + 1;
        uVar14 = (ulonglong)uVar8;
        uVar3 = uVar9;
      }
      uVar9 = uVar3;
    } while (uVar9 != uVar8);
  }
  if (((uint)uVar14 == uVar2) ||
     (*(ulonglong *)(*(longlong *)(lVar13 + 0x22e8) + uVar14 * 0x40) != uVar15)) {
    if (uVar2 == *(uint *)(lVar13 + 0x22f0)) {
      uVar12 = (ulonglong)*(uint *)(lVar13 + 0x22f0) & 0x7fffffff;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar12 << 1;
      SVar10 = uVar12 << 7;
      if (SUB168(auVar5 * ZEXT816(0x40),8) != 0) {
        SVar10 = 0xffffffffffffffff;
      }
      lVar6 = thunk_FUN_1800631e0(SVar10);
      if (lVar6 != 0) {
        uVar12 = 0;
        if (*(int *)(lVar13 + 0x22f0) != 0) {
          do {
            uVar8 = (int)uVar12 + 1;
            puVar7 = (undefined8 *)(*(longlong *)(lVar13 + 0x22e8) + uVar12 * 0x40);
            puVar1 = (undefined8 *)(lVar6 + uVar12 * 0x40);
            uVar18 = *puVar7;
            uVar17 = puVar7[3];
            uVar16 = puVar7[2];
            puVar1[1] = puVar7[1];
            *puVar1 = uVar18;
            puVar1[3] = uVar17;
            puVar1[2] = uVar16;
            uVar18 = puVar7[4];
            uVar17 = puVar7[7];
            uVar16 = puVar7[6];
            puVar1[5] = puVar7[5];
            puVar1[4] = uVar18;
            puVar1[7] = uVar17;
            puVar1[6] = uVar16;
            uVar12 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(lVar13 + 0x22f0));
        }
        thunk_FUN_180063220(*(LPVOID *)(lVar13 + 0x22e8));
        *(longlong *)(lVar13 + 0x22e8) = lVar6;
        *(int *)(lVar13 + 0x22f0) = *(int *)(lVar13 + 0x22f0) << 1;
      }
    }
    uVar12 = (ulonglong)*(uint *)(lVar13 + 0x22f4);
    while ((uint)uVar14 < (uint)uVar12) {
      uVar11 = (ulonglong)((uint)uVar12 - 1);
      puVar7 = (undefined8 *)(*(longlong *)(lVar13 + 0x22e8) + uVar12 * 0x40);
      puVar1 = (undefined8 *)(*(longlong *)(lVar13 + 0x22e8) + uVar11 * 0x40);
      uVar18 = *puVar1;
      uVar17 = puVar1[3];
      uVar16 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar18;
      puVar7[3] = uVar17;
      puVar7[2] = uVar16;
      uVar18 = puVar1[4];
      uVar17 = puVar1[7];
      uVar16 = puVar1[6];
      puVar7[5] = puVar1[5];
      puVar7[4] = uVar18;
      puVar7[7] = uVar17;
      puVar7[6] = uVar16;
      uVar12 = uVar11;
    }
    lVar4 = uVar14 * 0x40;
    *(ulonglong *)(*(longlong *)(lVar13 + 0x22e8) + lVar4) = uVar15;
    uVar18 = *(undefined8 *)param_3;
    uVar17 = *(undefined8 *)(param_3 + 6);
    uVar16 = *(undefined8 *)(param_3 + 4);
    lVar6 = lVar4 + *(longlong *)(lVar13 + 0x22e8);
    *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar6 + 8) = uVar18;
    *(undefined8 *)(lVar6 + 0x20) = uVar17;
    *(undefined8 *)(lVar6 + 0x18) = uVar16;
    *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)(param_3 + 8);
    *(uint *)(lVar6 + 0x30) = param_3[10];
    puVar7 = (undefined8 *)FUN_1800631e0(0x2c);
    if (puVar7 != (undefined8 *)0x0) {
      uVar18 = *(undefined8 *)param_3;
      uVar17 = *(undefined8 *)(param_3 + 6);
      uVar16 = *(undefined8 *)(param_3 + 4);
      puVar7[1] = *(undefined8 *)(param_3 + 2);
      *puVar7 = uVar18;
      puVar7[3] = uVar17;
      puVar7[2] = uVar16;
      puVar7[4] = *(undefined8 *)(param_3 + 8);
      *(uint *)(puVar7 + 5) = param_3[10];
    }
    *(undefined8 **)(lVar4 + *(longlong *)(lVar13 + 0x22e8) + 0x38) = puVar7;
    *(int *)(lVar13 + 0x22f4) = *(int *)(lVar13 + 0x22f4) + 1;
  }
  return *(undefined8 *)(uVar14 * 0x40 + *(longlong *)(lVar13 + 0x22e8) + 0x38);
}

