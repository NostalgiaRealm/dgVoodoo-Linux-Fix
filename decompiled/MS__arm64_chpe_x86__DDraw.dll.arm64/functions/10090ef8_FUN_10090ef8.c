/*
 * FUN_10090ef8 at 10090ef8
 * undefined FUN_10090ef8(void)
 * Address ranges: 10090ef8-10091067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090ef8(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  uVar5 = *puVar1;
  if (*puVar2 == uVar5) {
    iVar6 = uVar5 << 7;
    if ((uVar5 & 0x7fffffff) >> 0x19 != 0) {
      iVar6 = -1;
    }
    iVar6 = FUN_1009ed10(iVar6);
    if (iVar6 != 0) {
      uVar5 = 0;
      if (*puVar1 != 0) {
        do {
          puVar3 = (undefined8 *)(*param_1 + uVar5 * 0x40);
          puVar4 = (undefined8 *)(iVar6 + uVar5 * 0x40);
          uVar5 = uVar5 + 1;
          uVar9 = *puVar3;
          uVar8 = puVar3[3];
          uVar7 = puVar3[2];
          puVar4[1] = puVar3[1];
          *puVar4 = uVar9;
          puVar4[3] = uVar8;
          puVar4[2] = uVar7;
          uVar9 = puVar3[4];
          uVar8 = puVar3[7];
          uVar7 = puVar3[6];
          puVar4[5] = puVar3[5];
          puVar4[4] = uVar9;
          puVar4[7] = uVar8;
          puVar4[6] = uVar7;
        } while (uVar5 < *puVar1);
      }
      FUN_1009ed30(*param_1);
      *param_1 = iVar6;
      *puVar1 = *puVar1 << 1;
    }
  }
  for (uVar5 = *puVar2; param_2 < uVar5; uVar5 = uVar5 - 1) {
    puVar3 = (undefined8 *)(*param_1 + uVar5 * 0x40);
    puVar3[1] = puVar3[-7];
    *puVar3 = puVar3[-8];
    puVar3[3] = puVar3[-5];
    puVar3[2] = puVar3[-6];
    puVar3[5] = puVar3[-3];
    puVar3[4] = puVar3[-4];
    puVar3[7] = puVar3[-1];
    puVar3[6] = puVar3[-2];
  }
  *(undefined8 *)(*param_1 + param_2 * 0x40) = param_3;
  uVar9 = *param_4;
  uVar8 = param_4[3];
  uVar7 = param_4[2];
  iVar6 = *param_1 + param_2 * 0x40;
  *(undefined8 *)(iVar6 + 0x10) = param_4[1];
  *(undefined8 *)(iVar6 + 8) = uVar9;
  *(undefined8 *)(iVar6 + 0x20) = uVar8;
  *(undefined8 *)(iVar6 + 0x18) = uVar7;
  uVar7 = param_4[4];
  *(undefined8 *)(iVar6 + 0x30) = param_4[5];
  *(undefined8 *)(iVar6 + 0x28) = uVar7;
  *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(param_4 + 6);
  iVar6 = FUN_1009ec20(0x2d0);
  if (iVar6 != 0) {
    FUN_1009f030(iVar6,0,0x2d0);
  }
  *(int *)(*param_1 + param_2 * 0x40 + 0x3c) = iVar6;
  *puVar2 = *puVar2 + 1;
  return;
}

