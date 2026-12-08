/*
 * FUN_18005dcf0 at 18005dcf0
 * undefined __cdecl FUN_18005dcf0(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 18005dcf0-18005dd03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dcf0(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  lVar6 = *(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00;
  if (*(uint *)(lVar6 + 0x233c) != 0) {
    uVar5 = (ulonglong)*(uint *)(lVar6 + 0x233c);
    do {
      uVar3 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar3;
      lVar1 = *(longlong *)(lVar6 + 0x2330) + uVar5 * 0x18;
      plVar7 = *(longlong **)(lVar1 + 0x10);
      uVar2 = *(uint *)(plVar7 + 1);
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        lVar4 = *plVar7 + (ulonglong)uVar2 * 0xa8;
        if (*(longlong *)(lVar4 + 0x38) == param_3) {
          FUN_1800498e8(*(longlong *)(lVar6 + 0x2318),*(ulonglong *)(lVar4 + 0xa0),&LAB_180048960,1)
          ;
          FUN_180048b38(plVar7,uVar2);
          *(int *)(lVar6 + 0x2340) = *(int *)(lVar6 + 0x2340) + -1;
        }
      }
      if ((int)plVar7[1] == 0) {
        FUN_180048970((longlong *)(lVar6 + 0x2330),(ulonglong *)(lVar1 + 8));
      }
    } while (uVar3 != 0);
  }
  return;
}

