/*
 * FUN_180045cdc at 180045cdc
 * undefined __fastcall FUN_180045cdc(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4, undefined8 * param_5)
 * Address ranges: 180045cdc-180045dd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045cdc(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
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
  uint uVar10;
  
  uVar9 = (ulonglong)param_2;
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar6 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar6 = 0x10;
    }
    lVar7 = thunk_FUN_18005c314(uVar6 * 0x18);
    if (lVar7 != 0) {
      for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 2); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
        lVar4 = param_1[1];
        puVar1 = (undefined8 *)(lVar4 + uVar8 * 0x18);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar7 + uVar8 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar7 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x18);
      }
      FUN_18005c338((LPVOID)*param_1);
      *param_1 = lVar7;
      param_1[1] = lVar7;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar6;
    }
  }
  uVar10 = *(uint *)(param_1 + 2);
  uVar6 = (ulonglong)uVar10;
  if (*(uint *)((longlong)param_1 + 0x14) != uVar10) {
    while (param_2 < uVar10) {
      lVar7 = param_1[1];
      uVar10 = (int)uVar6 - 1;
      uVar8 = (ulonglong)uVar10;
      puVar1 = (undefined8 *)(lVar7 + uVar8 * 0x18);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar7 + 0x10 + uVar6 * 0x18) = *(undefined8 *)(lVar7 + 0x10 + uVar8 * 0x18);
      uVar6 = uVar8;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined8 *)(param_1[1] + 8 + uVar9 * 0x18) = *param_4;
    *(undefined8 *)(param_1[1] + 0x10 + uVar9 * 0x18) = *param_5;
    *(undefined8 *)(param_1[1] + uVar9 * 0x18) = param_3;
  }
  return;
}

