/*
 * FUN_18008d01c at 18008d01c
 * undefined __fastcall FUN_18008d01c(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18008d01c-18008d11f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008d01c(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar5 = thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x48) * ZEXT416((uint)((int)param_1[1] * 2)),0)),
     lVar5 != 0)) {
    for (uVar6 = 0; (uint)uVar6 < *(uint *)(param_1 + 1); uVar6 = (ulonglong)((uint)uVar6 + 1)) {
      lVar3 = *param_1;
      puVar1 = (undefined8 *)(lVar3 + uVar6 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + uVar6 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar6 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar6 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar3 + 0x20 + uVar6 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x20 + uVar6 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar3 + 0x30 + uVar6 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x30 + uVar6 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar5 + 0x40 + uVar6 * 0x48) = *(undefined8 *)(lVar3 + 0x40 + uVar6 * 0x48);
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar5;
  }
  uVar7 = *(uint *)((longlong)param_1 + 0xc);
  uVar6 = (ulonglong)uVar7;
  while (param_2 < uVar7) {
    lVar5 = *param_1;
    uVar7 = (int)uVar6 - 1;
    uVar8 = (ulonglong)uVar7;
    puVar1 = (undefined8 *)(lVar5 + uVar8 * 0x48);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + uVar6 * 0x48);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    puVar1 = (undefined8 *)(lVar5 + 0x10 + uVar8 * 0x48);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar6 * 0x48);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar8 * 0x48);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + 0x20 + uVar6 * 0x48);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    puVar1 = (undefined8 *)(lVar5 + 0x30 + uVar8 * 0x48);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + 0x30 + uVar6 * 0x48);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    *(undefined8 *)(lVar5 + 0x40 + uVar6 * 0x48) = *(undefined8 *)(lVar5 + 0x40 + uVar8 * 0x48);
    uVar6 = uVar8;
  }
  FUN_18008d120(param_1,(ulonglong)param_2,param_3,param_4);
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

