/*
 * FUN_18000613c at 18000613c
 * undefined __fastcall FUN_18000613c(undefined8 param_1, longlong param_2, longlong param_3, uint param_4, uint param_5, uint param_6, uint param_7, int param_8, uint param_9, longlong param_10, longlong param_11)
 * Address ranges: 18000613c-1800062b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000613c(undefined8 param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
                  uint param_6,uint param_7,int param_8,uint param_9,longlong param_10,
                  longlong param_11)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar4;
  
  for (uVar2 = 0; (uint)uVar2 < param_9; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    lVar7 = uVar2 * 0x10;
    uVar1 = *(uint *)(lVar7 + 4 + param_10);
    uVar9 = *(uint *)(lVar7 + param_10) / param_6;
    uVar3 = uVar1;
    uVar8 = uVar9;
    if (param_11 != 0) {
      uVar3 = *(uint *)(param_11 + 4 + uVar2 * 8);
      uVar8 = *(uint *)(param_11 + uVar2 * 8) / param_6;
    }
    uVar4 = (ulonglong)(*(int *)(lVar7 + 0xc + param_10) - uVar1) / (ulonglong)param_7;
    puVar6 = (undefined8 *)
             ((ulonglong)(uVar9 * param_8) + (ulonglong)((uVar1 / param_7) * param_4) + param_2);
    puVar5 = (undefined8 *)
             ((ulonglong)(uVar8 * param_8) + param_3 + (ulonglong)((uVar3 / param_7) * param_5));
    uVar1 = ((uint)(*(int *)(lVar7 + 8 + param_10) - *(int *)(lVar7 + param_10)) / param_6) *
            param_8;
    if ((param_4 == uVar1) && (param_5 == uVar1)) {
      FUN_1800fa6b0(puVar5,puVar6,(ulonglong)(uVar1 * (int)uVar4));
    }
    else if ((int)uVar4 != 0) {
      do {
        FUN_1800fa6b0(puVar5,puVar6,(ulonglong)uVar1);
        puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)param_4);
        puVar5 = (undefined8 *)((longlong)puVar5 + (ulonglong)param_5);
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 != 0);
    }
  }
  return;
}

