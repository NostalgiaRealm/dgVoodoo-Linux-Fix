/*
 * FUN_180151940 at 180151940
 * undefined FUN_180151940(void)
 * Address ranges: 180151940-1801519ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180151940(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = 0;
  if (uVar1 != 0) {
    uVar9 = *param_2;
    uVar7 = uVar1;
    do {
      uVar3 = uVar7 + uVar5 >> 1;
      uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar3 * 0x18);
      uVar2 = uVar3;
      if (uVar4 <= uVar9) {
        if (uVar9 <= uVar4) break;
        uVar5 = uVar3 + 1;
        uVar3 = uVar5;
        uVar2 = uVar7;
      }
      uVar7 = uVar2;
    } while (uVar7 != uVar5);
    if ((uVar3 != uVar1) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar3 * 0x18) == uVar9)) {
      uVar3 = uVar3 + 1;
      if (uVar3 < uVar1) {
        do {
          puVar8 = (undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)(uVar3 - 1) * 0x18);
          puVar6 = (undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar3 * 0x18);
          uVar3 = uVar3 + 1;
          uVar10 = *puVar6;
          puVar8[1] = puVar6[1];
          *puVar8 = uVar10;
          puVar8[2] = puVar6[2];
        } while (uVar3 < *(uint *)(param_1 + 0x10));
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

