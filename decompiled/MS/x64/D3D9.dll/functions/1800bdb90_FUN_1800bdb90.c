/*
 * FUN_1800bdb90 at 1800bdb90
 * longlong __fastcall FUN_1800bdb90(longlong param_1, ulonglong param_2)
 * Address ranges: 1800bdb90-1800bdbf6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800bdb90(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  uVar7 = 0;
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x28);
    uVar6 = uVar1;
    do {
      uVar5 = uVar6 + uVar7 >> 1;
      uVar3 = *(ulonglong *)(lVar2 + (ulonglong)uVar5 * 0x898);
      uVar4 = uVar5;
      if (uVar3 <= param_2) {
        if (param_2 <= uVar3) break;
        uVar7 = uVar5 + 1;
        uVar4 = uVar6;
        uVar5 = uVar7;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar7);
    if ((uVar5 != uVar1) && (*(ulonglong *)((ulonglong)uVar5 * 0x898 + lVar2) == param_2)) {
      return lVar2 + 0x10 + (ulonglong)uVar5 * 0x898;
    }
  }
  return 0;
}

