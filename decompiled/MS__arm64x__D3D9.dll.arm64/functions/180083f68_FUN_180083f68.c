/*
 * FUN_180083f68 at 180083f68
 * undefined FUN_180083f68(void)
 * Address ranges: 180083f68-180084063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180083f68(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar6 = (ulonglong)
            (param_2[4] |
            (param_2[5] |
            (param_2[7] | (param_2[8] | (param_2[10] << 2 | param_2[9] >> 0x10) << 8) << 2) << 4) <<
            7) | ((ulonglong)param_2[1] | (ulonglong)*param_2 << 0x10) << 0x20;
    uVar9 = uVar3;
    do {
      uVar4 = uVar9 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar8 = *(ulonglong *)(*param_1 + uVar5 * 0x48);
      if (uVar8 <= uVar6) {
        if (uVar6 <= uVar8) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar7);
    if (((uint)uVar5 != uVar3) && (*(ulonglong *)(*param_1 + uVar5 * 0x48) == uVar6)) {
      uVar7 = (uint)uVar5 + 1;
      if (uVar7 < uVar3) {
        do {
          uVar6 = (ulonglong)uVar7;
          puVar1 = (undefined8 *)(*param_1 + (ulonglong)(uVar7 - 1) * 0x48);
          uVar7 = uVar7 + 1;
          puVar2 = (undefined8 *)(*param_1 + uVar6 * 0x48);
          uVar12 = *puVar2;
          uVar11 = puVar2[3];
          uVar10 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar12;
          puVar1[3] = uVar11;
          puVar1[2] = uVar10;
          uVar12 = puVar2[4];
          uVar11 = puVar2[7];
          uVar10 = puVar2[6];
          puVar1[5] = puVar2[5];
          puVar1[4] = uVar12;
          puVar1[7] = uVar11;
          puVar1[6] = uVar10;
          puVar1[8] = puVar2[8];
        } while (uVar7 < *(uint *)((longlong)param_1 + 0xc));
      }
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + -1;
      return 1;
    }
  }
  return 0;
}

