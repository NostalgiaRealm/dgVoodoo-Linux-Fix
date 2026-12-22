/*
 * FUN_18002ff7c at 18002ff7c
 * undefined8 __fastcall FUN_18002ff7c(longlong * param_1, undefined8 * param_2)
 * Address ranges: 18002ff7c-18003009b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18002ff7c(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar7 = 0;
  uVar11 = 0;
  uVar10 = CONCAT44(*(undefined4 *)param_2,*(undefined4 *)((longlong)param_2 + 4));
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  if (uVar12 != 0) {
    do {
      uVar11 = uVar12 + uVar7 >> 1;
      uVar9 = *(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x20);
      uVar4 = uVar11;
      if (uVar9 <= uVar10) {
        if (uVar10 <= uVar9) break;
        uVar7 = uVar11 + 1;
        uVar4 = uVar12;
        uVar11 = uVar7;
      }
      uVar12 = uVar4;
    } while (uVar12 != uVar7);
  }
  if ((uVar11 == *(uint *)((longlong)param_1 + 0xc)) ||
     (*(ulonglong *)((ulonglong)uVar11 * 0x20 + *param_1) != uVar10)) {
    if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
       (lVar5 = thunk_FUN_18005c314(SUB168(ZEXT816(0x20) * ZEXT416((uint)((int)param_1[1] * 2)),0)),
       lVar5 != 0)) {
      for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 1); uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        lVar6 = *param_1;
        lVar8 = uVar9 * 0x20;
        puVar1 = (undefined8 *)(lVar6 + lVar8);
        uVar3 = puVar1[1];
        *(undefined8 *)(lVar8 + lVar5) = *puVar1;
        ((undefined8 *)(lVar8 + lVar5))[1] = uVar3;
        puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar8);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x10 + lVar5);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
      }
      FUN_18005c338((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar5;
    }
    uVar7 = *(uint *)((longlong)param_1 + 0xc);
    while (uVar11 < uVar7) {
      lVar5 = *param_1;
      lVar6 = (ulonglong)(uVar7 - 1) * 0x20;
      puVar1 = (undefined8 *)(lVar5 + lVar6);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + (ulonglong)uVar7 * 0x20);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar6);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x10 + (ulonglong)uVar7 * 0x20);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      uVar7 = uVar7 - 1;
    }
    FUN_180030570(param_1,uVar11,uVar10,param_2);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)((ulonglong)uVar11 * 0x20 + 0x18 + *param_1);
}

