/*
 * FUN_18001e240 at 18001e240
 * undefined __fastcall FUN_18001e240(longlong * param_1, uint param_2, undefined8 param_3, undefined4 * param_4, undefined8 * param_5)
 * Address ranges: 18001e240-18001e47d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e240(longlong *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar5 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar5 = 0x10;
    }
    lVar6 = thunk_FUN_1800f9ccc(uVar5 * 0xa0 + 0xf);
    if (lVar6 != 0) {
      uVar10 = lVar6 + 0xfU & 0xfffffffffffffff0;
      for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 2); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
        lVar7 = param_1[1];
        lVar9 = uVar8 * 0xa0;
        uVar4 = ((undefined8 *)(lVar9 + lVar7))[1];
        *(undefined8 *)(lVar9 + uVar10) = *(undefined8 *)(lVar9 + lVar7);
        ((undefined8 *)(lVar9 + uVar10))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x30 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x30 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x40 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x40 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x50 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x50 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x60 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x60 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x70 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x70 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x80 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x80 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x90 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x90 + uVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar6;
      param_1[1] = uVar10;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar5;
    }
  }
  uVar11 = *(uint *)(param_1 + 2);
  uVar5 = (ulonglong)uVar11;
  if (*(uint *)((longlong)param_1 + 0x14) != uVar11) {
    while (param_2 < uVar11) {
      lVar6 = param_1[1];
      uVar11 = (int)uVar5 - 1;
      lVar9 = uVar5 * 0xa0;
      lVar7 = (ulonglong)uVar11 * 0xa0;
      uVar4 = ((undefined8 *)(lVar7 + lVar6))[1];
      *(undefined8 *)(lVar9 + lVar6) = *(undefined8 *)(lVar7 + lVar6);
      ((undefined8 *)(lVar9 + lVar6))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x10 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x20 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x30 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x40 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x50 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x60 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x70 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x70 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x80 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x80 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x90 + lVar6);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x90 + lVar6);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar5 = (ulonglong)uVar11;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar7 = (ulonglong)param_2 * 0xa0;
    *(undefined4 *)(lVar7 + 0x10 + param_1[1]) = *param_4;
    lVar6 = param_1[1];
    uVar4 = param_5[1];
    puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar6);
    *puVar1 = *param_5;
    puVar1[1] = uVar4;
    uVar4 = param_5[3];
    puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar6);
    *puVar1 = param_5[2];
    puVar1[1] = uVar4;
    uVar4 = param_5[5];
    puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar6);
    *puVar1 = param_5[4];
    puVar1[1] = uVar4;
    uVar4 = param_5[7];
    puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar6);
    *puVar1 = param_5[6];
    puVar1[1] = uVar4;
    uVar4 = param_5[9];
    puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar6);
    *puVar1 = param_5[8];
    puVar1[1] = uVar4;
    uVar4 = param_5[0xb];
    puVar1 = (undefined8 *)(lVar7 + 0x70 + lVar6);
    *puVar1 = param_5[10];
    puVar1[1] = uVar4;
    uVar4 = param_5[0xd];
    puVar1 = (undefined8 *)(lVar7 + 0x80 + lVar6);
    *puVar1 = param_5[0xc];
    puVar1[1] = uVar4;
    uVar4 = param_5[0xf];
    puVar1 = (undefined8 *)(lVar7 + 0x90 + lVar6);
    *puVar1 = param_5[0xe];
    puVar1[1] = uVar4;
    *(undefined8 *)(lVar7 + param_1[1]) = param_3;
  }
  return;
}

