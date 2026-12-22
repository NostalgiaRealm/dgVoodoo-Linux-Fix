/*
 * FUN_1007a970 at 1007a970
 * undefined FUN_1007a970(void)
 * Address ranges: 1007a970-1007aad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a970(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar7 = *puVar1;
  if (uVar7 == *puVar2) {
    uVar5 = 0x10;
    if (uVar7 != 0) {
      uVar5 = uVar7 << 1;
    }
    iVar6 = 0x100;
    if (uVar7 != 0) {
      iVar6 = uVar7 << 5;
    }
    iVar6 = FUN_100895c0(iVar6);
    if (iVar6 != 0) {
      uVar7 = 0;
      if (*puVar2 != 0) {
        do {
          puVar3 = (undefined8 *)(param_1[1] + uVar7 * 0x10);
          puVar4 = (undefined8 *)(iVar6 + uVar7 * 0x10);
          uVar7 = uVar7 + 1;
          uVar8 = *puVar3;
          puVar4[1] = puVar3[1];
          *puVar4 = uVar8;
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
        puVar3 = (undefined8 *)(param_1[1] + uVar7 * 0x10);
        uVar7 = uVar7 - 1;
        puVar3[1] = puVar3[-1];
        *puVar3 = puVar3[-2];
      } while (param_2 < uVar7);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x10 + 8) = *param_4;
    *(undefined4 *)(*param_1 + param_2 * 0x10 + 0xc) = *param_5;
    *(undefined8 *)(*param_1 + param_2 * 0x10) = param_3;
  }
  return;
}

