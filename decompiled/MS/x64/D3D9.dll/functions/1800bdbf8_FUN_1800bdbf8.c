/*
 * FUN_1800bdbf8 at 1800bdbf8
 * undefined __fastcall FUN_1800bdbf8(longlong * param_1, ulonglong * param_2)
 * Address ranges: 1800bdbf8-1800bddcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bdbf8(longlong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  uint uVar11;
  uint uVar12;
  longlong *local_res8;
  ulonglong uVar10;
  
  uVar11 = *(uint *)(param_1 + 2);
  uVar12 = 0;
  if (uVar11 != 0) {
    uVar2 = param_2[0x110];
    lVar3 = param_1[1];
    uVar9 = uVar11;
    do {
      uVar8 = uVar9 + uVar12 >> 1;
      uVar10 = (ulonglong)uVar8;
      uVar4 = *(ulonglong *)(lVar3 + uVar10 * 0x18);
      if (uVar4 <= uVar2) {
        if (uVar2 <= uVar4) break;
        uVar12 = uVar8 + 1;
        uVar10 = (ulonglong)uVar12;
        uVar8 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar9 != uVar12);
    if ((((uint)uVar10 != uVar11) &&
        (plVar7 = (longlong *)(uVar10 * 3), *(ulonglong *)(lVar3 + uVar10 * 0x18) == uVar2)) &&
       (puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar10 * 0x18), puVar1 != (undefined8 *)0x0)) {
      plVar5 = (longlong *)*puVar1;
      goto LAB_1800bdd17;
    }
  }
  plVar7 = (longlong *)&DAT_00000010;
  plVar5 = (longlong *)FUN_1800f9ccc(0x10);
  if (plVar5 == (longlong *)0x0) {
    plVar5 = (longlong *)0x0;
  }
  else {
    *plVar5 = 0;
    plVar5[1] = 0;
    uVar9 = 0;
    uVar11 = *(uint *)(param_1 + 2);
    uVar12 = 0;
    uVar2 = param_2[0x110];
    local_res8 = plVar5;
    if (uVar11 != 0) {
      lVar3 = param_1[1];
      uVar12 = uVar11;
      do {
        uVar8 = uVar12 + uVar9 >> 1;
        uVar10 = (ulonglong)uVar8;
        uVar4 = *(ulonglong *)(lVar3 + uVar10 * 0x18);
        if (uVar4 <= uVar2) {
          if (uVar2 <= uVar4) break;
          uVar9 = uVar8 + 1;
          uVar10 = (ulonglong)uVar9;
          uVar8 = uVar12;
        }
        uVar12 = uVar8;
      } while (uVar12 != uVar9);
      uVar12 = (uint)uVar10;
      if ((uVar12 != uVar11) &&
         (plVar7 = (longlong *)(uVar10 * 3), *(ulonglong *)(lVar3 + uVar10 * 0x18) == uVar2)) {
        *(longlong **)(lVar3 + 0x10 + uVar10 * 0x18) = plVar5;
        goto LAB_1800bdd17;
      }
    }
    plVar7 = param_1;
    FUN_1800be660(param_1,uVar12,uVar2,param_2 + 0x110,&local_res8);
    plVar5 = local_res8;
  }
LAB_1800bdd17:
  if ((plVar5 == (longlong *)0x0) ||
     (uVar6 = FUN_1800be4a8(plVar5,param_2), plVar7 = plVar5, (char)uVar6 == '\0')) {
    FUN_1800bd5a8(plVar7,(longlong)param_2);
  }
  uVar12 = *(uint *)(param_1 + 6);
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar2 = *param_2;
    do {
      uVar9 = uVar12 + uVar11 >> 1;
      uVar4 = *(ulonglong *)(param_1[5] + (ulonglong)uVar9 * 0x898);
      uVar8 = uVar9;
      if (uVar4 <= uVar2) {
        if (uVar2 <= uVar4) break;
        uVar11 = uVar9 + 1;
        uVar8 = uVar12;
        uVar9 = uVar11;
      }
      uVar12 = uVar8;
    } while (uVar12 != uVar11);
    if ((uVar9 != *(uint *)(param_1 + 6)) &&
       (*(ulonglong *)((ulonglong)uVar9 * 0x898 + param_1[5]) == uVar2)) {
      while( true ) {
        uVar11 = uVar9 + 1;
        if (*(uint *)(param_1 + 6) <= uVar11) break;
        FUN_1800fa6b0((undefined8 *)((ulonglong)uVar9 * 0x898 + param_1[5]),
                      (undefined8 *)((ulonglong)uVar11 * 0x898 + param_1[5]),0x898);
        uVar9 = uVar11;
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
    }
  }
  return;
}

