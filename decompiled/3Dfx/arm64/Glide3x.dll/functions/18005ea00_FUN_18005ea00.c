/*
 * FUN_18005ea00 at 18005ea00
 * undefined __cdecl FUN_18005ea00(longlong param_1, ulonglong * param_2)
 * Address ranges: 18005ea00-18005eabb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ea00(longlong param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar9 = *param_2;
    uVar7 = uVar3;
    do {
      uVar4 = uVar7 + uVar5 >> 1;
      uVar6 = (ulonglong)uVar4;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar6 * 0x18);
      if (uVar8 <= uVar9) {
        if (uVar9 <= uVar8) break;
        uVar5 = uVar4 + 1;
        uVar6 = (ulonglong)uVar5;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar5);
    if (((uint)uVar6 != uVar3) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 8) + uVar6 * 0x18) == uVar9)) {
      uVar5 = (uint)uVar6 + 1;
      if (uVar5 < uVar3) {
        do {
          uVar9 = (ulonglong)uVar5;
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)(uVar5 - 1) * 0x18);
          uVar5 = uVar5 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18);
          uVar10 = *puVar2;
          puVar1[1] = puVar2[1];
          *puVar1 = uVar10;
          puVar1[2] = puVar2[2];
        } while (uVar5 < *(uint *)(param_1 + 0x10));
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

