/*
 * FUN_1800571e0 at 1800571e0
 * longlong __fastcall FUN_1800571e0(longlong * param_1, ulonglong * param_2, undefined8 * param_3)
 * Address ranges: 1800571e0-180057296
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800571e0(longlong *param_1,ulonglong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar2 = *param_2;
  uVar10 = *(uint *)(param_1 + 2);
  uVar8 = 0;
  uVar9 = 0;
  if (uVar10 != 0) {
    do {
      uVar8 = uVar10 + uVar9 >> 1;
      uVar3 = *(ulonglong *)(param_1[1] + (ulonglong)uVar8 * 0x38);
      uVar6 = uVar8;
      if (uVar3 <= uVar2) {
        if (uVar2 <= uVar3) break;
        uVar9 = uVar8 + 1;
        uVar6 = uVar10;
        uVar8 = uVar9;
      }
      uVar10 = uVar6;
    } while (uVar10 != uVar9);
  }
  if (uVar8 != *(uint *)(param_1 + 2)) {
    lVar4 = param_1[1];
    lVar7 = (ulonglong)uVar8 * 0x38;
    if (*(ulonglong *)(lVar7 + lVar4) == uVar2) {
      uVar5 = param_3[1];
      puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar4);
      *puVar1 = *param_3;
      puVar1[1] = uVar5;
      uVar5 = param_3[3];
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar4);
      *puVar1 = param_3[2];
      puVar1[1] = uVar5;
      *(undefined8 *)(lVar7 + 0x30 + lVar4) = param_3[4];
      goto LAB_180057278;
    }
  }
  FUN_180057298(param_1,uVar8,uVar2,param_2,param_3);
LAB_180057278:
  return param_1[1] + 8 + (ulonglong)uVar8 * 0x38;
}

