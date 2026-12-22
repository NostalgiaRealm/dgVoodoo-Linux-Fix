/*
 * FUN_100349c0 at 100349c0
 * undefined FUN_100349c0(void)
 * Address ranges: 100349c0-10034b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100349c0(int *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar7 = *puVar1;
  if (uVar7 == *puVar2) {
    uVar5 = 0x10;
    if (uVar7 != 0) {
      uVar5 = uVar7 << 1;
    }
    iVar6 = 0x400;
    if (uVar7 != 0) {
      iVar6 = uVar7 << 7;
    }
    iVar6 = FUN_100895c0(iVar6);
    if (iVar6 != 0) {
      uVar7 = 0;
      if (*puVar2 != 0) {
        do {
          puVar3 = (undefined8 *)(param_1[1] + uVar7 * 0x40);
          puVar4 = (undefined8 *)(iVar6 + uVar7 * 0x40);
          uVar7 = uVar7 + 1;
          uVar10 = *puVar3;
          uVar9 = puVar3[3];
          uVar8 = puVar3[2];
          puVar4[1] = puVar3[1];
          *puVar4 = uVar10;
          puVar4[3] = uVar9;
          puVar4[2] = uVar8;
          uVar10 = puVar3[4];
          uVar9 = puVar3[7];
          uVar8 = puVar3[6];
          puVar4[5] = puVar3[5];
          puVar4[4] = uVar10;
          puVar4[7] = uVar9;
          puVar4[6] = uVar8;
        } while (uVar7 < *puVar2);
      }
      FUN_100895e0(*param_1);
      *param_1 = iVar6;
      param_1[1] = iVar6;
      *puVar1 = uVar5;
    }
  }
  uVar7 = *puVar2;
  if (*puVar1 != uVar7) {
    if (param_2 < uVar7) {
      do {
        puVar3 = (undefined8 *)(param_1[1] + uVar7 * 0x40);
        uVar7 = uVar7 - 1;
        puVar3[1] = puVar3[-7];
        *puVar3 = puVar3[-8];
        puVar3[3] = puVar3[-5];
        puVar3[2] = puVar3[-6];
        puVar3[5] = puVar3[-3];
        puVar3[4] = puVar3[-4];
        puVar3[7] = puVar3[-1];
        puVar3[6] = puVar3[-2];
      } while (param_2 < uVar7);
    }
    uVar9 = param_3[1];
    uVar8 = *param_3;
    *puVar2 = *puVar2 + 1;
    puVar3 = (undefined8 *)(param_1[1] + param_2 * 0x40);
    puVar3[1] = uVar9;
    *puVar3 = uVar8;
    uVar10 = *param_4;
    uVar9 = param_4[3];
    uVar8 = param_4[2];
    iVar6 = param_1[1] + param_2 * 0x40;
    *(undefined8 *)(iVar6 + 0x18) = param_4[1];
    *(undefined8 *)(iVar6 + 0x10) = uVar10;
    *(undefined8 *)(iVar6 + 0x28) = uVar9;
    *(undefined8 *)(iVar6 + 0x20) = uVar8;
    *(undefined8 *)(iVar6 + 0x30) = param_4[4];
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(param_4 + 5);
  }
  return;
}

