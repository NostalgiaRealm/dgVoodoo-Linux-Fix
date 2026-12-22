/*
 * FUN_180035e40 at 180035e40
 * undefined FUN_180035e40(void)
 * Address ranges: 180035e40-180035ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180035e40(longlong param_1,ulonglong *param_2)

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
      puVar2 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x40);
      uVar5 = 0;
      do {
        if (puVar2[uVar5] != param_2[uVar5]) {
          if (param_2[uVar5] < puVar2[uVar5]) goto LAB_180035ec8;
          break;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < 7);
      uVar6 = 0;
      uVar5 = *param_2;
      uVar8 = *puVar2;
      while (uVar8 == uVar5) {
        uVar6 = uVar6 + 1;
        if (6 < uVar6) {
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
LAB_180035ec8:
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  return uVar4;
}

