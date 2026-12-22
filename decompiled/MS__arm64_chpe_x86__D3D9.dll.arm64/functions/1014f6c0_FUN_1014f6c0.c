/*
 * FUN_1014f6c0 at 1014f6c0
 * undefined FUN_1014f6c0(void)
 * Address ranges: 1014f6c0-1014f847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014f6c0(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 *param_5)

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
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  if (uVar8 == *puVar2) {
    uVar6 = 0x10;
    if (uVar8 != 0) {
      uVar6 = uVar8 << 1;
    }
    iVar7 = 0x180;
    if (uVar8 != 0) {
      iVar7 = uVar8 * 0x30;
    }
    iVar7 = FUN_10156250(iVar7);
    if (iVar7 != 0) {
      if (*puVar2 != 0) {
        uVar8 = 0;
        do {
          uVar3 = uVar8 + 1;
          puVar4 = (undefined8 *)(param_1[1] + uVar8 * 0x18);
          puVar5 = (undefined8 *)(iVar7 + uVar8 * 0x18);
          uVar9 = *puVar4;
          puVar5[1] = puVar4[1];
          *puVar5 = uVar9;
          puVar5[2] = puVar4[2];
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
        puVar4 = (undefined8 *)(param_1[1] + uVar8 * 0x18);
        puVar4[1] = puVar4[-2];
        *puVar4 = puVar4[-3];
        puVar4[2] = puVar4[-1];
        uVar8 = uVar6;
      } while (param_2 < uVar6);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined8 *)(*param_1 + param_2 * 0x18 + 8) = *param_4;
    *(undefined4 *)(*param_1 + param_2 * 0x18 + 0x10) = *param_5;
    *(undefined8 *)(*param_1 + param_2 * 0x18) = param_3;
  }
  return;
}

