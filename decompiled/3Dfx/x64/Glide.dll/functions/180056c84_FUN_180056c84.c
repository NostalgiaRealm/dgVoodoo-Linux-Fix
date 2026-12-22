/*
 * FUN_180056c84 at 180056c84
 * undefined __fastcall FUN_180056c84(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 180056c84-180056d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056c84(longlong param_1,ulonglong param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar2 = *(longlong *)(param_1 + 8);
  lVar6 = (param_2 & 0xffffffff) * 0x1b00;
  uVar5 = *(uint *)(lVar6 + 0x233c + lVar2);
  uVar8 = (ulonglong)uVar5;
  if (uVar5 != 0) {
    do {
      lVar3 = *(longlong *)(lVar6 + lVar2 + 0x2330);
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar7;
      plVar4 = *(longlong **)(lVar3 + 0x10 + uVar8 * 0x18);
      uVar5 = *(uint *)(plVar4 + 1);
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (*(longlong *)(*plVar4 + 0x30 + (ulonglong)uVar5 * 0xa8) == param_3) {
          FUN_180042140(*(longlong *)(lVar6 + 0x2318 + lVar2),
                        *(ulonglong *)(*plVar4 + 0xa0 + (ulonglong)uVar5 * 0xa8),&LAB_180040dfc,
                        '\x01');
          FUN_1800411e0(plVar4,uVar5);
          piVar1 = (int *)(lVar6 + 0x2340 + lVar2);
          *piVar1 = *piVar1 + -1;
        }
      }
      if ((int)plVar4[1] == 0) {
        FUN_180040e94((longlong *)(lVar6 + lVar2 + 0x2330),(ulonglong *)(lVar3 + 8 + uVar8 * 0x18));
      }
    } while (uVar7 != 0);
  }
  return;
}

