/*
 * FUN_1801fe0b0 at 1801fe0b0
 * undefined FUN_1801fe0b0(void)
 * Address ranges: 1801fe0b0-1801fe17f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fe0b0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  uVar2 = *(uint *)((longlong)param_1 + 0x24);
  uVar5 = (ulonglong)uVar2;
  while (uVar2 != 0) {
    uVar2 = (int)uVar5 - 1;
    uVar5 = (ulonglong)uVar2;
    lVar1 = param_1[3] + uVar5 * 0x18;
    plVar7 = *(longlong **)(lVar1 + 0x10);
    if (*(uint *)(plVar7 + 1) != 0) {
      uVar6 = (ulonglong)*(uint *)(plVar7 + 1);
      do {
        uVar3 = (int)uVar6 - 1;
        uVar6 = (ulonglong)uVar3;
        plVar4 = (longlong *)(*plVar7 + uVar6 * 0xa8);
        if (*plVar4 == param_2) {
          FUN_180205f78(*param_1,plVar4[0x14],FUN_1801fe5c8,1);
          FUN_1801fe878(plVar7,uVar6);
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + -1;
        }
      } while (uVar3 != 0);
    }
    if ((int)plVar7[1] == 0) {
      FUN_1801fe6b8(param_1 + 3,lVar1 + 8);
    }
  }
  return;
}

