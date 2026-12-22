/*
 * FUN_100472d0 at 100472d0
 * undefined FUN_100472d0(void)
 * Address ranges: 100472d0-1004742f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100472d0(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  if (*puVar2 == *puVar1) {
    uVar9 = (ulonglong)(*puVar1 << 1) * 0x30;
    uVar8 = (undefined4)uVar9;
    if (uVar9 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar6 = FUN_10083f60(uVar8);
    if (iVar6 != 0) {
      uVar7 = 0;
      if (*puVar1 != 0) {
        do {
          uVar3 = uVar7 + 1;
          puVar4 = (undefined8 *)(*param_1 + uVar7 * 0x30);
          puVar5 = (undefined8 *)(iVar6 + uVar7 * 0x30);
          uVar12 = *puVar4;
          uVar11 = puVar4[3];
          uVar10 = puVar4[2];
          puVar5[1] = puVar4[1];
          *puVar5 = uVar12;
          puVar5[3] = uVar11;
          puVar5[2] = uVar10;
          uVar10 = puVar4[4];
          puVar5[5] = puVar4[5];
          puVar5[4] = uVar10;
          uVar7 = uVar3;
        } while (uVar3 < *puVar1);
      }
      FUN_10083f80(*param_1);
      *param_1 = iVar6;
      *puVar1 = *puVar1 << 1;
    }
  }
  for (uVar7 = *puVar2; param_2 < uVar7; uVar7 = uVar7 - 1) {
    puVar4 = (undefined8 *)(*param_1 + uVar7 * 0x30);
    puVar4[1] = puVar4[-5];
    *puVar4 = puVar4[-6];
    puVar4[3] = puVar4[-3];
    puVar4[2] = puVar4[-4];
    puVar4[5] = puVar4[-1];
    puVar4[4] = puVar4[-2];
  }
  uVar13 = param_4[1];
  uVar12 = *param_4;
  uVar11 = param_4[3];
  uVar10 = param_4[2];
  *(undefined8 *)(*param_1 + param_2 * 0x30) = param_3;
  iVar6 = *param_1 + param_2 * 0x30;
  *(undefined8 *)(iVar6 + 0x10) = uVar13;
  *(undefined8 *)(iVar6 + 8) = uVar12;
  *(undefined8 *)(iVar6 + 0x20) = uVar11;
  *(undefined8 *)(iVar6 + 0x18) = uVar10;
  iVar6 = *(int *)param_1[3];
  *(int *)param_1[3] = iVar6 + 1;
  *(int *)(*param_1 + param_2 * 0x30 + 0x28) = iVar6;
  *puVar2 = *puVar2 + 1;
  return;
}

