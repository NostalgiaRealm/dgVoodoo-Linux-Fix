/*
 * FUN_18003ea18 at 18003ea18
 * longlong __fastcall FUN_18003ea18(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003ea18-18003ebdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003ea18(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar14 = 0;
  uVar11 = *(uint *)(param_1[3] + 0x10);
  if (uVar11 != 0) {
    lVar7 = *(longlong *)(param_1[3] + 8);
    uVar13 = uVar11;
    do {
      uVar9 = uVar13 + uVar14 >> 1;
      uVar15 = *(ulonglong *)(lVar7 + (ulonglong)uVar9 * 0x20);
      uVar6 = uVar9;
      if (uVar15 <= param_2) {
        if (param_2 <= uVar15) break;
        uVar14 = uVar9 + 1;
        uVar6 = uVar13;
        uVar9 = uVar14;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar14);
    if (((uVar9 != uVar11) && (*(ulonglong *)((ulonglong)uVar9 * 0x20 + lVar7) == param_2)) &&
       (lVar7 = ((ulonglong)uVar9 * 0x20 | 0x10) + lVar7, lVar7 != 0)) {
      return lVar7;
    }
  }
  (**(code **)*param_1)(param_1,&local_58,param_2);
  plVar4 = (longlong *)param_1[3];
  uVar14 = 0;
  uVar13 = 0;
  uVar11 = *(uint *)(plVar4 + 2);
  if (uVar11 != 0) {
    do {
      uVar13 = uVar11 + uVar14 >> 1;
      uVar15 = *(ulonglong *)(plVar4[1] + (ulonglong)uVar13 * 0x20);
      uVar6 = uVar13;
      if (uVar15 <= param_2) {
        if (param_2 <= uVar15) break;
        uVar14 = uVar13 + 1;
        uVar13 = uVar14;
        uVar6 = uVar11;
      }
      uVar11 = uVar6;
    } while (uVar11 != uVar14);
  }
  uVar15 = (ulonglong)uVar13;
  if ((uVar13 == *(uint *)(plVar4 + 2)) || (*(ulonglong *)(uVar15 * 0x20 + plVar4[1]) != param_2)) {
    iVar3 = *(int *)((longlong)plVar4 + 0x14);
    if (iVar3 == (int)plVar4[2]) {
      uVar14 = iVar3 * 2;
      if (iVar3 == 0) {
        uVar14 = 0x10;
      }
      lVar7 = thunk_FUN_1800f9ccc((ulonglong)uVar14 << 5);
      if (lVar7 != 0) {
        for (uVar12 = 0; (uint)uVar12 < *(uint *)(plVar4 + 2);
            uVar12 = (ulonglong)((uint)uVar12 + 1)) {
          lVar8 = plVar4[1];
          lVar10 = uVar12 * 0x20;
          puVar2 = (undefined8 *)(lVar8 + lVar10);
          uVar5 = puVar2[1];
          *(undefined8 *)(lVar7 + lVar10) = *puVar2;
          ((undefined8 *)(lVar7 + lVar10))[1] = uVar5;
          puVar2 = (undefined8 *)(lVar8 + 0x10 + lVar10);
          uVar5 = puVar2[1];
          puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar10);
          *puVar1 = *puVar2;
          puVar1[1] = uVar5;
        }
        FUN_1800f9cf0((LPVOID)*plVar4);
        *plVar4 = lVar7;
        plVar4[1] = lVar7;
        *(uint *)((longlong)plVar4 + 0x14) = uVar14;
      }
    }
    uVar14 = *(uint *)(plVar4 + 2);
    if (*(uint *)((longlong)plVar4 + 0x14) != uVar14) {
      while (uVar13 < uVar14) {
        lVar7 = plVar4[1];
        lVar8 = (ulonglong)(uVar14 - 1) * 0x20;
        puVar2 = (undefined8 *)(lVar7 + lVar8);
        uVar5 = puVar2[1];
        puVar1 = (undefined8 *)(lVar7 + (ulonglong)uVar14 * 0x20);
        *puVar1 = *puVar2;
        puVar1[1] = uVar5;
        puVar2 = (undefined8 *)(lVar7 + 0x10 + lVar8);
        uVar5 = puVar2[1];
        puVar1 = (undefined8 *)(lVar7 + 0x10 + (ulonglong)uVar14 * 0x20);
        *puVar1 = *puVar2;
        puVar1[1] = uVar5;
        uVar14 = uVar14 - 1;
      }
      *(int *)(plVar4 + 2) = (int)plVar4[2] + 1;
      lVar7 = uVar15 * 0x20;
      *(ulonglong *)(lVar7 + 8 + plVar4[1]) = param_2;
      puVar2 = (undefined8 *)(lVar7 + 0x10 + plVar4[1]);
      *puVar2 = local_58;
      puVar2[1] = uStack_50;
      *(ulonglong *)(lVar7 + plVar4[1]) = param_2;
    }
  }
  else {
    puVar2 = (undefined8 *)(uVar15 * 0x20 + 0x10 + plVar4[1]);
    *puVar2 = local_58;
    puVar2[1] = uStack_50;
  }
  return (uVar15 * 0x20 | 0x10) + plVar4[1];
}

