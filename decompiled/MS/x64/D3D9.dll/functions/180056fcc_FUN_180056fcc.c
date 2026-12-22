/*
 * FUN_180056fcc at 180056fcc
 * longlong __fastcall FUN_180056fcc(longlong * param_1, ulonglong * param_2, undefined4 * param_3)
 * Address ranges: 180056fcc-18005712b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180056fcc(longlong *param_1,ulonglong *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = *(uint *)(param_1 + 2);
  uVar12 = 0;
  uVar4 = *param_2;
  uVar11 = 0;
  if (uVar13 != 0) {
    do {
      uVar10 = uVar13 + uVar12 >> 1;
      uVar11 = (ulonglong)uVar10;
      uVar7 = *(ulonglong *)(param_1[1] + uVar11 * 0x18);
      if (uVar7 <= uVar4) {
        if (uVar4 <= uVar7) break;
        uVar12 = uVar10 + 1;
        uVar11 = (ulonglong)uVar12;
        uVar10 = uVar13;
      }
      uVar13 = uVar10;
    } while (uVar13 != uVar12);
  }
  if (((uint)uVar11 == *(uint *)(param_1 + 2)) ||
     (*(ulonglong *)(param_1[1] + uVar11 * 0x18) != uVar4)) {
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    if (iVar3 == (int)param_1[2]) {
      uVar7 = (ulonglong)(uint)(iVar3 * 2);
      if (iVar3 == 0) {
        uVar7 = 0x10;
      }
      lVar8 = thunk_FUN_1800f9ccc(uVar7 * 0x18);
      if (lVar8 != 0) {
        for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1))
        {
          lVar5 = param_1[1];
          puVar1 = (undefined8 *)(lVar5 + uVar9 * 0x18);
          uVar6 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + uVar9 * 0x18);
          *puVar2 = *puVar1;
          puVar2[1] = uVar6;
          *(undefined8 *)(lVar8 + 0x10 + uVar9 * 0x18) =
               *(undefined8 *)(lVar5 + 0x10 + uVar9 * 0x18);
        }
        FUN_1800f9cf0((LPVOID)*param_1);
        *param_1 = lVar8;
        param_1[1] = lVar8;
        *(int *)((longlong)param_1 + 0x14) = (int)uVar7;
      }
    }
    uVar13 = *(uint *)(param_1 + 2);
    uVar7 = (ulonglong)uVar13;
    if (*(uint *)((longlong)param_1 + 0x14) != uVar13) {
      while ((uint)uVar11 < uVar13) {
        lVar8 = param_1[1];
        uVar13 = (int)uVar7 - 1;
        uVar9 = (ulonglong)uVar13;
        puVar1 = (undefined8 *)(lVar8 + uVar9 * 0x18);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + uVar7 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        *(undefined8 *)(lVar8 + 0x10 + uVar7 * 0x18) = *(undefined8 *)(lVar8 + 0x10 + uVar9 * 0x18);
        uVar7 = uVar9;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      *(ulonglong *)(param_1[1] + 8 + uVar11 * 0x18) = *param_2;
      *(undefined4 *)(param_1[1] + 0x10 + uVar11 * 0x18) = *param_3;
      *(ulonglong *)(param_1[1] + uVar11 * 0x18) = uVar4;
    }
  }
  else {
    *(undefined4 *)(param_1[1] + 0x10 + uVar11 * 0x18) = *param_3;
  }
  return param_1[1] + uVar11 * 0x18 + 8;
}

