/*
 * FUN_180037d00 at 180037d00
 * undefined FUN_180037d00(void)
 * Address ranges: 180037d00-180037d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180037d00(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar6 = 0;
  uVar4 = 0;
  if (uVar7 != 0) {
    do {
      uVar3 = uVar7 + uVar6 >> 1;
      uVar4 = (ulonglong)uVar3;
      puVar2 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x30);
      uVar5 = 0;
      do {
        if (puVar2[uVar5] != param_2[uVar5]) {
          if (param_2[uVar5] < puVar2[uVar5]) goto LAB_180037d8c;
          break;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < 5);
      uVar6 = 0;
      uVar5 = *param_2;
      uVar8 = *puVar2;
      while (uVar8 == uVar5) {
        uVar6 = uVar6 + 1;
        if (4 < uVar6) {
          return uVar4;
        }
        uVar5 = param_2[uVar6];
        uVar8 = puVar2[uVar6];
      }
      if (uVar5 <= uVar8) {
        return uVar4;
      }
      uVar6 = uVar3 + 1;
      uVar4 = (ulonglong)uVar6;
      uVar3 = uVar7;
LAB_180037d8c:
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  return uVar4;
}

