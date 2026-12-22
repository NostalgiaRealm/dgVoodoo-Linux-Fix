/*
 * FUN_100d3918 at 100d3918
 * undefined FUN_100d3918(void)
 * Address ranges: 100d3918-100d3b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3918(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar10 = *puVar1;
  if (uVar10 == *puVar2) {
    uVar7 = 0x10;
    if (uVar10 != 0) {
      uVar7 = uVar10 << 1;
    }
    iVar9 = 0x400;
    if (uVar10 != 0) {
      iVar9 = uVar10 << 7;
    }
    iVar9 = FUN_1011e290(iVar9 + 0x7f);
    if (iVar9 != 0) {
      uVar6 = iVar9 + 0x7fU & 0xffffff80;
      uVar10 = 0;
      uVar8 = 0;
      if (*puVar2 != 0) {
        do {
          puVar3 = (undefined8 *)(uVar6 + uVar10 * 0x40);
          puVar3[2] = 0;
          *(undefined4 *)(puVar3 + 3) = 0;
          puVar3[6] = 0;
          puVar3[7] = 0;
          *(undefined2 *)((int)puVar3 + 0x1c) = 0xffff;
          puVar4 = (undefined8 *)(param_1[1] + uVar10 * 0x40);
          uVar10 = uVar10 + 1;
          uVar13 = *puVar4;
          uVar12 = puVar4[3];
          uVar11 = puVar4[2];
          puVar3[1] = puVar4[1];
          *puVar3 = uVar13;
          puVar3[3] = uVar12;
          puVar3[2] = uVar11;
          uVar13 = puVar4[4];
          uVar12 = puVar4[7];
          uVar11 = puVar4[6];
          puVar3[5] = puVar4[5];
          puVar3[4] = uVar13;
          puVar3[7] = uVar12;
          puVar3[6] = uVar11;
          uVar8 = *puVar2;
        } while (uVar10 < uVar8);
      }
      for (; uVar8 < uVar7; uVar8 = uVar8 + 1) {
        iVar5 = uVar6 + uVar8 * 0x40;
        *(undefined8 *)(iVar5 + 0x10) = 0;
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined8 *)(iVar5 + 0x30) = 0;
        *(undefined8 *)(iVar5 + 0x38) = 0;
        *(undefined2 *)(iVar5 + 0x1c) = 0xffff;
      }
      FUN_1011e2b0(*param_1);
      *puVar1 = uVar7;
      *param_1 = iVar9;
      param_1[1] = uVar6;
    }
  }
  uVar10 = *puVar2;
  if (*puVar1 != uVar10) {
    if (param_2 < uVar10) {
      do {
        puVar3 = (undefined8 *)(param_1[1] + uVar10 * 0x40);
        uVar10 = uVar10 - 1;
        puVar3[1] = puVar3[-7];
        *puVar3 = puVar3[-8];
        puVar3[3] = puVar3[-5];
        puVar3[2] = puVar3[-6];
        puVar3[5] = puVar3[-3];
        puVar3[4] = puVar3[-4];
        puVar3[7] = puVar3[-1];
        puVar3[6] = puVar3[-2];
      } while (param_2 < uVar10);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x40 + 8) = *param_4;
    uVar13 = *param_5;
    uVar12 = param_5[3];
    uVar11 = param_5[2];
    iVar9 = *param_1 + param_2 * 0x40;
    *(undefined8 *)(iVar9 + 0x18) = param_5[1];
    *(undefined8 *)(iVar9 + 0x10) = uVar13;
    *(undefined8 *)(iVar9 + 0x28) = uVar12;
    *(undefined8 *)(iVar9 + 0x20) = uVar11;
    uVar11 = param_5[4];
    *(undefined8 *)(iVar9 + 0x38) = param_5[5];
    *(undefined8 *)(iVar9 + 0x30) = uVar11;
    *(undefined8 *)(*param_1 + param_2 * 0x40) = param_3;
  }
  return;
}

