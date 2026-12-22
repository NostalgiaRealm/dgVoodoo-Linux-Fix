/*
 * FUN_1800429c8 at 1800429c8
 * undefined __fastcall FUN_1800429c8(longlong * param_1, longlong param_2)
 * Address ranges: 1800429c8-180042a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800429c8(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
  while ((int)uVar6 != 0) {
    lVar1 = param_1[3];
    uVar6 = (ulonglong)((int)uVar6 - 1);
    plVar2 = *(longlong **)(lVar1 + 0x10 + uVar6 * 0x18);
    uVar5 = *(uint *)(plVar2 + 1);
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      lVar4 = (ulonglong)uVar5 * 0xa8;
      lVar3 = *plVar2;
      if ((((*(longlong *)(lVar4 + 8 + lVar3) == param_2) ||
           (*(longlong *)(lVar4 + 0x10 + lVar3) == param_2)) ||
          (*(longlong *)(lVar4 + 0x18 + lVar3) == param_2)) ||
         ((*(longlong *)(lVar4 + 0x20 + lVar3) == param_2 ||
          (*(longlong *)(lVar4 + 0x28 + lVar3) == param_2)))) {
        FUN_18004404c(*param_1,*(ulonglong *)(lVar4 + 0xa0 + lVar3),&LAB_180042d08,'\x01');
        FUN_1800430ec(plVar2,uVar5);
        *(int *)(param_1 + 5) = (int)param_1[5] + -1;
      }
    }
    if ((int)plVar2[1] == 0) {
      FUN_180042da0(param_1 + 3,(ulonglong *)(lVar1 + 8 + uVar6 * 0x18));
    }
  }
  return;
}

