/*
 * FUN_1800420dc at 1800420dc
 * undefined __fastcall FUN_1800420dc(longlong * param_1, longlong param_2)
 * Address ranges: 1800420dc-18004217c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800420dc(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)((longlong)param_1 + 0x24);
  while (uVar3 != 0) {
    lVar1 = param_1[3];
    uVar3 = uVar3 - 1;
    plVar2 = *(longlong **)(lVar1 + 0x10 + (ulonglong)uVar3 * 0x18);
    uVar4 = *(uint *)(plVar2 + 1);
    while (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      if (*(longlong *)(*plVar2 + 0x58 + (ulonglong)uVar4 * 0xa8) == param_2) {
        FUN_180043414(*param_1,*(ulonglong *)(*plVar2 + 0xa0 + (ulonglong)uVar4 * 0xa8),
                      &LAB_180042180,'\x01');
        FUN_1800424e8(plVar2,uVar4);
        *(int *)(param_1 + 5) = (int)param_1[5] + -1;
      }
    }
    if ((int)plVar2[1] == 0) {
      FUN_180042218(param_1 + 3,(ulonglong *)(lVar1 + 8 + (ulonglong)uVar3 * 0x18));
    }
  }
  return;
}

