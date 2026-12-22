/*
 * FUN_100ff728 at 100ff728
 * undefined FUN_100ff728(void)
 * Address ranges: 100ff728-100ff91f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ff728(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  if (uVar8 == *puVar2) {
    uVar4 = 0x10;
    if (uVar8 != 0) {
      uVar4 = uVar8 << 1;
    }
    iVar6 = 0x2380;
    if (uVar8 != 0) {
      iVar6 = uVar8 * 0x470;
    }
    iVar6 = FUN_10156250(iVar6 + 0x7f);
    if (iVar6 != 0) {
      uVar3 = iVar6 + 0x7fU & 0xffffff80;
      uVar8 = 0;
      if (*puVar2 != 0) {
        uVar7 = 0;
        do {
          iVar5 = uVar3 + uVar7 * 0x238;
          *(undefined8 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(undefined8 *)(iVar5 + 0x228) = 0;
          *(undefined8 *)(iVar5 + 0x230) = 0;
          FUN_10156540(iVar5,param_1[1] + uVar7 * 0x238,0x238);
          uVar8 = *puVar2;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar8);
      }
      for (; uVar8 < uVar4; uVar8 = uVar8 + 1) {
        iVar5 = uVar3 + uVar8 * 0x238;
        *(undefined8 *)(iVar5 + 0x10) = 0;
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined8 *)(iVar5 + 0x228) = 0;
        *(undefined8 *)(iVar5 + 0x230) = 0;
      }
      FUN_10156270(*param_1);
      *puVar1 = uVar4;
      *param_1 = iVar6;
      param_1[1] = uVar3;
    }
  }
  uVar8 = *puVar2;
  if (*puVar1 != uVar8) {
    if (param_2 < uVar8) {
      do {
        iVar6 = param_1[1] + uVar8 * 0x238;
        FUN_10156540(iVar6,iVar6 + -0x238,0x238);
        uVar8 = uVar8 - 1;
      } while (param_2 < uVar8);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x238 + 8) = *param_4;
    FUN_10156540(*param_1 + param_2 * 0x238 + 0x10,param_5,0x228);
    *(undefined8 *)(*param_1 + param_2 * 0x238) = param_3;
  }
  return;
}

