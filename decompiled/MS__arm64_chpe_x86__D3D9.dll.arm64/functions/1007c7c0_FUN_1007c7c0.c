/*
 * FUN_1007c7c0 at 1007c7c0
 * undefined FUN_1007c7c0(void)
 * Address ranges: 1007c7c0-1007c94f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007c7c0(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  if (uVar8 == *puVar2) {
    uVar6 = 0x10;
    if (uVar8 != 0) {
      uVar6 = uVar8 << 1;
    }
    iVar7 = 0x280;
    if (uVar8 != 0) {
      iVar7 = uVar8 * 0x50;
    }
    iVar7 = FUN_10156250(iVar7);
    if (iVar7 != 0) {
      if (*puVar2 != 0) {
        uVar8 = 0;
        do {
          uVar3 = uVar8 + 1;
          puVar4 = (undefined8 *)(param_1[1] + uVar8 * 0x28);
          puVar5 = (undefined8 *)(iVar7 + uVar8 * 0x28);
          uVar11 = *puVar4;
          uVar10 = puVar4[3];
          uVar9 = puVar4[2];
          puVar5[1] = puVar4[1];
          *puVar5 = uVar11;
          puVar5[3] = uVar10;
          puVar5[2] = uVar9;
          puVar5[4] = puVar4[4];
          uVar8 = uVar3;
        } while (uVar3 < *puVar2);
      }
      FUN_10156270(*param_1);
      *param_1 = iVar7;
      param_1[1] = iVar7;
      *puVar1 = uVar6;
    }
  }
  uVar8 = *puVar2;
  if (*puVar1 != uVar8) {
    if (param_2 < uVar8) {
      do {
        uVar6 = uVar8 - 1;
        puVar4 = (undefined8 *)(param_1[1] + uVar8 * 0x28);
        puVar4[1] = puVar4[-4];
        *puVar4 = puVar4[-5];
        puVar4[3] = puVar4[-2];
        puVar4[2] = puVar4[-3];
        puVar4[4] = puVar4[-1];
        uVar8 = uVar6;
      } while (param_2 < uVar6);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x28 + 8) = *param_4;
    uVar9 = *param_5;
    iVar7 = *param_1 + param_2 * 0x28;
    *(undefined8 *)(iVar7 + 0x18) = param_5[1];
    *(undefined8 *)(iVar7 + 0x10) = uVar9;
    *(undefined8 *)(iVar7 + 0x20) = param_5[2];
    *(undefined8 *)(*param_1 + param_2 * 0x28) = param_3;
  }
  return;
}

