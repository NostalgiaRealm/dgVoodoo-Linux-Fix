/*
 * FUN_180055de0 at 180055de0
 * undefined __fastcall FUN_180055de0(longlong * param_1, ulonglong * param_2, undefined8 * param_3)
 * Address ranges: 180055de0-180055edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055de0(longlong *param_1,ulonglong *param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong *puVar10;
  uint uVar11;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar5 = 0;
  uVar11 = 0;
  if (uVar1 != 0) {
    lVar2 = param_1[1];
    uVar9 = uVar1;
    do {
      uVar11 = uVar9 + uVar5 >> 1;
      puVar10 = (ulonglong *)((ulonglong)uVar11 * 0x40 + lVar2);
      uVar6 = 0;
      do {
        if (puVar10[uVar6] != param_2[uVar6]) {
          uVar4 = uVar11;
          if (param_2[uVar6] < puVar10[uVar6]) goto LAB_180055e5a;
          break;
        }
        uVar4 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar4;
      } while (uVar4 < 7);
      uVar7 = 0;
      uVar3 = *param_2;
      uVar6 = *puVar10;
      while (uVar6 == uVar3) {
        uVar5 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar5;
        if (6 < uVar5) goto LAB_180055e5f;
        uVar3 = param_2[uVar7];
        uVar6 = puVar10[uVar7];
      }
      if (uVar3 <= uVar6) break;
      uVar5 = uVar11 + 1;
      uVar4 = uVar9;
      uVar11 = uVar5;
LAB_180055e5a:
      uVar9 = uVar4;
    } while (uVar9 != uVar5);
LAB_180055e5f:
    if (((((uVar11 != uVar1) &&
          (lVar8 = (ulonglong)uVar11 * 0x40, *(ulonglong *)(lVar8 + lVar2) == *param_2)) &&
         (*(ulonglong *)(lVar8 + 8 + lVar2) == param_2[1])) &&
        ((*(ulonglong *)(lVar8 + 0x10 + lVar2) == param_2[2] &&
         (*(ulonglong *)(lVar8 + 0x18 + lVar2) == param_2[3])))) &&
       ((*(ulonglong *)(lVar8 + 0x20 + lVar2) == param_2[4] &&
        ((*(ulonglong *)(lVar8 + 0x28 + lVar2) == param_2[5] &&
         (*(ulonglong *)(lVar8 + 0x30 + lVar2) == param_2[6])))))) {
      *(undefined8 *)(lVar8 + 0x38 + lVar2) = *param_3;
      return;
    }
  }
  FUN_18003dbd4(param_1,uVar11,param_2,param_3);
  return;
}

