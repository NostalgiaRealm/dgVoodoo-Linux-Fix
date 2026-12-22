/*
 * FUN_180050eb4 at 180050eb4
 * undefined __fastcall FUN_180050eb4(longlong * param_1, uint param_2, undefined8 param_3, undefined4 * param_4, undefined8 * param_5)
 * Address ranges: 180050eb4-180050fba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050eb4(longlong *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  uVar9 = (ulonglong)param_2;
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar6 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar6 = 0x10;
    }
    lVar7 = thunk_FUN_1800f9ccc(uVar6 * 0x18 + 0x7f);
    if (lVar7 != 0) {
      uVar10 = lVar7 + 0x7fU & 0xffffffffffffff80;
      for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 2); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
        lVar4 = param_1[1];
        puVar1 = (undefined8 *)(lVar4 + uVar8 * 0x18);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(uVar10 + uVar8 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(uVar10 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x18)
        ;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar7;
      param_1[1] = uVar10;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar6;
    }
  }
  uVar11 = *(uint *)(param_1 + 2);
  uVar6 = (ulonglong)uVar11;
  if (*(uint *)((longlong)param_1 + 0x14) != uVar11) {
    while (param_2 < uVar11) {
      lVar7 = param_1[1];
      uVar11 = (int)uVar6 - 1;
      uVar8 = (ulonglong)uVar11;
      puVar1 = (undefined8 *)(lVar7 + uVar8 * 0x18);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar7 + 0x10 + uVar6 * 0x18) = *(undefined8 *)(lVar7 + 0x10 + uVar8 * 0x18);
      uVar6 = uVar8;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined4 *)(param_1[1] + 8 + uVar9 * 0x18) = *param_4;
    *(undefined8 *)(param_1[1] + 0x10 + uVar9 * 0x18) = *param_5;
    *(undefined8 *)(param_1[1] + uVar9 * 0x18) = param_3;
  }
  return;
}

