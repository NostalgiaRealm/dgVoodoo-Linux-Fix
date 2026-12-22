/*
 * FUN_180057ec8 at 180057ec8
 * undefined __fastcall FUN_180057ec8(longlong * param_1, uint param_2, undefined8 param_3, undefined4 * param_4, undefined8 * param_5)
 * Address ranges: 180057ec8-180057fca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057ec8(longlong *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar1 = *(int *)((longlong)param_1 + 0x14);
  if (iVar1 == (int)param_1[2]) {
    uVar3 = (ulonglong)(uint)(iVar1 * 2);
    if (iVar1 == 0) {
      uVar3 = 0x10;
    }
    lVar2 = thunk_FUN_1800f9ccc(uVar3 * 0x2e0);
    if (lVar2 != 0) {
      for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 2); uVar5 = (ulonglong)((uint)uVar5 + 1)) {
        FUN_1800fa6b0((undefined8 *)(uVar5 * 0x2e0 + lVar2),
                      (undefined8 *)(uVar5 * 0x2e0 + param_1[1]),0x2e0);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar4) {
    while (param_2 < uVar4) {
      uVar3 = (ulonglong)uVar4;
      uVar4 = uVar4 - 1;
      FUN_1800fa6b0((undefined8 *)(uVar3 * 0x2e0 + param_1[1]),
                    (undefined8 *)((ulonglong)uVar4 * 0x2e0 + param_1[1]),0x2e0);
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar2 = (ulonglong)param_2 * 0x2e0;
    *(undefined4 *)(lVar2 + 8 + param_1[1]) = *param_4;
    FUN_1800fa6b0((undefined8 *)(param_1[1] + 0x10 + lVar2),param_5,0x2d0);
    *(undefined8 *)(lVar2 + param_1[1]) = param_3;
  }
  return;
}

