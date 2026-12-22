/*
 * FUN_1800452b0 at 1800452b0
 * undefined FUN_1800452b0(void)
 * Address ranges: 1800452b0-180045473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800452b0(longlong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar11 = *param_2;
  uVar4 = 0;
  uVar10 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar10 = uVar5 + uVar4 >> 1;
      uVar9 = *(ulonglong *)(param_1[1] + (ulonglong)uVar10 * 0x18);
      uVar2 = uVar10;
      if (uVar9 <= uVar11) {
        if (uVar11 <= uVar9) break;
        uVar4 = uVar10 + 1;
        uVar10 = uVar4;
        uVar2 = uVar5;
      }
      uVar5 = uVar2;
    } while (uVar5 != uVar4);
  }
  if ((uVar10 == uVar1) ||
     (puVar6 = (ulonglong *)(param_1[1] + (ulonglong)uVar10 * 0x18), *puVar6 != uVar11)) {
    uVar4 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar4 == uVar1) {
      uVar1 = 0x10;
      if (uVar4 != 0) {
        uVar1 = uVar4 << 1;
      }
      lVar3 = thunk_FUN_1800ffaf8((ulonglong)uVar1 * 0x18);
      if (lVar3 != 0) {
        uVar9 = 0;
        if ((int)param_1[2] != 0) {
          do {
            puVar8 = (undefined8 *)(lVar3 + uVar9 * 0x18);
            puVar7 = (undefined8 *)(param_1[1] + uVar9 * 0x18);
            uVar4 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar4;
            uVar12 = *puVar7;
            puVar8[1] = puVar7[1];
            *puVar8 = uVar12;
            puVar8[2] = puVar7[2];
          } while (uVar4 < *(uint *)(param_1 + 2));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar3;
        param_1[1] = lVar3;
        *(uint *)((longlong)param_1 + 0x14) = uVar1;
      }
    }
    uVar4 = *(uint *)(param_1 + 2);
    if (*(uint *)((longlong)param_1 + 0x14) != uVar4) {
      while (uVar10 < uVar4) {
        puVar8 = (undefined8 *)(param_1[1] + (ulonglong)uVar4 * 0x18);
        puVar7 = (undefined8 *)(param_1[1] + (ulonglong)(uVar4 - 1) * 0x18);
        uVar12 = *puVar7;
        puVar8[1] = puVar7[1];
        *puVar8 = uVar12;
        puVar8[2] = puVar7[2];
        uVar4 = uVar4 - 1;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      lVar3 = (ulonglong)uVar10 * 0x18;
      *(ulonglong *)(lVar3 + param_1[1] + 8) = *param_2;
      *(ulonglong *)(lVar3 + param_1[1] + 0x10) = *param_3;
      *(ulonglong *)(param_1[1] + lVar3) = uVar11;
    }
  }
  else {
    puVar6[2] = *param_3;
  }
  return param_1[1] + (ulonglong)uVar10 * 0x18 + 8;
}

