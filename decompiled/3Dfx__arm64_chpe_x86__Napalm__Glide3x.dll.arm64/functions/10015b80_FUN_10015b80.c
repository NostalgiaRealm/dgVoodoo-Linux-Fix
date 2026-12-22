/*
 * FUN_10015b80 at 10015b80
 * undefined FUN_10015b80(void)
 * Address ranges: 10015b80-10015eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10015b80(int *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar12 = 0x800;
  if (param_2[1] == 0) {
    uVar12 = 0;
  }
  puVar1 = (uint *)(param_1 + 2);
  uVar11 = *puVar1;
  uVar10 = 0;
  uVar12 = (ulonglong)
           (param_2[4] & 0x1fU |
           (param_2[5] & 0x1fU | (param_2[6] & 7U | (param_2[7] & 0x1fU) << 3) << 5) << 5) << 10 |
           ((ulonglong)(uint)param_2[8] & 0x1f |
           ((ulonglong)(uint)param_2[9] & 7 |
           ((ulonglong)(uint)param_2[10] & 0xf |
           ((ulonglong)*(byte *)(param_2 + 0xb) & 0xf |
           ((ulonglong)*(byte *)(param_2 + 0x15) & 0xf |
           ((ulonglong)*(byte *)(param_2 + 0x1f) & 0xf |
           (uVar12 | (ulonglong)(*param_2 != 0) << 10 | (ulonglong)*(byte *)(param_2 + 0x29) & 0xf)
           << 4) << 4) << 4) << 4) << 3) << 5) << 0x1c | (ulonglong)(param_2[0x21] != 0) << 9 |
           (ulonglong)(param_2[0x20] != 0) << 8 | (ulonglong)(param_2[0x17] != 0) << 7 |
           (ulonglong)(param_2[0x16] != 0) << 6 | (ulonglong)(param_2[0xd] != 0) << 5 |
           (ulonglong)(param_2[0xc] != 0) << 4 | (ulonglong)(param_2[3] != 0) << 3 |
           (ulonglong)(param_2[2] != 0) << 2;
  if (uVar11 != 0) {
    uVar7 = 0;
    uVar6 = uVar11;
    do {
      uVar10 = uVar6 + uVar7 >> 1;
      uVar9 = *(ulonglong *)(*param_1 + uVar10 * 0x158);
      uVar3 = uVar10;
      if (uVar9 <= uVar12) {
        if (uVar12 <= uVar9) break;
        uVar7 = uVar10 + 1;
        uVar10 = uVar7;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar7);
    if ((uVar10 != uVar11) && (iVar4 = uVar10 * 0x158, *(ulonglong *)(iVar4 + *param_1) == uVar12))
    goto LAB_10015e88;
  }
  puVar2 = (uint *)(param_1 + 1);
  if (uVar11 == *puVar2) {
    uVar9 = (ulonglong)(*puVar2 << 1) * 0x158;
    uVar8 = (undefined4)uVar9;
    if (uVar9 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar4 = FUN_1008d240(uVar8);
    if (iVar4 != 0) {
      if (*puVar2 != 0) {
        uVar11 = 0;
        do {
          FUN_1008d9a0(iVar4 + uVar11 * 0x158,*param_1 + uVar11 * 0x158,0x158);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar2);
      }
      FUN_1008d260(*param_1);
      *param_1 = iVar4;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar11 = *puVar1; uVar10 < uVar11; uVar11 = uVar11 - 1) {
    iVar4 = *param_1 + uVar11 * 0x158;
    FUN_1008d9a0(iVar4,iVar4 + -0x158,0x158);
  }
  iVar4 = uVar10 * 0x158;
  *(ulonglong *)(iVar4 + *param_1) = uVar12;
  FUN_1008d9a0(iVar4 + *param_1 + 8,param_2,0x148);
  iVar5 = FUN_1008d150(0x148);
  if (iVar5 != 0) {
    FUN_1008d9a0(iVar5,param_2,0x148);
  }
  *(int *)(iVar4 + *param_1 + 0x150) = iVar5;
  *puVar1 = *puVar1 + 1;
LAB_10015e88:
  return *(undefined4 *)(iVar4 + *param_1 + 0x150);
}

