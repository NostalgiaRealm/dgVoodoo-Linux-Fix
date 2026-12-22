/*
 * FUN_100ff920 at 100ff920
 * undefined FUN_100ff920(void)
 * Address ranges: 100ff920-100ffb53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ff920(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  if (uVar8 == *puVar2) {
    uVar5 = 0x10;
    if (uVar8 != 0) {
      uVar5 = uVar8 << 1;
    }
    iVar6 = 0x8800;
    if (uVar8 != 0) {
      iVar6 = uVar8 * 0x1100;
    }
    iVar6 = FUN_10156250(iVar6 + 0x7f);
    if (iVar6 != 0) {
      uVar4 = iVar6 + 0x7fU & 0xffffff80;
      uVar8 = 0;
      if (*puVar2 != 0) {
        uVar7 = 0;
        do {
          iVar3 = uVar4 + uVar7 * 0x880;
          *(undefined8 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(undefined8 *)(iVar3 + 0x868) = 0;
          *(undefined8 *)(iVar3 + 0x870) = 0;
          *(undefined8 *)(iVar3 + 0x878) = 0;
          *(undefined2 *)(iVar3 + 0x1c) = 0xffff;
          FUN_10156540(iVar3,param_1[1] + uVar7 * 0x880,0x880);
          uVar8 = *puVar2;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar8);
      }
      for (; uVar8 < uVar5; uVar8 = uVar8 + 1) {
        iVar3 = uVar4 + uVar8 * 0x880;
        *(undefined8 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined8 *)(iVar3 + 0x868) = 0;
        *(undefined8 *)(iVar3 + 0x870) = 0;
        *(undefined8 *)(iVar3 + 0x878) = 0;
        *(undefined2 *)(iVar3 + 0x1c) = 0xffff;
      }
      FUN_10156270(*param_1);
      *puVar1 = uVar5;
      *param_1 = iVar6;
      param_1[1] = uVar4;
    }
  }
  uVar8 = *puVar2;
  if (*puVar1 != uVar8) {
    if (param_2 < uVar8) {
      do {
        iVar6 = param_1[1] + uVar8 * 0x880;
        FUN_10156540(iVar6,iVar6 + -0x880,0x880);
        uVar8 = uVar8 - 1;
      } while (param_2 < uVar8);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x880 + 8) = *param_4;
    FUN_10156540(*param_1 + param_2 * 0x880 + 0x10,param_5,0x870);
    *(undefined8 *)(*param_1 + param_2 * 0x880) = param_3;
  }
  return;
}

