/*
 * FUN_1007abe8 at 1007abe8
 * undefined FUN_1007abe8(void)
 * Address ranges: 1007abe8-1007ac93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007abe8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      uVar2 = uVar4 + uVar3 >> 1;
      iVar1 = *(int *)(param_1 + 4) + uVar2 * 0x40;
      uVar5 = 0;
      do {
        uVar7 = *(ulonglong *)(iVar1 + uVar5 * 8);
        uVar6 = *(ulonglong *)(param_2 + uVar5 * 8);
        if (uVar7 != uVar6) {
          uVar5 = uVar2;
          if (uVar6 < uVar7) goto LAB_1007ac84;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 7);
      uVar3 = 0;
      while (uVar7 = *(ulonglong *)(iVar1 + uVar3 * 8), uVar6 = *(ulonglong *)(param_2 + uVar3 * 8),
            uVar7 == uVar6) {
        uVar3 = uVar3 + 1;
        if (6 < uVar3) {
          return uVar2;
        }
      }
      if (uVar6 <= uVar7) {
        return uVar2;
      }
      uVar3 = uVar2 + 1;
      uVar5 = uVar4;
      uVar2 = uVar3;
LAB_1007ac84:
      uVar4 = uVar5;
    } while (uVar4 != uVar3);
  }
  return uVar2;
}

