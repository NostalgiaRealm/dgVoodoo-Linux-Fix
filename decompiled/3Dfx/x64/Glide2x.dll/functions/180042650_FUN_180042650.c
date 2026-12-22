/*
 * FUN_180042650 at 180042650
 * longlong __fastcall FUN_180042650(longlong * param_1, uint * param_2, undefined8 * param_3)
 * Address ranges: 180042650-1800426ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180042650(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = *(uint *)(param_1 + 2);
  uVar9 = (ulonglong)*param_2;
  uVar8 = 0;
  uVar10 = 0;
  if (uVar11 != 0) {
    do {
      uVar7 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar2 = *(ulonglong *)(param_1[1] + uVar8 * 0x30);
      if (uVar2 <= uVar9) {
        if (uVar9 <= uVar2) break;
        uVar10 = uVar7 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar7 = uVar11;
      }
      uVar11 = uVar7;
    } while (uVar11 != uVar10);
  }
  if (((uint)uVar8 == *(uint *)(param_1 + 2)) ||
     (lVar3 = param_1[1], *(ulonglong *)(lVar3 + uVar8 * 0x30) != uVar9)) {
    FUN_180042818(param_1,(uint)uVar8,uVar9,param_2,param_3);
  }
  else {
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar8 * 0x30);
    *puVar1 = *param_3;
    puVar1[1] = uVar4;
    puVar1 = (undefined8 *)(lVar3 + 0x20 + uVar8 * 0x30);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
  }
  return (uVar8 * 0x30 | 8) + param_1[1];
}

