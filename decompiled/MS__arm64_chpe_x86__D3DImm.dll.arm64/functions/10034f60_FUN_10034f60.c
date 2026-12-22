/*
 * FUN_10034f60 at 10034f60
 * undefined FUN_10034f60(void)
 * Address ranges: 10034f60-1003511f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034f60(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar7 = *puVar1;
  if (uVar7 == *puVar2) {
    uVar3 = 0x10;
    if (uVar7 != 0) {
      uVar3 = uVar7 << 1;
    }
    iVar6 = 0x680;
    if (uVar7 != 0) {
      iVar6 = uVar7 * 0xd0;
    }
    iVar6 = FUN_100895c0(iVar6);
    if (iVar6 != 0) {
      uVar7 = 0;
      if (*puVar2 != 0) {
        do {
          puVar4 = (undefined8 *)(iVar6 + uVar7 * 0x68);
          puVar5 = (undefined8 *)(param_1[1] + uVar7 * 0x68);
          uVar7 = uVar7 + 1;
          uVar10 = *puVar5;
          uVar9 = puVar5[3];
          uVar8 = puVar5[2];
          puVar4[1] = puVar5[1];
          *puVar4 = uVar10;
          puVar4[3] = uVar9;
          puVar4[2] = uVar8;
          uVar10 = puVar5[4];
          uVar9 = puVar5[7];
          uVar8 = puVar5[6];
          puVar4[5] = puVar5[5];
          puVar4[4] = uVar10;
          puVar4[7] = uVar9;
          puVar4[6] = uVar8;
          uVar10 = puVar5[8];
          uVar9 = puVar5[0xb];
          uVar8 = puVar5[10];
          puVar4[9] = puVar5[9];
          puVar4[8] = uVar10;
          puVar4[0xb] = uVar9;
          puVar4[10] = uVar8;
          puVar4[0xc] = puVar5[0xc];
        } while (uVar7 < *puVar2);
      }
      FUN_100895e0(*param_1);
      *param_1 = iVar6;
      param_1[1] = iVar6;
      *puVar1 = uVar3;
    }
  }
  uVar7 = *puVar2;
  if (*puVar1 != uVar7) {
    if (param_2 < uVar7) {
      do {
        puVar4 = (undefined8 *)(param_1[1] + uVar7 * 0x68);
        uVar7 = uVar7 - 1;
        puVar4[1] = puVar4[-0xc];
        *puVar4 = puVar4[-0xd];
        puVar4[3] = puVar4[-10];
        puVar4[2] = puVar4[-0xb];
        puVar4[5] = puVar4[-8];
        puVar4[4] = puVar4[-9];
        puVar4[7] = puVar4[-6];
        puVar4[6] = puVar4[-7];
        puVar4[9] = puVar4[-4];
        puVar4[8] = puVar4[-5];
        puVar4[0xb] = puVar4[-2];
        puVar4[10] = puVar4[-3];
        puVar4[0xc] = puVar4[-1];
      } while (param_2 < uVar7);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined8 *)(*param_1 + param_2 * 0x68 + 8) = *param_4;
    uVar10 = *param_5;
    uVar9 = param_5[3];
    uVar8 = param_5[2];
    iVar6 = *param_1 + param_2 * 0x68;
    *(undefined8 *)(iVar6 + 0x18) = param_5[1];
    *(undefined8 *)(iVar6 + 0x10) = uVar10;
    *(undefined8 *)(iVar6 + 0x28) = uVar9;
    *(undefined8 *)(iVar6 + 0x20) = uVar8;
    uVar10 = param_5[4];
    uVar9 = param_5[7];
    uVar8 = param_5[6];
    *(undefined8 *)(iVar6 + 0x38) = param_5[5];
    *(undefined8 *)(iVar6 + 0x30) = uVar10;
    *(undefined8 *)(iVar6 + 0x48) = uVar9;
    *(undefined8 *)(iVar6 + 0x40) = uVar8;
    uVar8 = param_5[8];
    *(undefined8 *)(iVar6 + 0x58) = param_5[9];
    *(undefined8 *)(iVar6 + 0x50) = uVar8;
    *(undefined8 *)(iVar6 + 0x60) = param_5[10];
    *(undefined8 *)(*param_1 + param_2 * 0x68) = param_3;
  }
  return;
}

