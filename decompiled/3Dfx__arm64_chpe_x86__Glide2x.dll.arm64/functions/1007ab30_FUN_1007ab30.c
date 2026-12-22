/*
 * FUN_1007ab30 at 1007ab30
 * undefined FUN_1007ab30(void)
 * Address ranges: 1007ab30-1007b08b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ab30(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar8 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar1 = (int *)(iVar8 + 0x1d10);
  uVar4 = 0x200;
  if (param_3[0x21] == 0) {
    uVar4 = 0;
  }
  uVar12 = 0x20000;
  if (param_3[1] == 0) {
    uVar12 = 0;
  }
  uVar4 = ((ulonglong)
           (param_3[0x19] & 0x1fU |
           (param_3[0x1a] & 7U |
           (param_3[0x1b] & 0x1fU | (param_3[0x1c] & 0x1fU | (param_3[0x1d] & 7U) << 5) << 5) << 3)
           << 5) << 5 |
           ((ulonglong)(uint)param_3[0x22] & 0x1f |
           ((ulonglong)(uint)param_3[0x23] & 0x1f |
           ((ulonglong)(uint)param_3[0x24] & 7 |
           ((ulonglong)(uint)param_3[0x25] & 0x1f |
           ((ulonglong)(uint)param_3[0x26] & 0x1f | ((ulonglong)(uint)param_3[0x27] & 7) << 5) << 5)
           << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[0x18] & 0x1f) +
          ((ulonglong)
           (param_3[5] & 0x1fU |
           (param_3[6] & 7U |
           (param_3[7] & 0x1fU | (param_3[8] & 0x1fU | (param_3[9] & 7U) << 5) << 5) << 3) << 5) <<
           5 | ((ulonglong)(uint)param_3[0xe] & 0x1f |
               ((ulonglong)(uint)param_3[0xf] & 0x1f |
               ((ulonglong)(uint)param_3[0x10] & 7 |
               ((ulonglong)(uint)param_3[0x11] & 0x1f |
               ((ulonglong)(uint)param_3[0x12] & 0x1f | ((ulonglong)(uint)param_3[0x13] & 7) << 5)
               << 5) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[4] & 0x1f) +
          (uVar4 | ((ulonglong)(uint)param_3[10] & 0xf |
                   ((ulonglong)(uint)param_3[0x14] & 0xf |
                   ((ulonglong)(uint)param_3[0x1e] & 0xf |
                   ((ulonglong)(uint)param_3[0x28] & 0xf |
                   ((ulonglong)*(byte *)(param_3 + 0xb) & 0xf |
                   ((ulonglong)*(byte *)(param_3 + 0x15) & 0xf |
                   ((ulonglong)*(byte *)(param_3 + 0x1f) & 0xf |
                   (uVar12 | (ulonglong)(*param_3 != 0) << 0x10 |
                   (ulonglong)*(byte *)(param_3 + 0x29) & 0xf) << 4) << 4) << 4) << 0xc) << 4) << 4)
                   << 4) << 10 | (ulonglong)(param_3[0x20] != 0) << 8 |
           (ulonglong)(param_3[0x17] != 0) << 7 | (ulonglong)(param_3[0x16] != 0) << 6 |
           (ulonglong)(param_3[0xd] != 0) << 5 | (ulonglong)(param_3[0xc] != 0) << 4 |
           (ulonglong)(param_3[3] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2);
  puVar2 = (uint *)(iVar8 + 0x1d18);
  uVar14 = *puVar2;
  uVar13 = 0;
  if (uVar14 != 0) {
    uVar10 = 0;
    uVar9 = uVar14;
    do {
      uVar13 = uVar9 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*piVar1 + uVar13 * 0x158);
      uVar6 = uVar13;
      if (uVar12 <= uVar4) {
        if (uVar4 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar6 = uVar9;
      }
      uVar9 = uVar6;
    } while (uVar9 != uVar10);
    if ((uVar13 != uVar14) && (puVar5 = (ulonglong *)(*piVar1 + uVar13 * 0x158), *puVar5 == uVar4))
    {
      if (((*param_3 != (int)puVar5[1]) ||
          (((param_3[1] != *(int *)((int)puVar5 + 0xc) ||
            (iVar7 = FUN_10083530(param_3 + 2,puVar5 + 2,0x28), iVar7 != 0)) ||
           (iVar7 = FUN_10083530(param_3 + 0xc,puVar5 + 7,0x28), iVar7 != 0)))) ||
         ((iVar7 = FUN_10083530(param_3 + 0x16,puVar5 + 0xc,0x28), iVar7 != 0 ||
          (iVar7 = FUN_10083530(param_3 + 0x20,puVar5 + 0x11,0x28), iVar7 != 0)))) {
        uVar12 = puVar5[0x2a];
        FUN_1005d4e0(*(undefined4 *)(iVar8 + 0x1d1c),(int)uVar12);
        FUN_10082dd0((int)uVar12,0x148);
        *(ulonglong *)(*piVar1 + uVar13 * 0x158) = uVar4;
        FUN_10083580(*piVar1 + uVar13 * 0x158 + 8,param_3,0x148);
        iVar8 = FUN_10082d30(0x148);
        if (iVar8 != 0) {
          FUN_10083580(iVar8,param_3,0x148);
        }
        *(int *)(*piVar1 + uVar13 * 0x158 + 0x150) = iVar8;
      }
      goto LAB_1007b05c;
    }
  }
  puVar3 = (uint *)(iVar8 + 0x1d14);
  if (uVar14 == *puVar3) {
    uVar12 = (ulonglong)(*puVar3 << 1) * 0x158;
    uVar11 = (undefined4)uVar12;
    if (uVar12 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar8 = FUN_10082e20(uVar11);
    if (iVar8 != 0) {
      if (*puVar3 != 0) {
        uVar14 = 0;
        do {
          FUN_10083580(iVar8 + uVar14 * 0x158,*piVar1 + uVar14 * 0x158,0x158);
          uVar14 = uVar14 + 1;
        } while (uVar14 < *puVar3);
      }
      FUN_10082e40(*piVar1);
      *piVar1 = iVar8;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar14 = *puVar2; uVar13 < uVar14; uVar14 = uVar14 - 1) {
    iVar8 = *piVar1 + uVar14 * 0x158;
    FUN_10083580(iVar8,iVar8 + -0x158,0x158);
  }
  *(ulonglong *)(*piVar1 + uVar13 * 0x158) = uVar4;
  FUN_10083580(*piVar1 + uVar13 * 0x158 + 8,param_3,0x148);
  iVar8 = FUN_10082d30(0x148);
  if (iVar8 != 0) {
    FUN_10083580(iVar8,param_3,0x148);
  }
  *(int *)(*piVar1 + uVar13 * 0x158 + 0x150) = iVar8;
  *puVar2 = *puVar2 + 1;
LAB_1007b05c:
  return *(undefined4 *)(*piVar1 + uVar13 * 0x158 + 0x150);
}

