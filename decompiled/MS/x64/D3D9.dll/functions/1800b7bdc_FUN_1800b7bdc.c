/*
 * FUN_1800b7bdc at 1800b7bdc
 * undefined8 __fastcall FUN_1800b7bdc(longlong * param_1, uint * param_2)
 * Address ranges: 1800b7bdc-1800b7d10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b7bdc(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  uVar10 = *(uint *)((longlong)param_1 + 0xc);
  uVar9 = 0;
  uVar6 = (ulonglong)*param_2;
  uVar8 = 0;
  if (uVar10 != 0) {
    do {
      uVar7 = uVar10 + (int)uVar9 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar11 = *(ulonglong *)(*param_1 + uVar8 * 0x18);
      if (uVar11 <= uVar6) {
        if (uVar6 <= uVar11) break;
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar9 = uVar8;
        uVar7 = uVar10;
      }
      uVar10 = uVar7;
    } while (uVar10 != (uint)uVar9);
  }
  if (((uint)uVar8 == *(uint *)((longlong)param_1 + 0xc)) ||
     (*(ulonglong *)(*param_1 + uVar8 * 0x18) != uVar6)) {
    if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
       (lVar4 = thunk_FUN_1800f9ccc((ulonglong)(uint)((int)param_1[1] * 2) * 0x18), lVar4 != 0)) {
      for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 1); uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        lVar2 = *param_1;
        puVar5 = (undefined8 *)(lVar2 + uVar9 * 0x18);
        uVar3 = puVar5[1];
        puVar1 = (undefined8 *)(lVar4 + uVar9 * 0x18);
        *puVar1 = *puVar5;
        puVar1[1] = uVar3;
        *(undefined8 *)(lVar4 + 0x10 + uVar9 * 0x18) = *(undefined8 *)(lVar2 + 0x10 + uVar9 * 0x18);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar4;
    }
    uVar10 = *(uint *)((longlong)param_1 + 0xc);
    uVar9 = (ulonglong)uVar10;
    while ((uint)uVar8 < uVar10) {
      lVar4 = *param_1;
      uVar10 = (int)uVar9 - 1;
      uVar11 = (ulonglong)uVar10;
      puVar5 = (undefined8 *)(lVar4 + uVar11 * 0x18);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + uVar9 * 0x18);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      *(undefined8 *)(lVar4 + 0x10 + uVar9 * 0x18) = *(undefined8 *)(lVar4 + 0x10 + uVar11 * 0x18);
      uVar9 = uVar11;
    }
    *(ulonglong *)(*param_1 + uVar8 * 0x18) = uVar6;
    *(uint *)(*param_1 + 8 + uVar8 * 0x18) = *param_2;
    puVar5 = FUN_1800c2c34((longlong)param_1,*param_2);
    *(undefined8 **)(*param_1 + 0x10 + uVar8 * 0x18) = puVar5;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)(*param_1 + 0x10 + uVar8 * 0x18);
}

