/*
 * FUN_100b8170 at 100b8170
 * undefined FUN_100b8170(void)
 * Address ranges: 100b8170-100b829b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100b8170(int *param_1,uint *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar9 = 0;
    uVar3 = (ulonglong)
            (param_2[4] |
            (param_2[5] |
            (param_2[7] | (param_2[8] | (param_2[10] << 2 | param_2[9] >> 0x10) << 8) << 2) << 4) <<
            7) | ((ulonglong)param_2[1] | (ulonglong)*param_2 << 0x10) << 0x20;
    uVar7 = uVar4;
    do {
      uVar6 = uVar7 + uVar9 >> 1;
      uVar8 = *(ulonglong *)(*param_1 + uVar6 * 0x40);
      uVar5 = uVar6;
      if (uVar8 <= uVar3) {
        if (uVar3 <= uVar8) break;
        uVar9 = uVar6 + 1;
        uVar6 = uVar9;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar9);
    if ((uVar6 != uVar4) && (*(ulonglong *)(*param_1 + uVar6 * 0x40) == uVar3)) {
      uVar6 = uVar6 + 1;
      if (uVar6 < uVar4) {
        do {
          puVar2 = (undefined8 *)(*param_1 + uVar6 * 0x40);
          uVar6 = uVar6 + 1;
          puVar2[-7] = puVar2[1];
          puVar2[-8] = *puVar2;
          puVar2[-5] = puVar2[3];
          puVar2[-6] = puVar2[2];
          puVar2[-3] = puVar2[5];
          puVar2[-4] = puVar2[4];
          puVar2[-1] = puVar2[7];
          puVar2[-2] = puVar2[6];
        } while (uVar6 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
      return 1;
    }
  }
  return 0;
}

