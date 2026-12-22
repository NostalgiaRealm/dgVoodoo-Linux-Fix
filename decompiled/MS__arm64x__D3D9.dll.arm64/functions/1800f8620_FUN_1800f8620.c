/*
 * FUN_1800f8620 at 1800f8620
 * undefined FUN_1800f8620(void)
 * Address ranges: 1800f8620-1800f889f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f8620(longlong param_1,uint param_2,int *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar12 = 0;
  lVar11 = *(longlong *)(param_1 + 8) + (ulonglong)param_2 * 0x1b00;
  uVar2 = *(uint *)(lVar11 + 0x22ac);
  uVar13 = (ulonglong)
           (param_3[1] & 1U | (param_3[2] & 0xfU | (uint)*(ushort *)(param_3 + 4) << 5) << 1) << 1 |
           ((ulonglong)(param_3[0xb] & 0xfU | (param_3[10] & 0xfU | (param_3[10] & 0xfU) << 4) << 4)
            << 4 | ((ulonglong)
                    (param_3[7] & 0xfU | (param_3[6] & 0xfU | (param_3[6] & 0xfU) << 4) << 4) << 4 |
                   (ulonglong)(uint)param_3[8] & 0xf) << 0x10 | (ulonglong)(uint)param_3[0xc] & 0xf)
           << 0x20 | (ulonglong)(param_3[3] != 0) << 6 | (ulonglong)(*param_3 != 0);
  uVar6 = 0;
  if (uVar2 != 0) {
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 + uVar6 >> 1;
      uVar12 = (ulonglong)uVar3;
      uVar10 = *(ulonglong *)(*(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48);
      if (uVar10 <= uVar13) {
        if (uVar13 <= uVar10) break;
        uVar6 = uVar3 + 1;
        uVar12 = (ulonglong)uVar6;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  if (((uint)uVar12 == uVar2) ||
     (*(ulonglong *)(*(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48) != uVar13)) {
    if (uVar2 == *(uint *)(lVar11 + 0x22a8)) {
      uVar10 = CONCAT44(0,*(uint *)(lVar11 + 0x22a8) << 1);
      lVar8 = uVar10 * 0x48;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar10;
      if (SUB168(auVar4 * ZEXT816(0x48),8) != 0) {
        lVar8 = -1;
      }
      lVar8 = thunk_FUN_1800ffaf8(lVar8);
      if (lVar8 != 0) {
        uVar10 = 0;
        if (*(int *)(lVar11 + 0x22a8) != 0) {
          do {
            uVar6 = (int)uVar10 + 1;
            puVar5 = (undefined8 *)(*(longlong *)(lVar11 + 0x22a0) + uVar10 * 0x48);
            puVar1 = (undefined8 *)(lVar8 + uVar10 * 0x48);
            uVar16 = *puVar5;
            uVar15 = puVar5[3];
            uVar14 = puVar5[2];
            puVar1[1] = puVar5[1];
            *puVar1 = uVar16;
            puVar1[3] = uVar15;
            puVar1[2] = uVar14;
            uVar16 = puVar5[4];
            uVar15 = puVar5[7];
            uVar14 = puVar5[6];
            puVar1[5] = puVar5[5];
            puVar1[4] = uVar16;
            puVar1[7] = uVar15;
            puVar1[6] = uVar14;
            puVar1[8] = puVar5[8];
            uVar10 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(lVar11 + 0x22a8));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar11 + 0x22a0));
        *(longlong *)(lVar11 + 0x22a0) = lVar8;
        *(int *)(lVar11 + 0x22a8) = *(int *)(lVar11 + 0x22a8) << 1;
      }
    }
    uVar10 = (ulonglong)*(uint *)(lVar11 + 0x22ac);
    while ((uint)uVar12 < (uint)uVar10) {
      uVar9 = (ulonglong)((uint)uVar10 - 1);
      puVar5 = (undefined8 *)(*(longlong *)(lVar11 + 0x22a0) + uVar10 * 0x48);
      puVar1 = (undefined8 *)(*(longlong *)(lVar11 + 0x22a0) + uVar9 * 0x48);
      uVar16 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar5[1] = puVar1[1];
      *puVar5 = uVar16;
      puVar5[3] = uVar15;
      puVar5[2] = uVar14;
      uVar16 = puVar1[4];
      uVar15 = puVar1[7];
      uVar14 = puVar1[6];
      puVar5[5] = puVar1[5];
      puVar5[4] = uVar16;
      puVar5[7] = uVar15;
      puVar5[6] = uVar14;
      puVar5[8] = puVar1[8];
      uVar10 = uVar9;
    }
    *(ulonglong *)(*(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48) = uVar13;
    uVar16 = *(undefined8 *)param_3;
    uVar15 = *(undefined8 *)(param_3 + 6);
    uVar14 = *(undefined8 *)(param_3 + 4);
    lVar8 = *(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48;
    *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar8 + 8) = uVar16;
    *(undefined8 *)(lVar8 + 0x20) = uVar15;
    *(undefined8 *)(lVar8 + 0x18) = uVar14;
    uVar14 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(lVar8 + 0x28) = uVar14;
    *(int *)(lVar8 + 0x38) = param_3[0xc];
    puVar5 = (undefined8 *)FUN_1800ffaf8(0x34);
    if (puVar5 != (undefined8 *)0x0) {
      uVar16 = *(undefined8 *)param_3;
      uVar15 = *(undefined8 *)(param_3 + 6);
      uVar14 = *(undefined8 *)(param_3 + 4);
      puVar5[1] = *(undefined8 *)(param_3 + 2);
      *puVar5 = uVar16;
      puVar5[3] = uVar15;
      puVar5[2] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 8);
      puVar5[5] = *(undefined8 *)(param_3 + 10);
      puVar5[4] = uVar14;
      *(int *)(puVar5 + 6) = param_3[0xc];
    }
    *(undefined8 **)(*(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48 + 0x40) = puVar5;
    *(int *)(lVar11 + 0x22ac) = *(int *)(lVar11 + 0x22ac) + 1;
  }
  return *(undefined8 *)(*(longlong *)(lVar11 + 0x22a0) + uVar12 * 0x48 + 0x40);
}

