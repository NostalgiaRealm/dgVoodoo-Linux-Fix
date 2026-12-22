/*
 * FUN_101034e0 at 101034e0
 * undefined FUN_101034e0(void)
 * Address ranges: 101034e0-10103673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101034e0(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  uVar6 = *puVar1;
  if (*puVar2 == uVar6) {
    iVar7 = uVar6 << 7;
    if ((uVar6 & 0x7fffffff) >> 0x19 != 0) {
      iVar7 = -1;
    }
    iVar7 = FUN_1011e290(iVar7);
    if (iVar7 != 0) {
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          puVar4 = (undefined8 *)(*param_1 + uVar6 * 0x40);
          puVar5 = (undefined8 *)(iVar7 + uVar6 * 0x40);
          uVar6 = uVar6 + 1;
          uVar10 = *puVar4;
          uVar9 = puVar4[3];
          uVar8 = puVar4[2];
          puVar5[1] = puVar4[1];
          *puVar5 = uVar10;
          puVar5[3] = uVar9;
          puVar5[2] = uVar8;
          uVar10 = puVar4[4];
          uVar9 = puVar4[7];
          uVar8 = puVar4[6];
          puVar5[5] = puVar4[5];
          puVar5[4] = uVar10;
          puVar5[7] = uVar9;
          puVar5[6] = uVar8;
        } while (uVar6 < *puVar1);
      }
      FUN_1011e2b0(*param_1);
      *param_1 = iVar7;
      *puVar1 = *puVar1 << 1;
    }
  }
  for (uVar6 = *puVar2; param_2 < uVar6; uVar6 = uVar6 - 1) {
    puVar4 = (undefined8 *)(*param_1 + uVar6 * 0x40);
    puVar4[1] = puVar4[-7];
    *puVar4 = puVar4[-8];
    puVar4[3] = puVar4[-5];
    puVar4[2] = puVar4[-6];
    puVar4[5] = puVar4[-3];
    puVar4[4] = puVar4[-4];
    puVar4[7] = puVar4[-1];
    puVar4[6] = puVar4[-2];
  }
  *(undefined8 *)(*param_1 + param_2 * 0x40) = param_3;
  uVar10 = *param_4;
  uVar9 = param_4[3];
  uVar8 = param_4[2];
  iVar7 = *param_1 + param_2 * 0x40;
  *(undefined8 *)(iVar7 + 0x10) = param_4[1];
  *(undefined8 *)(iVar7 + 8) = uVar10;
  *(undefined8 *)(iVar7 + 0x20) = uVar9;
  *(undefined8 *)(iVar7 + 0x18) = uVar8;
  uVar8 = param_4[4];
  *(undefined8 *)(iVar7 + 0x30) = param_4[5];
  *(undefined8 *)(iVar7 + 0x28) = uVar8;
  *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(param_4 + 6);
  iVar7 = FUN_1011e1a0(0x2d0);
  if (iVar7 != 0) {
    FUN_1011ec60(iVar7,0,0x2d0);
    uVar6 = 0;
    do {
      uVar3 = uVar6 + 1;
      *(undefined4 *)(iVar7 + uVar6 * 0x24 + 0x1c) = 0xffffffff;
      uVar6 = uVar3;
    } while (uVar3 < 0x14);
  }
  *(int *)(*param_1 + param_2 * 0x40 + 0x3c) = iVar7;
  *puVar2 = *puVar2 + 1;
  return;
}

