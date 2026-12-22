/*
 * FUN_18000adb0 at 18000adb0
 * longlong __fastcall FUN_18000adb0(longlong * param_1, uint * param_2)
 * Address ranges: 18000adb0-18000aed5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000adb0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)((longlong)param_1 + 0xc);
  uVar4 = 0;
  uVar5 = (ulonglong)*param_2;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      uVar6 = uVar7 + uVar4 >> 1;
      uVar3 = *(ulonglong *)(*param_1 + (ulonglong)uVar6 * 0x260);
      uVar1 = uVar6;
      if (uVar3 <= uVar5) {
        if (uVar5 <= uVar3) break;
        uVar4 = uVar6 + 1;
        uVar1 = uVar7;
        uVar6 = uVar4;
      }
      uVar7 = uVar1;
    } while (uVar7 != uVar4);
  }
  if ((uVar6 == *(uint *)((longlong)param_1 + 0xc)) ||
     (*(ulonglong *)((ulonglong)uVar6 * 0x260 + *param_1) != uVar5)) {
    if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
       (lVar2 = thunk_FUN_1800f9ccc((ulonglong)(uint)((int)param_1[1] * 2) * 0x260), lVar2 != 0)) {
      for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 1); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
        FUN_1800fa6b0((undefined8 *)(uVar3 * 0x260 + lVar2),(undefined8 *)(uVar3 * 0x260 + *param_1)
                      ,0x260);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar2;
    }
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    while (uVar6 < uVar4) {
      uVar3 = (ulonglong)uVar4;
      uVar4 = uVar4 - 1;
      FUN_1800fa6b0((undefined8 *)(uVar3 * 0x260 + *param_1),
                    (undefined8 *)((ulonglong)uVar4 * 0x260 + *param_1),0x260);
    }
    FUN_18000aed8(param_1,(ulonglong)uVar6,uVar5,param_2);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return ((ulonglong)uVar6 * 0x260 | 0xc) + *param_1;
}

