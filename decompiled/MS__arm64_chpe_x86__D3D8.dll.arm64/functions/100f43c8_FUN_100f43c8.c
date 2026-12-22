/*
 * FUN_100f43c8 at 100f43c8
 * undefined FUN_100f43c8(void)
 * Address ranges: 100f43c8-100f4647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f43c8(int *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  code *extraout_w11;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  int local_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  if (param_2 == 0) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2,&local_80);
  puVar1 = (uint *)(param_1 + 2);
  uVar12 = 0;
  uVar8 = *puVar1;
  uVar13 = ((ulonglong)
            (uStack_7c |
            (uStack_78 | (uStack_74 | (local_6c - 1U | (iStack_68 + -1) * 0x10) << 3) << 3) << 3) &
           0xffffff) << 8 | (ulonglong)local_80;
  if (uVar8 != 0) {
    uVar9 = 0;
    uVar7 = uVar8;
    do {
      uVar12 = uVar7 + uVar9 >> 1;
      uVar11 = *(ulonglong *)(*param_1 + uVar12 * 0x40);
      uVar5 = uVar12;
      if (uVar11 <= uVar13) {
        if (uVar13 <= uVar11) break;
        uVar9 = uVar12 + 1;
        uVar12 = uVar9;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar9);
    if ((uVar12 != uVar8) && (iVar10 = uVar12 * 0x40, *(ulonglong *)(iVar10 + *param_1) == uVar13))
    goto LAB_100f45e8;
  }
  puVar2 = (uint *)(param_1 + 1);
  uVar9 = *puVar2;
  if (uVar8 == uVar9) {
    iVar10 = uVar9 << 7;
    if ((uVar9 & 0x7fffffff) >> 0x19 != 0) {
      iVar10 = -1;
    }
    iVar10 = FUN_1011e290(iVar10);
    if (iVar10 != 0) {
      uVar8 = 0;
      if (*puVar2 != 0) {
        do {
          puVar3 = (undefined8 *)(*param_1 + uVar8 * 0x40);
          puVar4 = (undefined8 *)(iVar10 + uVar8 * 0x40);
          uVar8 = uVar8 + 1;
          uVar16 = *puVar3;
          uVar15 = puVar3[3];
          uVar14 = puVar3[2];
          puVar4[1] = puVar3[1];
          *puVar4 = uVar16;
          puVar4[3] = uVar15;
          puVar4[2] = uVar14;
          uVar16 = puVar3[4];
          uVar15 = puVar3[7];
          uVar14 = puVar3[6];
          puVar4[5] = puVar3[5];
          puVar4[4] = uVar16;
          puVar4[7] = uVar15;
          puVar4[6] = uVar14;
        } while (uVar8 < *puVar2);
      }
      FUN_1011e2b0(*param_1);
      *param_1 = iVar10;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar8 = *puVar1; uVar12 < uVar8; uVar8 = uVar8 - 1) {
    puVar3 = (undefined8 *)(*param_1 + uVar8 * 0x40);
    puVar3[1] = puVar3[-7];
    *puVar3 = puVar3[-8];
    puVar3[3] = puVar3[-5];
    puVar3[2] = puVar3[-6];
    puVar3[5] = puVar3[-3];
    puVar3[4] = puVar3[-4];
    puVar3[7] = puVar3[-1];
    puVar3[6] = puVar3[-2];
  }
  iVar10 = uVar12 * 0x40;
  *(ulonglong *)(iVar10 + *param_1) = uVar13;
  iVar6 = iVar10 + *param_1;
  *(ulonglong *)(iVar6 + 0x10) = CONCAT44(uStack_74,uStack_78);
  *(ulonglong *)(iVar6 + 8) = CONCAT44(uStack_7c,local_80);
  *(ulonglong *)(iVar6 + 0x20) = CONCAT44(uStack_64,iStack_68);
  *(ulonglong *)(iVar6 + 0x18) = CONCAT44(local_6c,uStack_70);
  *(undefined8 *)(iVar6 + 0x30) = uStack_58;
  *(undefined8 *)(iVar6 + 0x28) = local_60;
  *(undefined4 *)(iVar6 + 0x38) = local_50;
  iVar6 = FUN_1011e1a0(0x2d0);
  if (iVar6 != 0) {
    FUN_1011ec60(iVar6,0,0x2d0);
  }
  *(int *)(iVar10 + *param_1 + 0x3c) = iVar6;
  *puVar1 = *puVar1 + 1;
LAB_100f45e8:
  iVar10 = *(int *)(iVar10 + *param_1 + 0x3c);
  if (iVar10 != 0) {
    uVar8 = 0;
    do {
      iVar6 = iVar10 + uVar8 * 0x24;
      if (*(int *)(iVar6 + 0x1c) == param_2) {
        *(undefined1 *)(iVar6 + 0x20) = 0;
        return;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x14);
  }
  return;
}

