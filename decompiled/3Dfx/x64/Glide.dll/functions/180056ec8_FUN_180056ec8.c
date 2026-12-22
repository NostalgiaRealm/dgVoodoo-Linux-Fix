/*
 * FUN_180056ec8 at 180056ec8
 * undefined __fastcall FUN_180056ec8(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 180056ec8-180056f4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056ec8(longlong param_1,ulonglong param_2,uint param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar6;
  
  if (param_3 != 0xffffffff) {
    uVar8 = 0;
    lVar5 = (param_2 & 0xffffffff) * 0x1b00;
    uVar2 = *(uint *)(lVar5 + 0x2380 + *(longlong *)(param_1 + 8));
    if (uVar2 != 0) {
      uVar9 = (ulonglong)param_3;
      lVar5 = *(longlong *)(lVar5 + 0x2378 + *(longlong *)(param_1 + 8));
      uVar7 = uVar2;
      do {
        uVar4 = uVar7 + uVar8 >> 1;
        uVar6 = (ulonglong)uVar4;
        uVar3 = *(ulonglong *)(lVar5 + uVar6 * 0x18);
        if (uVar3 <= uVar9) {
          if (uVar9 <= uVar3) break;
          uVar8 = uVar4 + 1;
          uVar6 = (ulonglong)uVar8;
          uVar4 = uVar7;
        }
        uVar7 = uVar4;
      } while (uVar7 != uVar8);
      if ((((uint)uVar6 != uVar2) && (*(ulonglong *)(lVar5 + uVar6 * 0x18) == uVar9)) &&
         (plVar1 = (longlong *)(lVar5 + 0x10 + uVar6 * 0x18), plVar1 != (longlong *)0x0)) {
        *(undefined1 *)(*plVar1 + 0x20) = 0;
      }
    }
  }
  return;
}

