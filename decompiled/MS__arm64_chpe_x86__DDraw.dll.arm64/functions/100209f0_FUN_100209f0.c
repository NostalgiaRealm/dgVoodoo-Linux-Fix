/*
 * FUN_100209f0 at 100209f0
 * undefined FUN_100209f0(void)
 * Address ranges: 100209f0-10020b7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100209f0(int *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_50 [16];
  
  puVar1 = (uint *)(param_1 + 1);
  puVar2 = (uint *)(param_1 + 2);
  if (*puVar2 == *puVar1) {
    uVar9 = (ulonglong)(*puVar1 << 1) * 0x50;
    uVar8 = (undefined4)uVar9;
    if (uVar9 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar5 = FUN_1009ed10(uVar8);
    if (iVar5 != 0) {
      uVar7 = 0;
      if (*puVar1 != 0) {
        do {
          uVar3 = uVar7 + 1;
          puVar6 = (undefined8 *)(*param_1 + uVar7 * 0x50);
          puVar4 = (undefined8 *)(iVar5 + uVar7 * 0x50);
          uVar12 = *puVar6;
          uVar11 = puVar6[3];
          uVar10 = puVar6[2];
          puVar4[1] = puVar6[1];
          *puVar4 = uVar12;
          puVar4[3] = uVar11;
          puVar4[2] = uVar10;
          uVar12 = puVar6[4];
          uVar11 = puVar6[7];
          uVar10 = puVar6[6];
          puVar4[5] = puVar6[5];
          puVar4[4] = uVar12;
          puVar4[7] = uVar11;
          puVar4[6] = uVar10;
          uVar10 = puVar6[8];
          puVar4[9] = puVar6[9];
          puVar4[8] = uVar10;
          uVar7 = uVar3;
        } while (uVar3 < *puVar1);
      }
      FUN_1009ed30(*param_1);
      *param_1 = iVar5;
      *puVar1 = *puVar1 << 1;
    }
  }
  for (uVar7 = *puVar2; param_2 < uVar7; uVar7 = uVar7 - 1) {
    puVar6 = (undefined8 *)(*param_1 + uVar7 * 0x50);
    puVar6[1] = puVar6[-9];
    *puVar6 = puVar6[-10];
    puVar6[3] = puVar6[-7];
    puVar6[2] = puVar6[-8];
    puVar6[5] = puVar6[-5];
    puVar6[4] = puVar6[-6];
    puVar6[7] = puVar6[-3];
    puVar6[6] = puVar6[-4];
    puVar6[9] = puVar6[-1];
    puVar6[8] = puVar6[-2];
  }
  *(undefined8 *)(*param_1 + param_2 * 0x50) = param_3;
  uVar12 = *param_4;
  uVar11 = param_4[3];
  uVar10 = param_4[2];
  iVar5 = *param_1 + param_2 * 0x50;
  *(undefined8 *)(iVar5 + 0x10) = param_4[1];
  *(undefined8 *)(iVar5 + 8) = uVar12;
  *(undefined8 *)(iVar5 + 0x20) = uVar11;
  *(undefined8 *)(iVar5 + 0x18) = uVar10;
  uVar10 = param_4[4];
  *(undefined8 *)(iVar5 + 0x30) = param_4[5];
  *(undefined8 *)(iVar5 + 0x28) = uVar10;
  *(undefined8 *)(iVar5 + 0x38) = param_4[6];
  puVar6 = (undefined8 *)FUN_10019cf8(param_1,auStack_50,param_4);
  iVar5 = *param_1 + param_2 * 0x50;
  *(undefined8 *)(iVar5 + 0x40) = *puVar6;
  *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(puVar6 + 1);
  *puVar2 = *puVar2 + 1;
  return;
}

