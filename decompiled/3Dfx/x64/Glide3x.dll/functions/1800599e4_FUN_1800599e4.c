/*
 * FUN_1800599e4 at 1800599e4
 * undefined __fastcall FUN_1800599e4(longlong param_1, ulonglong * param_2)
 * Address ranges: 1800599e4-180059a74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800599e4(longlong param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  ulonglong uVar9;
  
  uVar8 = *(uint *)(param_1 + 0x10);
  uVar10 = 0;
  if (uVar8 != 0) {
    uVar3 = *param_2;
    do {
      uVar7 = uVar8 + uVar10 >> 1;
      uVar9 = (ulonglong)uVar7;
      uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18);
      if (uVar4 <= uVar3) {
        if (uVar3 <= uVar4) break;
        uVar10 = uVar7 + 1;
        uVar9 = (ulonglong)uVar10;
        uVar7 = uVar8;
      }
      uVar8 = uVar7;
    } while (uVar8 != uVar10);
    uVar8 = (uint)uVar9;
    if ((uVar8 != *(uint *)(param_1 + 0x10)) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18) == uVar3)) {
      while( true ) {
        uVar10 = uVar8 + 1;
        if (*(uint *)(param_1 + 0x10) <= uVar10) break;
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = (undefined8 *)(lVar5 + (ulonglong)uVar10 * 0x18);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + (ulonglong)uVar8 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        *(undefined8 *)(lVar5 + 0x10 + (ulonglong)uVar8 * 0x18) =
             *(undefined8 *)(lVar5 + 0x10 + (ulonglong)uVar10 * 0x18);
        uVar8 = uVar10;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

