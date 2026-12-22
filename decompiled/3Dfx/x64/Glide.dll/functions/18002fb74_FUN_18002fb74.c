/*
 * FUN_18002fb74 at 18002fb74
 * undefined __fastcall FUN_18002fb74(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18002fb74-18002fc78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002fb74(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar11 = (ulonglong)param_2;
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar9 = thunk_FUN_18005c7c4(SUB168(ZEXT816(0x30) * ZEXT416((uint)((int)param_1[1] * 2)),0)),
     lVar9 != 0)) {
    for (uVar10 = 0; (uint)uVar10 < *(uint *)(param_1 + 1); uVar10 = (ulonglong)((uint)uVar10 + 1))
    {
      lVar4 = *param_1;
      puVar1 = (undefined8 *)(lVar4 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + uVar10 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
    }
    FUN_18005c7e8((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar9;
  }
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = (ulonglong)uVar12;
  while (param_2 < uVar12) {
    lVar9 = *param_1;
    uVar12 = (int)uVar10 - 1;
    uVar13 = (ulonglong)uVar12;
    puVar1 = (undefined8 *)(lVar9 + uVar13 * 0x30);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(lVar9 + uVar10 * 0x30);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar1 = (undefined8 *)(lVar9 + 0x10 + uVar13 * 0x30);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x30);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar1 = (undefined8 *)(lVar9 + 0x20 + uVar13 * 0x30);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x30);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    uVar10 = uVar13;
  }
  uVar5 = *param_4;
  uVar6 = param_4[1];
  uVar7 = param_4[2];
  uVar8 = param_4[3];
  *(undefined8 *)(*param_1 + uVar11 * 0x30) = param_3;
  lVar9 = *param_1;
  puVar1 = (undefined8 *)(lVar9 + 8 + uVar11 * 0x30);
  *puVar1 = uVar5;
  puVar1[1] = uVar6;
  puVar1 = (undefined8 *)(lVar9 + 0x18 + uVar11 * 0x30);
  *puVar1 = uVar7;
  puVar1[1] = uVar8;
  iVar3 = *(int *)param_1[2];
  *(int *)param_1[2] = iVar3 + 1;
  *(int *)(*param_1 + 0x28 + uVar11 * 0x30) = iVar3;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

