/*
 * FUN_100060a0 at 100060a0
 * undefined FUN_100060a0(void)
 * Address ranges: 100060a0-1000627f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100060a0(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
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
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar9 = *puVar1;
  if (uVar9 == *puVar2) {
    uVar6 = 0x10;
    if (uVar9 != 0) {
      uVar6 = uVar9 << 1;
    }
    iVar7 = 0xa00;
    if (uVar9 != 0) {
      iVar7 = uVar9 * 0x140;
    }
    iVar7 = FUN_100895c0(iVar7 + 0xf);
    if (iVar7 != 0) {
      uVar9 = iVar7 + 0xfU & 0xfffffff0;
      if (*puVar2 != 0) {
        uVar8 = 0;
        do {
          uVar3 = uVar8 + 1;
          puVar4 = (undefined8 *)(param_1[1] + uVar8 * 0xa0);
          puVar5 = (undefined8 *)(uVar9 + uVar8 * 0xa0);
          uVar12 = *puVar4;
          uVar11 = puVar4[3];
          uVar10 = puVar4[2];
          puVar5[1] = puVar4[1];
          *puVar5 = uVar12;
          puVar5[3] = uVar11;
          puVar5[2] = uVar10;
          uVar12 = puVar4[4];
          uVar11 = puVar4[7];
          uVar10 = puVar4[6];
          puVar5[5] = puVar4[5];
          puVar5[4] = uVar12;
          puVar5[7] = uVar11;
          puVar5[6] = uVar10;
          uVar12 = puVar4[8];
          uVar11 = puVar4[0xb];
          uVar10 = puVar4[10];
          puVar5[9] = puVar4[9];
          puVar5[8] = uVar12;
          puVar5[0xb] = uVar11;
          puVar5[10] = uVar10;
          uVar12 = puVar4[0xc];
          uVar11 = puVar4[0xf];
          uVar10 = puVar4[0xe];
          puVar5[0xd] = puVar4[0xd];
          puVar5[0xc] = uVar12;
          puVar5[0xf] = uVar11;
          puVar5[0xe] = uVar10;
          uVar12 = puVar4[0x10];
          uVar11 = puVar4[0x13];
          uVar10 = puVar4[0x12];
          puVar5[0x11] = puVar4[0x11];
          puVar5[0x10] = uVar12;
          puVar5[0x13] = uVar11;
          puVar5[0x12] = uVar10;
          uVar8 = uVar3;
        } while (uVar3 < *puVar2);
      }
      FUN_100895e0(*param_1);
      *param_1 = iVar7;
      param_1[1] = uVar9;
      *puVar1 = uVar6;
    }
  }
  uVar9 = *puVar2;
  if (*puVar1 != uVar9) {
    if (param_2 < uVar9) {
      do {
        uVar6 = uVar9 - 1;
        puVar4 = (undefined8 *)(param_1[1] + uVar9 * 0xa0);
        puVar4[1] = puVar4[-0x13];
        *puVar4 = puVar4[-0x14];
        puVar4[3] = puVar4[-0x11];
        puVar4[2] = puVar4[-0x12];
        puVar4[5] = puVar4[-0xf];
        puVar4[4] = puVar4[-0x10];
        puVar4[7] = puVar4[-0xd];
        puVar4[6] = puVar4[-0xe];
        puVar4[9] = puVar4[-0xb];
        puVar4[8] = puVar4[-0xc];
        puVar4[0xb] = puVar4[-9];
        puVar4[10] = puVar4[-10];
        puVar4[0xd] = puVar4[-7];
        puVar4[0xc] = puVar4[-8];
        puVar4[0xf] = puVar4[-5];
        puVar4[0xe] = puVar4[-6];
        puVar4[0x11] = puVar4[-3];
        puVar4[0x10] = puVar4[-4];
        puVar4[0x13] = puVar4[-1];
        puVar4[0x12] = puVar4[-2];
        uVar9 = uVar6;
      } while (param_2 < uVar6);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0xa0 + 0x10) = *param_4;
    uVar12 = *param_5;
    uVar11 = param_5[3];
    uVar10 = param_5[2];
    iVar7 = *param_1 + param_2 * 0xa0;
    *(undefined8 *)(iVar7 + 0x28) = param_5[1];
    *(undefined8 *)(iVar7 + 0x20) = uVar12;
    *(undefined8 *)(iVar7 + 0x38) = uVar11;
    *(undefined8 *)(iVar7 + 0x30) = uVar10;
    uVar12 = param_5[4];
    uVar11 = param_5[7];
    uVar10 = param_5[6];
    *(undefined8 *)(iVar7 + 0x48) = param_5[5];
    *(undefined8 *)(iVar7 + 0x40) = uVar12;
    *(undefined8 *)(iVar7 + 0x58) = uVar11;
    *(undefined8 *)(iVar7 + 0x50) = uVar10;
    uVar12 = param_5[8];
    uVar11 = param_5[0xb];
    uVar10 = param_5[10];
    *(undefined8 *)(iVar7 + 0x68) = param_5[9];
    *(undefined8 *)(iVar7 + 0x60) = uVar12;
    *(undefined8 *)(iVar7 + 0x78) = uVar11;
    *(undefined8 *)(iVar7 + 0x70) = uVar10;
    uVar12 = param_5[0xc];
    uVar11 = param_5[0xf];
    uVar10 = param_5[0xe];
    *(undefined8 *)(iVar7 + 0x88) = param_5[0xd];
    *(undefined8 *)(iVar7 + 0x80) = uVar12;
    *(undefined8 *)(iVar7 + 0x98) = uVar11;
    *(undefined8 *)(iVar7 + 0x90) = uVar10;
    *(undefined8 *)(*param_1 + param_2 * 0xa0) = param_3;
  }
  return;
}

