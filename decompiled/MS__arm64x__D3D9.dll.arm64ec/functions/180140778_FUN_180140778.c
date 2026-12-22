/*
 * FUN_180140778 at 180140778
 * undefined FUN_180140778(void)
 * Address ranges: 180140778-180140a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180140778(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  code *extraout_x11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar11 = 0;
  param_2 = *(ulonglong *)(param_1 + 8) & param_2;
  if (uVar4 != 0) {
    uVar7 = (ulonglong)uVar4;
    do {
      uVar5 = (int)uVar7 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar5;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x18);
      uVar12 = puVar1[1];
      bVar6 = param_3 <= uVar12;
      uVar10 = uVar9;
      if (uVar12 <= param_3) {
        if (uVar12 == param_3) {
          uVar12 = *puVar1;
          if (param_2 < uVar12) goto LAB_1801407fc;
          bVar6 = param_2 <= uVar12;
        }
        if (bVar6) break;
        uVar11 = uVar5 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar10 = uVar7;
      }
LAB_1801407fc:
      uVar7 = uVar10;
    } while ((uint)uVar10 != uVar11);
    if (((((uint)uVar9 != uVar4) &&
         (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x18), *puVar1 == param_2))
        && (puVar1[1] == param_3)) && (puVar1 + 2 != (ulonglong *)0x0)) {
      return puVar1[2];
    }
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar7 = (*extraout_x11)(param_1);
  if (uVar7 != 0) {
    uVar4 = *(uint *)(param_1 + 0x20);
    uVar11 = 0;
    uVar10 = 0;
    if (uVar4 != 0) {
      uVar9 = (ulonglong)uVar4;
      do {
        uVar5 = (int)uVar9 + uVar11 >> 1;
        uVar12 = (ulonglong)uVar5;
        puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar12 * 0x18);
        uVar13 = puVar1[1];
        uVar10 = uVar12;
        if ((uVar13 <= param_3) && ((uVar13 != param_3 || (*puVar1 <= param_2)))) {
          if ((param_3 <= uVar13) && ((uVar13 != param_3 || (param_2 <= *puVar1)))) break;
          uVar11 = uVar5 + 1;
          uVar12 = uVar9;
          uVar10 = (ulonglong)uVar11;
        }
        uVar9 = uVar12;
      } while ((uint)uVar12 != uVar11);
    }
    if ((((uint)uVar10 == uVar4) ||
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar10 * 0x18), *puVar1 != param_2))
       || (puVar1[1] != param_3)) {
      uVar11 = *(uint *)(param_1 + 0x24);
      if (uVar11 == uVar4) {
        uVar4 = 0x10;
        if (uVar11 != 0) {
          uVar4 = uVar11 << 1;
        }
        lVar8 = FUN_18021c090((ulonglong)uVar4 * 0x18);
        if (lVar8 != 0) {
          uVar9 = 0;
          if (*(int *)(param_1 + 0x20) != 0) {
            do {
              uVar11 = (int)uVar9 + 1;
              puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x18);
              puVar3 = (undefined8 *)(lVar8 + uVar9 * 0x18);
              uVar14 = *puVar2;
              puVar3[1] = puVar2[1];
              *puVar3 = uVar14;
              puVar3[2] = puVar2[2];
              uVar9 = (ulonglong)uVar11;
            } while (uVar11 < *(uint *)(param_1 + 0x20));
          }
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
          *(longlong *)(param_1 + 0x10) = lVar8;
          *(longlong *)(param_1 + 0x18) = lVar8;
          *(uint *)(param_1 + 0x24) = uVar4;
        }
      }
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) != *(uint *)(param_1 + 0x20)) {
        while ((uint)uVar10 < (uint)uVar9) {
          uVar12 = (ulonglong)((uint)uVar9 - 1);
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar9 * 0x18);
          puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar12 * 0x18);
          uVar14 = *puVar3;
          puVar2[1] = puVar3[1];
          *puVar2 = uVar14;
          puVar2[2] = puVar3[2];
          uVar9 = uVar12;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        puVar1 = (ulonglong *)(uVar10 * 0x18 + *(longlong *)(param_1 + 0x18));
        puVar1[1] = param_3;
        *puVar1 = param_2;
        *(ulonglong *)(uVar10 * 0x18 + *(longlong *)(param_1 + 0x18) + 0x10) = uVar7;
      }
    }
    else {
      puVar1[2] = uVar7;
    }
  }
  return uVar7;
}

