/*
 * FUN_18005b0a4 at 18005b0a4
 * undefined __cdecl FUN_18005b0a4(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 18005b0a4-18005b16f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b0a4(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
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
        plVar4 = (longlong *)(*plVar7 + (ulonglong)uVar2 * 0xa8);
        if (*plVar4 == param_3) {
          FUN_180046ba8(*(longlong *)(lVar6 + 0x2318),plVar4[0x14],&LAB_180045c20,1);
          FUN_180045df8(plVar7,uVar2);
          *(int *)(lVar6 + 0x2340) = *(int *)(lVar6 + 0x2340) + -1;
        }
      }
      if ((int)plVar7[1] == 0) {
        FUN_180045c30((longlong *)(lVar6 + 0x2330),(ulonglong *)(lVar1 + 8));
      }
    } while (uVar3 != 0);
  }
  return;
}

