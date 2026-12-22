/*
 * FUN_1800558ec at 1800558ec
 * undefined __fastcall FUN_1800558ec(longlong * param_1, uint param_2, undefined8 * param_3, undefined8 * param_4)
 * Address ranges: 1800558ec-180055a0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800558ec(longlong *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar5 = 0x10;
    }
    lVar6 = thunk_FUN_1800f9ccc((ulonglong)uVar5 << 6);
    if (lVar6 != 0) {
      for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        lVar7 = param_1[1];
        lVar8 = uVar9 * 0x40;
        uVar4 = ((undefined8 *)(lVar7 + lVar8))[1];
        *(undefined8 *)(lVar6 + lVar8) = *(undefined8 *)(lVar7 + lVar8);
        ((undefined8 *)(lVar6 + lVar8))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar8);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar8);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x20 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar8);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x30 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar6;
      param_1[1] = lVar6;
      *(uint *)((longlong)param_1 + 0x14) = uVar5;
    }
  }
  uVar5 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar5) {
    while (param_2 < uVar5) {
      lVar6 = param_1[1];
      lVar8 = (ulonglong)uVar5 * 0x40;
      lVar7 = (ulonglong)(uVar5 - 1) * 0x40;
      uVar4 = ((undefined8 *)(lVar6 + lVar7))[1];
      *(undefined8 *)(lVar6 + lVar8) = *(undefined8 *)(lVar6 + lVar7);
      ((undefined8 *)(lVar6 + lVar8))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + 0x20 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + 0x30 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar5 = uVar5 - 1;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar6 = param_1[1];
    uVar4 = param_3[1];
    lVar7 = (ulonglong)param_2 * 0x40;
    *(undefined8 *)(lVar7 + lVar6) = *param_3;
    ((undefined8 *)(lVar7 + lVar6))[1] = uVar4;
    lVar6 = param_1[1];
    uVar4 = param_4[1];
    puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar6);
    *puVar1 = *param_4;
    puVar1[1] = uVar4;
    uVar4 = param_4[3];
    puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar6);
    *puVar1 = param_4[2];
    puVar1[1] = uVar4;
    uVar4 = param_4[5];
    puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar6);
    *puVar1 = param_4[4];
    puVar1[1] = uVar4;
  }
  return;
}

