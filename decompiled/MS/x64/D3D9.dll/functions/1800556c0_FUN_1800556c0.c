/*
 * FUN_1800556c0 at 1800556c0
 * undefined __fastcall FUN_1800556c0(longlong * param_1, ulonglong param_2, ulonglong param_3, undefined8 * param_4)
 * Address ranges: 1800556c0-180055771
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800556c0(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  ulonglong local_18;
  ulonglong local_10;
  
  uVar2 = *(uint *)(param_1 + 2);
  uVar12 = 0;
  uVar10 = 0;
  if (uVar2 != 0) {
    lVar3 = param_1[1];
    uVar13 = uVar2;
    do {
      uVar12 = uVar13 + uVar10 >> 1;
      uVar4 = *(ulonglong *)((ulonglong)uVar12 * 0x40 + 8 + lVar3);
      bVar14 = uVar4 < param_3;
      uVar9 = uVar12;
      if ((uVar4 <= param_3) &&
         ((uVar4 != param_3 ||
          (uVar4 = *(ulonglong *)((ulonglong)uVar12 * 0x40 + lVar3), bVar14 = uVar4 < param_2,
          uVar4 <= param_2)))) {
        if (!bVar14) break;
        uVar10 = uVar12 + 1;
        uVar9 = uVar13;
        uVar12 = uVar10;
      }
      uVar13 = uVar9;
    } while (uVar13 != uVar10);
    if (((uVar12 != uVar2) &&
        (lVar11 = (ulonglong)uVar12 * 0x40, *(ulonglong *)(lVar11 + lVar3) == param_2)) &&
       (*(ulonglong *)(lVar11 + 8 + lVar3) == param_3)) {
      uVar5 = param_4[1];
      uVar6 = param_4[2];
      uVar7 = param_4[3];
      puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar3);
      *puVar1 = *param_4;
      puVar1[1] = uVar5;
      uVar5 = param_4[4];
      uVar8 = param_4[5];
      puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar3);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar3);
      *puVar1 = uVar5;
      puVar1[1] = uVar8;
      return;
    }
  }
  local_18 = param_2;
  local_10 = param_3;
  FUN_1800558ec(param_1,uVar12,&local_18,param_4);
  return;
}

