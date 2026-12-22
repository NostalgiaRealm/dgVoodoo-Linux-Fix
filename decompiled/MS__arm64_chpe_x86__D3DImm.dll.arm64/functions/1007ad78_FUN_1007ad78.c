/*
 * FUN_1007ad78 at 1007ad78
 * undefined FUN_1007ad78(void)
 * Address ranges: 1007ad78-1007ae53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ad78(int param_1,ulonglong *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  puVar1 = (uint *)(param_1 + 8);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    uVar9 = *param_2;
    uVar6 = 0;
    uVar7 = uVar3;
    do {
      uVar5 = uVar7 + uVar6 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x18);
      uVar4 = uVar5;
      if (uVar8 <= uVar9) {
        if (uVar9 <= uVar8) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar6);
    if ((uVar5 != uVar3) && (*(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x18) == uVar9)) {
      uVar5 = uVar5 + 1;
      if (uVar5 < uVar3) {
        do {
          uVar3 = uVar5 + 1;
          puVar2 = (undefined8 *)(*(int *)(param_1 + 4) + uVar5 * 0x18);
          puVar2[-2] = puVar2[1];
          puVar2[-3] = *puVar2;
          puVar2[-1] = puVar2[2];
          uVar5 = uVar3;
        } while (uVar3 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
  }
  return;
}

