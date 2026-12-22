/*
 * FUN_180042a88 at 180042a88
 * undefined __fastcall FUN_180042a88(longlong * param_1, longlong param_2)
 * Address ranges: 180042a88-180042b25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042a88(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
  while ((int)uVar3 != 0) {
    lVar1 = param_1[3];
    uVar3 = (ulonglong)((int)uVar3 - 1);
    plVar2 = *(longlong **)(lVar1 + 0x10 + uVar3 * 0x18);
    uVar4 = *(uint *)(plVar2 + 1);
    while (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      if (*(longlong *)(*plVar2 + 0x38 + (ulonglong)uVar4 * 0xa8) == param_2) {
        FUN_18004404c(*param_1,*(ulonglong *)(*plVar2 + 0xa0 + (ulonglong)uVar4 * 0xa8),
                      &LAB_180042d08,'\x01');
        FUN_1800430ec(plVar2,uVar4);
        *(int *)(param_1 + 5) = (int)param_1[5] + -1;
      }
    }
    if ((int)plVar2[1] == 0) {
      FUN_180042da0(param_1 + 3,(ulonglong *)(lVar1 + 8 + uVar3 * 0x18));
    }
  }
  return;
}

