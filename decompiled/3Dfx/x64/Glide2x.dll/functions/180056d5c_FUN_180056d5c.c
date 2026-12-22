/*
 * FUN_180056d5c at 180056d5c
 * undefined8 __fastcall FUN_180056d5c(longlong * param_1, longlong * param_2)
 * Address ranges: 180056d5c-180056ef1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180056d5c(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar10 = 0;
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = ((longlong)*(int *)((longlong)param_2 + 0x14) + param_2[1] << 0x20 |
          (ulonglong)*(uint *)(param_2 + 2)) + *param_2;
  uVar7 = 0;
  if (uVar12 != 0) {
    do {
      uVar9 = uVar12 + uVar7 >> 1;
      uVar10 = (ulonglong)uVar9;
      uVar11 = *(ulonglong *)(*param_1 + uVar10 * 0x28);
      if (uVar11 <= uVar8) {
        if (uVar8 <= uVar11) break;
        uVar7 = uVar9 + 1;
        uVar10 = (ulonglong)uVar7;
        uVar9 = uVar12;
      }
      uVar12 = uVar9;
    } while (uVar12 != uVar7);
  }
  if (((uint)uVar10 == *(uint *)((longlong)param_1 + 0xc)) ||
     (lVar6 = *param_1, *(ulonglong *)(lVar6 + uVar10 * 0x28) != uVar8)) {
    if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
       (lVar6 = thunk_FUN_18005c314((ulonglong)(uint)((int)param_1[1] * 2) * 0x28), lVar6 != 0)) {
      for (uVar11 = 0; (uint)uVar11 < *(uint *)(param_1 + 1); uVar11 = (ulonglong)((uint)uVar11 + 1)
          ) {
        lVar4 = *param_1;
        puVar1 = (undefined8 *)(lVar4 + uVar11 * 0x28);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + uVar11 * 0x28);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar11 * 0x28);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x10 + uVar11 * 0x28);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar6 + 0x20 + uVar11 * 0x28) =
             *(undefined8 *)(lVar4 + 0x20 + uVar11 * 0x28);
      }
      FUN_18005c338((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar6;
    }
    uVar12 = *(uint *)((longlong)param_1 + 0xc);
    uVar11 = (ulonglong)uVar12;
    while ((uint)uVar10 < uVar12) {
      lVar6 = *param_1;
      uVar12 = (int)uVar11 - 1;
      uVar13 = (ulonglong)uVar12;
      puVar1 = (undefined8 *)(lVar6 + uVar13 * 0x28);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + uVar11 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar6 + 0x10 + uVar13 * 0x28);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + 0x10 + uVar11 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar6 + 0x20 + uVar11 * 0x28) = *(undefined8 *)(lVar6 + 0x20 + uVar13 * 0x28);
      uVar11 = uVar13;
    }
    FUN_180056ef4(param_1,uVar10,uVar8,param_2);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  else if (((*param_2 != *(longlong *)(lVar6 + 8 + uVar10 * 0x28)) ||
           (param_2[1] != *(longlong *)(lVar6 + 0x10 + uVar10 * 0x28))) ||
          (param_2[2] != *(longlong *)(lVar6 + 0x18 + uVar10 * 0x28))) {
    plVar3 = *(longlong **)(lVar6 + 0x20 + uVar10 * 0x28);
    FUN_180041c8c(param_1[2],(ulonglong)plVar3,(undefined *)0x0,'\x01');
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_180056ef4(param_1,uVar10,uVar8,param_2);
  }
  return *(undefined8 *)(*param_1 + 0x20 + uVar10 * 0x28);
}

