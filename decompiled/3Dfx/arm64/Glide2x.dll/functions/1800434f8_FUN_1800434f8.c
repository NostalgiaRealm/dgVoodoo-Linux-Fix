/*
 * FUN_1800434f8 at 1800434f8
 * undefined __cdecl FUN_1800434f8(longlong param_1, uint * param_2)
 * Address ranges: 1800434f8-1800435b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800434f8(longlong param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar4 = *param_2;
    uVar8 = uVar3;
    do {
      uVar5 = uVar8 + uVar6 >> 1;
      uVar7 = (ulonglong)uVar5;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 0x18);
      if (uVar9 <= uVar4) {
        if (uVar4 <= uVar9) break;
        uVar6 = uVar5 + 1;
        uVar7 = (ulonglong)uVar6;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar6);
    if (((uint)uVar7 != uVar3) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 0x18) == (ulonglong)uVar4)) {
      uVar6 = (uint)uVar7 + 1;
      if (uVar6 < uVar3) {
        do {
          uVar7 = (ulonglong)uVar6;
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)(uVar6 - 1) * 0x18);
          uVar6 = uVar6 + 1;
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 0x18);
          uVar10 = *puVar2;
          puVar1[1] = puVar2[1];
          *puVar1 = uVar10;
          puVar1[2] = puVar2[2];
        } while (uVar6 < *(uint *)(param_1 + 0x10));
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

