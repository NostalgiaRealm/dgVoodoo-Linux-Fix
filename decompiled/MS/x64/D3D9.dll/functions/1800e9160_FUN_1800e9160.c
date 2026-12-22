/*
 * FUN_1800e9160 at 1800e9160
 * longlong __fastcall FUN_1800e9160(longlong param_1, uint * param_2)
 * Address ranges: 1800e9160-1800e91c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e9160(longlong param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar7 = 0;
  if (uVar1 != 0) {
    uVar8 = (ulonglong)*param_2;
    lVar2 = *(longlong *)(param_1 + 8);
    uVar6 = uVar1;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar3 = *(ulonglong *)(lVar2 + uVar5 * 0x30);
      if (uVar3 <= uVar8) {
        if (uVar8 <= uVar3) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar7);
    if ((uint)uVar5 != uVar1) {
      if (*(ulonglong *)(uVar5 * 0x30 + lVar2) != uVar8) {
        return 0;
      }
      return lVar2 + 0x10 + uVar5 * 0x30;
    }
  }
  return 0;
}

