/*
 * FUN_18001a40c at 18001a40c
 * undefined __fastcall FUN_18001a40c(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18001a40c-18001a53c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a40c(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar4 = thunk_FUN_18005c314(SUB168(ZEXT816(0x40) * ZEXT416((uint)((int)param_1[1] * 2)),0)),
     lVar4 != 0)) {
    for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 1); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      lVar5 = *param_1;
      lVar7 = uVar8 * 0x40;
      uVar2 = ((undefined8 *)(lVar5 + lVar7))[1];
      *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar5 + lVar7);
      ((undefined8 *)(lVar4 + lVar7))[1] = uVar2;
      puVar6 = (undefined8 *)(lVar5 + 0x10 + lVar7);
      uVar2 = puVar6[1];
      puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar7);
      *puVar1 = *puVar6;
      puVar1[1] = uVar2;
      puVar6 = (undefined8 *)(lVar5 + 0x20 + lVar7);
      uVar2 = puVar6[1];
      puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar7);
      *puVar1 = *puVar6;
      puVar1[1] = uVar2;
      puVar6 = (undefined8 *)(lVar5 + 0x30 + lVar7);
      uVar2 = puVar6[1];
      puVar1 = (undefined8 *)(lVar4 + 0x30 + lVar7);
      *puVar1 = *puVar6;
      puVar1[1] = uVar2;
    }
    FUN_18005c338((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar4;
  }
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  while (param_2 < uVar3) {
    lVar4 = *param_1;
    lVar7 = (ulonglong)uVar3 * 0x40;
    lVar5 = (ulonglong)(uVar3 - 1) * 0x40;
    uVar2 = ((undefined8 *)(lVar4 + lVar5))[1];
    *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar5);
    ((undefined8 *)(lVar4 + lVar7))[1] = uVar2;
    puVar6 = (undefined8 *)(lVar4 + 0x10 + lVar5);
    uVar2 = puVar6[1];
    puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar7);
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
    puVar6 = (undefined8 *)(lVar4 + 0x20 + lVar5);
    uVar2 = puVar6[1];
    puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar7);
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
    puVar6 = (undefined8 *)(lVar4 + 0x30 + lVar5);
    uVar2 = puVar6[1];
    puVar1 = (undefined8 *)(lVar4 + 0x30 + lVar7);
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
    uVar3 = uVar3 - 1;
  }
  lVar5 = (ulonglong)param_2 * 0x40;
  *(undefined8 *)(lVar5 + *param_1) = param_3;
  uVar2 = param_4[1];
  lVar4 = *param_1;
  puVar6 = (undefined8 *)(lVar5 + 8 + lVar4);
  *puVar6 = *param_4;
  puVar6[1] = uVar2;
  uVar2 = param_4[3];
  puVar6 = (undefined8 *)(lVar5 + 0x18 + lVar4);
  *puVar6 = param_4[2];
  puVar6[1] = uVar2;
  uVar2 = *(undefined8 *)((longlong)param_4 + 0x24);
  puVar6 = (undefined8 *)(lVar5 + 0x24 + lVar4);
  *puVar6 = *(undefined8 *)((longlong)param_4 + 0x1c);
  puVar6[1] = uVar2;
  puVar6 = (undefined8 *)FUN_18005c314(0x2c);
  if (puVar6 != (undefined8 *)0x0) {
    uVar2 = param_4[1];
    *puVar6 = *param_4;
    puVar6[1] = uVar2;
    uVar2 = param_4[3];
    puVar6[2] = param_4[2];
    puVar6[3] = uVar2;
    uVar2 = *(undefined8 *)((longlong)param_4 + 0x24);
    *(undefined8 *)((longlong)puVar6 + 0x1c) = *(undefined8 *)((longlong)param_4 + 0x1c);
    *(undefined8 *)((longlong)puVar6 + 0x24) = uVar2;
  }
  *(undefined8 **)(lVar5 + 0x38 + *param_1) = puVar6;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

