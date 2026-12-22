/*
 * FUN_1800e51c8 at 1800e51c8
 * undefined __fastcall FUN_1800e51c8(longlong param_1, uint param_2)
 * Address ranges: 1800e51c8-1800e5234
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e51c8(longlong param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar6;
  
  if (param_2 != 0xffffffff) {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar8 = 0;
    if (uVar2 != 0) {
      lVar3 = *(longlong *)(param_1 + 8);
      uVar9 = (ulonglong)param_2;
      uVar7 = uVar2;
      do {
        uVar5 = uVar7 + uVar8 >> 1;
        uVar6 = (ulonglong)uVar5;
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 0x18);
        if (uVar4 <= uVar9) {
          if (uVar9 <= uVar4) break;
          uVar8 = uVar5 + 1;
          uVar6 = (ulonglong)uVar8;
          uVar5 = uVar7;
        }
        uVar7 = uVar5;
      } while (uVar7 != uVar8);
      if ((((uint)uVar6 != uVar2) && (*(ulonglong *)(lVar3 + uVar6 * 0x18) == uVar9)) &&
         (plVar1 = (longlong *)(lVar3 + 0x10 + uVar6 * 0x18), plVar1 != (longlong *)0x0)) {
        *(undefined1 *)(*plVar1 + 0x20) = 0;
      }
    }
  }
  return;
}

