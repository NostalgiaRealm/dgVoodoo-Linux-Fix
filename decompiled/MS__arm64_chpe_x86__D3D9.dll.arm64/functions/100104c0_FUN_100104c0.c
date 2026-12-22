/*
 * FUN_100104c0 at 100104c0
 * undefined FUN_100104c0(void)
 * Address ranges: 100104c0-100105e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100104c0(int *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar1 = (uint *)(param_1 + 2);
  puVar2 = (uint *)(param_1 + 1);
  uVar4 = *puVar1;
  if (*puVar2 == uVar4) {
    uVar5 = uVar4 << 1;
    if (uVar4 == 0) {
      uVar5 = 0x10;
    }
    uVar8 = (undefined4)((ulonglong)uVar5 * 0x70);
    if ((ulonglong)uVar5 * 0x70 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar7 = FUN_10156250(uVar8);
    uVar4 = uVar5;
    iVar6 = iVar7;
    if (iVar7 == 0) {
      return 0;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined8 *)(iVar6 + 4) = 0;
      *(undefined8 *)(iVar6 + 0xc) = 0;
      *(undefined8 *)(iVar6 + 0x14) = 0;
      iVar6 = iVar6 + 0x70;
    }
    FUN_10156540(iVar7,*param_1,((ulonglong)(*puVar1 * 7) & 0xfffffff) << 4);
    FUN_10156270(*param_1);
    *param_1 = iVar7;
    *puVar1 = uVar5;
  }
  uVar11 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  puVar3 = (undefined8 *)(*param_1 + *puVar2 * 0x70);
  puVar3[1] = param_2[1];
  *puVar3 = uVar11;
  puVar3[3] = uVar10;
  puVar3[2] = uVar9;
  uVar11 = param_2[4];
  uVar10 = param_2[7];
  uVar9 = param_2[6];
  puVar3[5] = param_2[5];
  puVar3[4] = uVar11;
  puVar3[7] = uVar10;
  puVar3[6] = uVar9;
  uVar11 = param_2[8];
  uVar10 = param_2[0xb];
  uVar9 = param_2[10];
  puVar3[9] = param_2[9];
  puVar3[8] = uVar11;
  puVar3[0xb] = uVar10;
  puVar3[10] = uVar9;
  uVar9 = param_2[0xc];
  puVar3[0xd] = param_2[0xd];
  puVar3[0xc] = uVar9;
  *puVar2 = *puVar2 + 1;
  return 1;
}

