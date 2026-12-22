/*
 * FUN_180041054 at 180041054
 * undefined __fastcall FUN_180041054(longlong param_1, uint * param_2)
 * Address ranges: 180041054-1800410e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041054(longlong param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar8;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar9 = 0;
  if (uVar7 != 0) {
    uVar10 = (ulonglong)*param_2;
    do {
      uVar6 = uVar7 + uVar9 >> 1;
      uVar8 = (ulonglong)uVar6;
      uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar8 * 0x18);
      if (uVar3 <= uVar10) {
        if (uVar10 <= uVar3) break;
        uVar9 = uVar6 + 1;
        uVar8 = (ulonglong)uVar9;
        uVar6 = uVar7;
      }
      uVar7 = uVar6;
    } while (uVar7 != uVar9);
    uVar7 = (uint)uVar8;
    if ((uVar7 != *(uint *)(param_1 + 0x10)) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 8) + uVar8 * 0x18) == uVar10)) {
      while( true ) {
        uVar9 = uVar7 + 1;
        if (*(uint *)(param_1 + 0x10) <= uVar9) break;
        lVar4 = *(longlong *)(param_1 + 8);
        puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar9 * 0x18);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + (ulonglong)uVar7 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar7 * 0x18) =
             *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar9 * 0x18);
        uVar7 = uVar9;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return;
}

