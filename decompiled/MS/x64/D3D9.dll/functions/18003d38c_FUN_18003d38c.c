/*
 * FUN_18003d38c at 18003d38c
 * undefined __fastcall FUN_18003d38c(longlong * param_1, ulonglong param_2, ulonglong param_3, undefined8 param_4)
 * Address ranges: 18003d38c-18003d4e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d38c(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  uVar8 = 0;
  uVar11 = 0;
  uVar12 = *(uint *)(param_1 + 2);
  if (uVar12 != 0) {
    lVar7 = param_1[1];
    do {
      uVar10 = uVar12 + uVar8 >> 1;
      uVar11 = (ulonglong)uVar10;
      uVar6 = *(ulonglong *)(lVar7 + 8 + uVar11 * 0x18);
      if ((uVar6 <= param_3) &&
         ((uVar6 != param_3 || (*(ulonglong *)(lVar7 + uVar11 * 0x18) <= param_2)))) {
        if ((param_3 <= uVar6) &&
           ((uVar6 != param_3 || (param_2 <= *(ulonglong *)(lVar7 + uVar11 * 0x18))))) break;
        uVar8 = uVar10 + 1;
        uVar11 = (ulonglong)uVar8;
        uVar10 = uVar12;
      }
      uVar12 = uVar10;
    } while (uVar12 != uVar8);
  }
  if ((((uint)uVar11 == *(uint *)(param_1 + 2)) ||
      (lVar7 = param_1[1], *(ulonglong *)(lVar7 + uVar11 * 0x18) != param_2)) ||
     (*(ulonglong *)(lVar7 + 8 + uVar11 * 0x18) != param_3)) {
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    if (iVar3 == (int)param_1[2]) {
      uVar6 = (ulonglong)(uint)(iVar3 * 2);
      if (iVar3 == 0) {
        uVar6 = 0x10;
      }
      lVar7 = thunk_FUN_1800f9ccc(uVar6 * 0x18);
      if (lVar7 != 0) {
        for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1))
        {
          lVar4 = param_1[1];
          puVar1 = (undefined8 *)(lVar4 + uVar9 * 0x18);
          uVar5 = puVar1[1];
          puVar2 = (undefined8 *)(lVar7 + uVar9 * 0x18);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          *(undefined8 *)(lVar7 + 0x10 + uVar9 * 0x18) =
               *(undefined8 *)(lVar4 + 0x10 + uVar9 * 0x18);
        }
        FUN_1800f9cf0((LPVOID)*param_1);
        *param_1 = lVar7;
        param_1[1] = lVar7;
        *(int *)((longlong)param_1 + 0x14) = (int)uVar6;
      }
    }
    uVar12 = *(uint *)(param_1 + 2);
    uVar6 = (ulonglong)uVar12;
    if (*(uint *)((longlong)param_1 + 0x14) != uVar12) {
      while ((uint)uVar11 < uVar12) {
        lVar7 = param_1[1];
        uVar12 = (int)uVar6 - 1;
        uVar9 = (ulonglong)uVar12;
        puVar1 = (undefined8 *)(lVar7 + uVar9 * 0x18);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar7 + 0x10 + uVar6 * 0x18) = *(undefined8 *)(lVar7 + 0x10 + uVar9 * 0x18);
        uVar6 = uVar9;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      lVar7 = param_1[1];
      *(ulonglong *)(lVar7 + uVar11 * 0x18) = param_2;
      *(ulonglong *)(lVar7 + 8 + uVar11 * 0x18) = param_3;
      *(undefined8 *)(param_1[1] + 0x10 + uVar11 * 0x18) = param_4;
    }
  }
  else {
    *(undefined8 *)(lVar7 + 0x10 + uVar11 * 0x18) = param_4;
  }
  return;
}

