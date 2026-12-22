/*
 * FUN_18005712c at 18005712c
 * undefined __fastcall FUN_18005712c(longlong param_1, ulonglong * param_2)
 * Address ranges: 18005712c-1800571dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005712c(longlong param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  
  uVar12 = *(uint *)(param_1 + 0x10);
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar3 = *param_2;
    do {
      uVar9 = uVar12 + uVar11 >> 1;
      uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar9 * 0x38);
      uVar7 = uVar9;
      if (uVar4 <= uVar3) {
        if (uVar3 <= uVar4) break;
        uVar11 = uVar9 + 1;
        uVar7 = uVar12;
        uVar9 = uVar11;
      }
      uVar12 = uVar7;
    } while (uVar12 != uVar11);
    if ((uVar9 != *(uint *)(param_1 + 0x10)) &&
       (*(ulonglong *)((ulonglong)uVar9 * 0x38 + *(longlong *)(param_1 + 8)) == uVar3)) {
      while( true ) {
        uVar11 = uVar9 + 1;
        if (*(uint *)(param_1 + 0x10) <= uVar11) break;
        lVar5 = *(longlong *)(param_1 + 8);
        lVar10 = (ulonglong)uVar9 * 0x38;
        lVar8 = (ulonglong)uVar11 * 0x38;
        uVar6 = ((undefined8 *)(lVar8 + lVar5))[1];
        *(undefined8 *)(lVar10 + lVar5) = *(undefined8 *)(lVar8 + lVar5);
        ((undefined8 *)(lVar10 + lVar5))[1] = uVar6;
        puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar5);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar5);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar5);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar5);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        *(undefined8 *)(lVar10 + 0x30 + lVar5) = *(undefined8 *)(lVar8 + 0x30 + lVar5);
        uVar9 = uVar11;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

